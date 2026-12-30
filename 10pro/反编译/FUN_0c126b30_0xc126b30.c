// FUN_0c126b30 @ 0xc126b30  (thumb)

int FUN_0c126b30(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_0c1496e0();
  if (iVar4 == iVar1) {
    iVar1 = 0;
  }
  else {
    if (param_3 == 0) {
      do {
        do {
          iVar1 = FUN_0c146944(param_1);
        } while (iVar1 == -4);
      } while (iVar1 == -0x7d);
    }
    else {
      do {
        do {
          iVar1 = FUN_0c146df8(param_1,param_2,param_3);
        } while (iVar1 == -4);
      } while (iVar1 == -0x7d);
    }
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
  iVar4 = FUN_0c124180(0x2cb29a18,0x342,0);
  if (*(int *)(iVar4 + 0x10) != 0) {
    iVar1 = *(int *)(iVar4 + 0x10) + -1;
    *(int *)(iVar4 + 0x10) = iVar1;
    if (iVar1 == 0) {
      iVar5 = *(int *)(iVar4 + 0xc);
      iVar1 = 0;
      if (iVar5 != -2) {
        iVar2 = FUN_0c1496e0();
        iVar1 = 0;
        if (iVar5 != iVar2) goto LAB_0c126bee;
        *(undefined4 *)(iVar4 + 0xc) = 0xffffffff;
        iVar1 = FUN_0c1470d0(iVar4);
        if (iVar1 < 0) {
          uVar3 = FUN_0c1496e0();
          *(undefined4 *)(iVar4 + 0xc) = uVar3;
          *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
          return iVar1;
        }
      }
    }
    else {
      iVar1 = 0;
    }
    return iVar1;
  }
  FUN_0c124180(0x2cb29a18,0x38d);
LAB_0c126bee:
  iVar1 = FUN_0c124180(0x2cb29a18,0x1ac,iVar1);
  *(undefined4 *)(iVar1 + 0xc) = 0xfffffffe;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  iVar1 = FUN_0c1471fc(iVar1,1);
  return iVar1;
}


