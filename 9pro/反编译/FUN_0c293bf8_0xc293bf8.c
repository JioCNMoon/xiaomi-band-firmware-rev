//  @ 0xc293bf8  (thumb)

void FUN_0c293bf8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (iRam200cec74 == 0) {
    uVar2 = 0x2c6c6956;
    goto LAB_0c293c08;
  }
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  uVar2 = uVar3;
  func_0x0c06b0e8(6,0x2c6c6a76,0x2c6c66a1,0x2c6c9fbb,uVar3);
  if (*(int *)(iRam200cec74 + 0x78) != 0) {
    func_0x0c06b0e8(3,0x2c6c6ac0,0x2c6c66a1,0x2c6c9fbb,uVar2);
    return;
  }
  uVar2 = func_0x0c1bf09c(*(undefined4 *)(iRam200cec74 + 4));
  func_0x0c1c2f4a(uVar2,0,0);
  func_0x0c44f0f4(uVar2,0);
  func_0x0c1baf58(uVar2,0x2064);
  func_0x0c1baf42(uVar2,0,0);
  func_0x0c1bba44(uVar2,2);
  iVar1 = func_0x0c071170(0x20);
  if (iVar1 == 0) {
    uVar2 = 0x2c6a089c;
LAB_0c293c7e:
    func_0x0c06b0e8(3,uVar2,0x2c6c66f7,0x2c6c98ac);
  }
  else {
    func_0x0c4349c0(iVar1,0,0x20);
    func_0x0c068350(iVar1,0x14,0x2c64bb12,uVar3);
    iVar1 = keyFor(iVar1);
    if (iVar1 < 0) {
      uVar2 = 0x2c6c6a8a;
      goto LAB_0c293c7e;
    }
  }
  iVar1 = func_0x0c1da288(&UNK_0c31227d,0x96,0);
  if (iVar1 != 0) {
    *(int *)(iRam200cec74 + 0x78) = iVar1;
    return;
  }
  uVar2 = 0x2c6c6ab4;
LAB_0c293c08:
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9fbb,uVar2);
  return;
}


