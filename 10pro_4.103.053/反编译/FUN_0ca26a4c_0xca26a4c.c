// FUN_0ca26a4c @ 0xca26a4c  (thumb)

undefined4 FUN_0ca26a4c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 0x14);
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (param_3 == 0) {
    if (*(undefined4 **)(param_2 + 0x14) == (undefined4 *)0x0) {
      uVar2 = 0xfffffffb;
LAB_0ca26a72:
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5 & 0xff);
      }
      return uVar2;
    }
    **(undefined4 **)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar5 & 0xff);
    }
  }
  else {
    if (*(int *)(iVar7 + 0x54) == 0) {
      iVar3 = 0x54;
      iVar4 = 0;
    }
    else {
      if (*(int *)(iVar7 + 0x58) != 0) {
        uVar2 = 0xfffffff0;
        *(undefined4 *)(param_2 + 0x14) = 0;
        goto LAB_0ca26a72;
      }
      iVar3 = 0x58;
      iVar4 = 1;
    }
    iVar4 = iVar7 + iVar4 * 4;
    *(int *)(iVar4 + 0x54) = param_2;
    *(int *)(param_2 + 0x14) = iVar3 + iVar7;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar5 & 0xff);
    }
    FUN_0ca42594(iVar7 + 8,param_2,iVar4,uVar5 & 0xff,param_4);
    uVar2 = 0;
    for (piVar6 = *(int **)(iVar7 + 0x2c); (int *)(iVar7 + 0x2c) != piVar6; piVar6 = (int *)*piVar6)
    {
      if ((*(char *)(piVar6 + 4) != '\0') && (piVar6[7] != 0)) {
        uVar2 = 1;
      }
    }
    FUN_0ca42720(iVar7 + 8);
    FUN_0ca269d4(iVar7,uVar2);
  }
  return 0;
}


