// FUN_0c126ba0 @ 0xc126ba0  (thumb)

int FUN_0c126ba0(int param_1)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar2 = *(int *)(param_1 + 0x10) + -1;
    *(int *)(param_1 + 0x10) = iVar2;
    if (iVar2 == 0) {
      iVar3 = *(int *)(param_1 + 0xc);
      iVar2 = 0;
      if (iVar3 != -2) {
        iVar2 = FUN_0c1496e0();
        unaff_r4 = 0;
        if (iVar3 != iVar2) goto LAB_0c126bee;
        *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
        iVar2 = FUN_0c1470d0(param_1);
        if (iVar2 < 0) {
          uVar1 = FUN_0c1496e0();
          *(undefined4 *)(param_1 + 0xc) = uVar1;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
          return iVar2;
        }
      }
    }
    else {
      iVar2 = 0;
    }
    return iVar2;
  }
  FUN_0c124180(0x2cb29a18,0x38d);
LAB_0c126bee:
  iVar2 = FUN_0c124180(0x2cb29a18,0x1ac,unaff_r4);
  *(undefined4 *)(iVar2 + 0xc) = 0xfffffffe;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  iVar2 = FUN_0c1471fc(iVar2,1);
  return iVar2;
}


