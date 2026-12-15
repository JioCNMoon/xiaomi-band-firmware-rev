// FUN_0c5d8028 @ 0xc5d8028  (thumb)

undefined4 FUN_0c5d8028(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined1 auStack_b8 [156];
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca57fd4(0x22c4);
    *(int *)(param_1 + 8) = iVar1;
    if (iVar1 == 0) {
      iVar1 = FUN_0c5d776c();
      if (iVar1 != 0) {
        return 0xffffffff;
      }
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc3d278,0x2cc30ab4,0x22c4);
    }
    iVar1 = *(int *)(param_1 + 8);
  }
  iVar1 = FUN_0cac57e4(iVar1,0x22c4);
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cc3d310,0x2cc30ab4,0x22c4);
    uVar2 = FUN_0c5dd42c();
    uVar3 = FUN_0c5dd440();
    iStack_cc = iVar1;
    iStack_c8 = iVar1;
    iStack_c4 = iVar1;
    iStack_c0 = iVar1;
    iStack_bc = iVar1;
    FUN_0c5dd450(&iStack_cc,0x14);
    uVar4 = uVar3;
    piVar5 = &iStack_cc;
    FUN_0ca4ef40(6,0,0x2cc3d334,0x2cc30ab4,uVar2,uVar3,&iStack_cc);
    iVar1 = FUN_0cac5da0(uVar2,uVar3,&iStack_cc);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x28c) = 0;
      *(undefined1 *)(param_1 + 0xc) = 1;
      iVar1 = FUN_0c5655ac();
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x290) = 0;
        uVar2 = 0;
      }
      else {
        iVar1 = FUN_0c5655ac();
        if (iVar1 == 3) {
          uVar2 = 1;
        }
        else {
          uVar2 = *(undefined4 *)(param_1 + 0x290);
        }
        if (iVar1 == 3) {
          *(undefined4 *)(param_1 + 0x290) = 1;
        }
      }
      FUN_0ca4ef40(3,0,0x2cc3d38c,0x2cc30ab4,uVar2,uVar4,piVar5);
      func_0x0c596e18(auStack_b8,0,0x96);
      FUN_0cac5a4c(auStack_b8);
      FUN_0ca4ef40(6,0,0x2cc3d3a4,0x2cc30ab4,0,auStack_b8);
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cc3d36c,0x2cc30ab4,iVar1,uVar4,piVar5);
    FUN_0cac5812();
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc3d2f0,0x2cc30ab4);
  }
  return 0xffffffff;
}


