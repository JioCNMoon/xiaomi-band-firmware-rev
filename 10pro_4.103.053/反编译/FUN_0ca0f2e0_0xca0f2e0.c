// FUN_0ca0f2e0 @ 0xca0f2e0  (thumb)

undefined4 FUN_0ca0f2e0(uint param_1,int *param_2,int *param_3)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  pbVar2 = (byte *)FUN_0ca66590();
  if (pbVar2 == (byte *)0x0) {
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
    }
    goto LAB_0ca0f364;
  }
  uVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if ((int)(param_1 + 7) < 0 == SCARRY4(param_1,7)) {
    uVar4 = param_1;
    if ((int)param_1 < 0) {
      uVar4 = param_1 + 7;
    }
    if ((int)(uint)*pbVar2 <= (int)uVar4 >> 3) goto LAB_0ca0f35a;
    uVar7 = param_1 & 7;
    if ((int)param_1 < 1) {
      uVar7 = -(-param_1 & 7);
    }
    if ((int)uVar7 < 0) goto LAB_0ca0f35a;
    iVar5 = *(int *)(*(int *)(pbVar2 + 4) + ((int)uVar4 >> 3) * 4);
    iVar3 = iVar5 + uVar7 * 8;
    iVar5 = *(int *)(iVar5 + uVar7 * 8);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar6 & 0xff);
      }
      if (param_3 != (int *)0x0) {
        *param_3 = iVar3;
      }
      *param_2 = iVar5;
      return 0;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar6 & 0xff);
    }
    if (param_3 == (int *)0x0) goto LAB_0ca0f364;
  }
  else {
LAB_0ca0f35a:
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar6 & 0xff);
    }
    if (param_3 == (int *)0x0) goto LAB_0ca0f364;
    iVar3 = 0;
  }
  *param_3 = iVar3;
LAB_0ca0f364:
  *param_2 = 0;
  return 0xfffffff7;
}


