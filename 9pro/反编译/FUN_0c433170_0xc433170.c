//  @ 0xc433170  (thumb)

void FUN_0c433170(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puStack_2c;
  undefined4 auStack_28 [5];
  
  iVar3 = (int)cRam200a4a6c;
  iVar4 = (int)cRam200a4a6d;
  if (iVar3 < 0) {
    if (-1 < iVar4) {
      iVar3 = iVar4 * 9;
    }
    if (-1 < iVar4) {
      iVar3 = iRam200cc138 + (iVar3 * 8 - iVar4) + 6;
    }
    else {
      iVar3 = 0;
    }
  }
  else {
    iVar3 = iRam200cc12c + iVar3 * 0x47 + 6;
  }
  uVar1 = func_0x0c0645e0(0x2c76dd30);
  iVar4 = func_0x0c068350(0,0,uVar1,iVar3);
  uVar1 = func_0x0c071170(iVar4 + 1);
  uVar2 = func_0x0c0645e0(0x2c76dd30);
  func_0x0c068350(uVar1,iVar4 + 1,uVar2,iVar3);
  iVar3 = func_0x0c2407dc(1);
  func_0x0c4349c0(auStack_28,0);
  puStack_2c = &UNK_0c2c59cd;
  auStack_28[0] = func_0x0c0645e0(0x2c76dd42);
  uVar2 = func_0x0c0645e0(0x2c76dd51);
  func_0x0c1f4f60(iVar3,1,0x2c76dd6a,uVar2,uVar1,&puStack_2c,1);
  uVar2 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(iVar3,uVar2,0xa0000);
  uVar2 = func_0x0c2f3b20(0x200c90a0);
  func_0x0c1c305a(iVar3,uVar2,0xb0000);
  func_0x0c1bc8b8(*(undefined4 *)(iVar3 + 0x54),*(undefined4 *)(iVar3 + 0x38),0xe,0,0xe);
  func_0x0c070790(uVar1);
  uRam200cbf07 = 1;
  return;
}


