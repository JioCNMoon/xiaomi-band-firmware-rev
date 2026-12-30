// FUN_0c126aec @ 0xc126aec  (thumb)

int FUN_0c126aec(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int in_stack_00000050;
  
  iVar5 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_0c1496e0();
  if (iVar5 == iVar1) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0c146bfc(param_1);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar3 = FUN_0c1496e0();
    *(undefined4 *)(param_1 + 0xc) = uVar3;
  }
  if (*(int *)(param_1 + 0x10) != -1) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    return iVar1;
  }
  uVar6 = FUN_0c124180(0x2cb29a18,0x316,0);
  iVar1 = (int)uVar6;
  iVar4 = *(int *)(iVar1 + 0xc);
  iVar5 = FUN_0c1496e0();
  if (iVar4 == iVar5) {
    iVar5 = 0;
  }
  else {
    if (in_stack_00000050 == 0) {
      do {
        do {
          iVar5 = FUN_0c146944(iVar1);
        } while (iVar5 == -4);
      } while (iVar5 == -0x7d);
    }
    else {
      do {
        do {
          iVar5 = FUN_0c146df8(iVar1,(int)((ulonglong)uVar6 >> 0x20),in_stack_00000050);
        } while (iVar5 == -4);
      } while (iVar5 == -0x7d);
    }
    if (iVar5 < 0) {
      return iVar5;
    }
    uVar3 = FUN_0c1496e0();
    *(undefined4 *)(iVar1 + 0xc) = uVar3;
  }
  if (*(int *)(iVar1 + 0x10) != -1) {
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
    return iVar5;
  }
  iVar1 = FUN_0c124180(0x2cb29a18,0x342,0);
  if (*(int *)(iVar1 + 0x10) != 0) {
    iVar5 = *(int *)(iVar1 + 0x10) + -1;
    *(int *)(iVar1 + 0x10) = iVar5;
    if (iVar5 == 0) {
      iVar4 = *(int *)(iVar1 + 0xc);
      iVar5 = 0;
      if (iVar4 != -2) {
        iVar2 = FUN_0c1496e0();
        iVar5 = 0;
        if (iVar4 != iVar2) goto LAB_0c126bee;
        *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
        iVar5 = FUN_0c1470d0(iVar1);
        if (iVar5 < 0) {
          uVar3 = FUN_0c1496e0();
          *(undefined4 *)(iVar1 + 0xc) = uVar3;
          *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
          return iVar5;
        }
      }
    }
    else {
      iVar5 = 0;
    }
    return iVar5;
  }
  FUN_0c124180(0x2cb29a18,0x38d);
LAB_0c126bee:
  iVar1 = FUN_0c124180(0x2cb29a18,0x1ac,iVar5);
  *(undefined4 *)(iVar1 + 0xc) = 0xfffffffe;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  iVar1 = FUN_0c1471fc(iVar1,1);
  return iVar1;
}


