// FUN_0c126a80 @ 0xc126a80  (thumb)

int FUN_0c126a80(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int in_stack_00000040;
  undefined4 in_stack_00000050;
  
  iVar4 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_0c1496e0();
  if (iVar4 == iVar1) {
    iVar1 = 0;
LAB_0c126a92:
    if (*(int *)(param_1 + 0x10) != -1) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      return iVar1;
    }
    FUN_0c124180(0x2cb29a18,0x2ed,0);
  }
  else {
    iVar4 = *(int *)(param_1 + 0xc);
    iVar1 = FUN_0c1496e0();
    if (iVar4 != iVar1) {
      while (iVar1 = FUN_0c146944(param_1), iVar1 < 0) {
        while (iVar1 != -4) {
          if (iVar1 != -0x7d) {
            return iVar1;
          }
          iVar1 = FUN_0c146944(param_1);
          if (-1 < iVar1) goto LAB_0c126ac8;
        }
      }
LAB_0c126ac8:
      uVar3 = FUN_0c1496e0();
      *(undefined4 *)(param_1 + 0xc) = uVar3;
      goto LAB_0c126a92;
    }
  }
  uVar6 = FUN_0c124180(0x2cb29a18,0xf8,0);
  iVar1 = (int)uVar6;
  iVar5 = *(int *)(iVar1 + 0xc);
  iVar4 = FUN_0c1496e0(iVar1,(int)((ulonglong)uVar6 >> 0x20),in_stack_00000050);
  if (iVar5 == iVar4) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0c146bfc(iVar1);
    if (iVar4 < 0) {
      return iVar4;
    }
    uVar3 = FUN_0c1496e0();
    *(undefined4 *)(iVar1 + 0xc) = uVar3;
  }
  if (*(int *)(iVar1 + 0x10) != -1) {
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
    return iVar4;
  }
  uVar6 = FUN_0c124180(0x2cb29a18,0x316,0);
  iVar1 = (int)uVar6;
  iVar5 = *(int *)(iVar1 + 0xc);
  iVar4 = FUN_0c1496e0();
  if (iVar5 == iVar4) {
    iVar4 = 0;
  }
  else {
    if (in_stack_00000040 == 0) {
      do {
        do {
          iVar4 = FUN_0c146944(iVar1);
        } while (iVar4 == -4);
      } while (iVar4 == -0x7d);
    }
    else {
      do {
        do {
          iVar4 = FUN_0c146df8(iVar1,(int)((ulonglong)uVar6 >> 0x20),in_stack_00000040);
        } while (iVar4 == -4);
      } while (iVar4 == -0x7d);
    }
    if (iVar4 < 0) {
      return iVar4;
    }
    uVar3 = FUN_0c1496e0();
    *(undefined4 *)(iVar1 + 0xc) = uVar3;
  }
  if (*(int *)(iVar1 + 0x10) != -1) {
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
    return iVar4;
  }
  iVar1 = FUN_0c124180(0x2cb29a18,0x342,0);
  if (*(int *)(iVar1 + 0x10) != 0) {
    iVar4 = *(int *)(iVar1 + 0x10) + -1;
    *(int *)(iVar1 + 0x10) = iVar4;
    if (iVar4 == 0) {
      iVar5 = *(int *)(iVar1 + 0xc);
      iVar4 = 0;
      if (iVar5 != -2) {
        iVar2 = FUN_0c1496e0();
        iVar4 = 0;
        if (iVar5 != iVar2) goto LAB_0c126bee;
        *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
        iVar4 = FUN_0c1470d0(iVar1);
        if (iVar4 < 0) {
          uVar3 = FUN_0c1496e0();
          *(undefined4 *)(iVar1 + 0xc) = uVar3;
          *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
          return iVar4;
        }
      }
    }
    else {
      iVar4 = 0;
    }
    return iVar4;
  }
  FUN_0c124180(0x2cb29a18,0x38d);
LAB_0c126bee:
  iVar1 = FUN_0c124180(0x2cb29a18,0x1ac,iVar4);
  *(undefined4 *)(iVar1 + 0xc) = 0xfffffffe;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  iVar1 = FUN_0c1471fc(iVar1,1);
  return iVar1;
}


