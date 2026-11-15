// set_pivot @ 0xc3c28b8  (thumb)

void set_pivot(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r10;
  
  func_0x0c1bbaba();
  *(byte *)(unaff_r4 + 0x40) = *(byte *)(unaff_r4 + 0x40) & 0xfe | *(byte *)(unaff_r5 + 0x2df) & 1;
  func_0x0c1bbaba();
  func_0x0c1bbaba();
  iVar1 = func_0x0c1ba7f6();
  func_0x0c1baf58(*(undefined4 *)(unaff_r4 + 0x38),
                  (int)(short)((*(short *)(unaff_r5 + 0x18) + 1) - *(short *)(unaff_r5 + 0x14)),
                  (int)*(short *)(iVar1 + 8));
  func_0x0c1c1158();
  uVar2 = func_0x0c1bef90(0x2c6834b0,*(undefined4 *)(unaff_r4 + 0x38));
  func_0x0c1be908();
  func_0x0c1e3e08(uVar2,*(undefined4 *)(unaff_r10 + unaff_r6 * 8));
  uVar3 = func_0x0c1d1dec();
  func_0x0c1c303a(uVar2,uVar3,0);
  func_0x0c1c305a(uVar2,iVar1,0);
  func_0x0c1bafe2(uVar2,9,0);
  func_0x0c1bc880();
  *(int *)(unaff_r4 + 0x10) = unaff_r10 + unaff_r6 * 8;
  onClicked();
  func_0x0c433fda();
  return;
}


