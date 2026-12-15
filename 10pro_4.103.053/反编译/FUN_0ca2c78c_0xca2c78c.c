// FUN_0ca2c78c @ 0xca2c78c  (thumb)

int FUN_0ca2c78c(uint *param_1,int *param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iStack_34;
  int iStack_30;
  int iStack_24;
  
  uVar6 = param_1[5];
  if ((param_3 < 8) || (param_2 == (int *)0x0)) {
    return -0x16;
  }
  uVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (*(char *)(uVar6 + 0x50) != '\0') {
LAB_0ca2c872:
    *(undefined1 *)(uVar6 + 0x50) = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar7 & 0xff);
    }
    return -0x7d;
  }
  iVar3 = *(int *)(uVar6 + 0x38);
  iVar4 = *(int *)(uVar6 + 0x3c);
  if (iVar3 == 0 && iVar4 == 0) {
    if ((*param_1 & 0x40) != 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar7 & 0xff);
      }
      return -0xb;
    }
    FUN_0ca46190(&iStack_34,0);
    do {
      iStack_24 = *(int *)(uVar6 + 0x10);
      *(int **)(uVar6 + 0x10) = &iStack_34;
      if (iStack_30 << 0x1d < 0) {
        FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
        goto LAB_0ca2c872;
      }
      if (iStack_34 < 1) {
LAB_0ca2c81c:
        iVar4 = FUN_0ca67ca8(&iStack_34);
        iVar3 = iStack_34;
        if (iVar4 < 0) {
          piVar2 = *(int **)(uVar6 + 0x10);
          if (*(int **)(uVar6 + 0x10) != &iStack_34) goto LAB_0ca2c82e;
          *(int *)(uVar6 + 0x10) = iStack_24;
          goto LAB_0ca2c88a;
        }
      }
      else {
        bVar1 = (bool)hasExclusiveAccess(&iStack_34);
        iVar3 = iStack_34 + -1;
        if (!bVar1) goto LAB_0ca2c81c;
      }
      iStack_34 = iVar3;
      if (*(char *)(uVar6 + 0x50) != '\0') goto LAB_0ca2c872;
    } while (*(int *)(uVar6 + 0x38) == 0 && *(int *)(uVar6 + 0x3c) == 0);
    FUN_0ca67c64(&iStack_34);
    iVar3 = *(int *)(uVar6 + 0x38);
    iVar4 = *(int *)(uVar6 + 0x3c);
  }
  *param_2 = iVar3;
  param_2[1] = iVar4;
  *(undefined4 *)(uVar6 + 0x38) = 0;
  *(undefined4 *)(uVar6 + 0x3c) = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar7 & 0xff);
  }
  return 8;
  while (piVar2 = (int *)piVar5[4], (int *)piVar5[4] != &iStack_34) {
LAB_0ca2c82e:
    piVar5 = piVar2;
    if (piVar5 == (int *)0x0) goto LAB_0ca2c88a;
  }
  piVar5[4] = iStack_24;
LAB_0ca2c88a:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar7 & 0xff);
  }
  FUN_0ca67c64(&iStack_34);
  return iVar4;
}


