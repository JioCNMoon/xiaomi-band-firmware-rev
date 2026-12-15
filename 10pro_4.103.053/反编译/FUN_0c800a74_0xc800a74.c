// FUN_0c800a74 @ 0xc800a74  (thumb)

void FUN_0c800a74(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (*(int *)(iRam2011411c + 0xa8) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(iRam2011411c + 0xa8) = 0;
  }
  iVar3 = iRam2011411c;
  if (iRam2011411c != 0) {
    iVar4 = 0;
    *(undefined1 *)(iRam2011411c + 0xc3) = 0;
    *(undefined1 *)(iVar3 + 0xe3) = 0;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      func_0x0c596cf0(*(undefined4 *)(iVar3 + iVar1 + 0x7c),1);
      iVar3 = iRam2011411c;
    } while (iVar4 != 10);
    func_0x0c596cf0(*(undefined4 *)(iRam2011411c + 0x4c),1);
    func_0x0c5964b8(*(undefined4 *)(iRam2011411c + 0x50),1);
    uVar5 = *(undefined4 *)(iRam2011411c + 0x50);
    uVar2 = FUN_0ca41974(0x2ccaa728);
    func_0x0c595c20(uVar5,uVar2);
    (*(code *)0x2c5bb5)(*(undefined4 *)(iRam2011411c + 0x50),0xaaaaaa,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea78c);
  return;
}


