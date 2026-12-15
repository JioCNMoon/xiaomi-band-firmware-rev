// FUN_0ca0efbc @ 0xca0efbc  (thumb)

undefined4 FUN_0ca0efbc(byte *param_1,uint param_2,int *param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 == (byte *)0x0) {
    if (param_4 != (int *)0x0) {
      *param_4 = 0;
    }
    *param_3 = 0;
    return 0xfffffff7;
  }
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if ((int)(param_2 + 7) < 0 == SCARRY4(param_2,7)) {
    uVar6 = param_2;
    if ((int)param_2 < 0) {
      uVar6 = param_2 + 7;
    }
    if ((int)(uint)*param_1 <= (int)uVar6 >> 3) goto LAB_0ca0f038;
    uVar3 = param_2 & 7;
    if ((int)param_2 < 1) {
      uVar3 = -(-param_2 & 7);
    }
    if ((int)uVar3 < 0) goto LAB_0ca0f038;
    iVar4 = *(int *)(*(int *)(param_1 + 4) + ((int)uVar6 >> 3) * 4);
    iVar2 = iVar4 + uVar3 * 8;
    iVar4 = *(int *)(iVar4 + uVar3 * 8);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5 & 0xff);
      }
      if (param_4 != (int *)0x0) {
        *param_4 = iVar2;
      }
      *param_3 = iVar4;
      return 0;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar5 & 0xff);
    }
    if (param_4 == (int *)0x0) goto LAB_0ca0f042;
  }
  else {
LAB_0ca0f038:
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar5 & 0xff);
    }
    if (param_4 == (int *)0x0) goto LAB_0ca0f042;
    iVar2 = 0;
  }
  *param_4 = iVar2;
LAB_0ca0f042:
  *param_3 = 0;
  return 0xfffffff7;
}


