//  @ 0xc325b88  (thumb)

void FUN_0c325b88(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r5;
  undefined1 auStack_28 [6];
  byte bStack_22;
  
  while( true ) {
    iVar3 = iRam200d5300;
    if (iRam200d5300 == 0) {
      return;
    }
    if (-1 < (int)((uint)*(byte *)(iRam200d5300 + 0xc) << 0x1e)) break;
    func_0x0c4349f0(auStack_28,iRam200d5300,8);
    if (bStack_22 == 0xff) {
      unaff_r5 = func_0x0c32ce24(auStack_28);
      if (unaff_r5 == 0) {
        bStack_22 = 0;
      }
      else {
        iVar2 = func_0x0c06674e(auStack_28,unaff_r5,6);
        bStack_22 = *(byte *)(unaff_r5 + 6);
        if (iVar2 != 0) {
          if ((int)((uint)bStack_22 << 0x1f) < 0) {
            bStack_22 = 0;
          }
          else {
            bStack_22 = 1;
          }
        }
      }
    }
    iVar2 = *(int *)(iVar3 + 0x10);
    *(byte *)(iVar3 + 6) = bStack_22;
    if ((unaff_r5 != 0) || (iVar4 = FUN_0c3247e4(auStack_28), iVar4 != 0)) {
      FUN_0c31ef6c(iVar3,iVar2,1);
      uVar1 = *(undefined1 *)(iVar2 + 2);
      iVar3 = func_0x0c071170(10);
      func_0x0c4349c0(iVar3,0,10);
      func_0x0c4349f0(iVar3,auStack_28,8);
      *(undefined1 *)(iVar3 + 8) = uVar1;
      func_0x0c316b88(uRam200d513c,&UNK_0c3aab05,&UNK_0c3aab05,iVar3,1);
      return;
    }
    FUN_0c31ef3c(iVar3,0);
    func_0x0c30e9ca(0x200d5300);
    func_0x0c30e9e6(iVar3 + 0x10);
    func_0x0c070790(iVar3 + -4);
  }
  return;
}


