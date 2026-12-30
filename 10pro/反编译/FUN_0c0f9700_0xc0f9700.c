// FUN_0c0f9700 @ 0xc0f9700  (thumb)

undefined4 FUN_0c0f9700(uint param_1,int *param_2)

{
  bool bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  
  *param_2 = 0;
  pbVar2 = (byte *)FUN_0c1455e8();
  if (pbVar2 == (byte *)0x0) {
    return 0xfffffff5;
  }
  if ((-1 < (int)param_1) &&
     ((int)(param_1 + (uint)*pbVar2 * -8) < 0 != SBORROW4(param_1,(uint)*pbVar2 * 8))) {
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar4 = *(int *)(*(int *)(pbVar2 + 4) + ((int)param_1 >> 3) * 4) + (param_1 & 7) * 0x20;
    if (*(int *)(iVar4 + 0x10) == 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar3 & 0xff);
      }
      *param_2 = 0;
    }
    else {
      if (*(int *)(iVar4 + 4) != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar3 & 0xff);
        }
        *param_2 = iVar4;
        return 0;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar3 & 0xff);
      }
      *param_2 = 0;
    }
  }
  return 0xfffffff7;
}


