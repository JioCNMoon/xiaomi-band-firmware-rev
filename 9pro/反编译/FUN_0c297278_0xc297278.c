//  @ 0xc297278  (thumb)

int FUN_0c297278(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  int *unaff_r8;
  
  iVar1 = func_0x0c1f02b4();
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9c84);
  }
  else {
    iVar2 = func_0x0c292be0();
    if (unaff_r5 == iVar2 + -1) {
      func_0x0c06b0e8(6,0x2c6c8616,0x2c6c66a1,0x2c6c9c84);
      func_0x0c464704(iVar1,0x2c62996e,10);
      func_0x0c42d058(iVar1);
      iVar2 = *unaff_r8;
      uVar3 = func_0x0c293440(iVar1);
      *(undefined4 *)(iVar2 + 0x1c) = uVar3;
    }
    else {
      FUN_0c2970e4(iVar1,*(undefined4 *)(*(int *)(*(int *)(*unaff_r8 + 0x20) + 4) + unaff_r5 * 4),10
                   ,&UNK_0c31226f);
    }
  }
  return iVar1;
}


