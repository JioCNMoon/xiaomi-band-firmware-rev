//  @ 0xc2993d8  (thumb)

void FUN_0c2993d8(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iStack_a0;
  int iStack_9c;
  uint uStack_98;
  int iStack_94;
  undefined1 auStack_84 [12];
  undefined4 uStack_78;
  int iStack_74;
  int iStack_6c;
  undefined4 uStack_58;
  undefined1 auStack_54 [60];
  
  if (iRam200cec7c == 0) {
    uVar4 = 0x2c6c68d7;
  }
  else {
    if (*(int *)(iRam200cec7c + 0x18) != 0) {
      uStack_58 = 0;
      func_0x0c4349c0(auStack_54,0,0x3c);
      func_0x0c03b094(0,&uStack_98);
      uVar3 = *(int *)(iRam200cec7c + 0x2c) * 0x3c;
      iStack_a0 = uVar3 + uStack_98;
      iStack_9c = iStack_94 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,uStack_98);
      func_0x0c06e72c(&iStack_a0,auStack_84);
      iVar1 = func_0x0c434888(&uStack_58);
      uVar4 = func_0x0c0645e0(0x2c6c8ea3);
      uVar2 = func_0x0c0645e0(*(undefined4 *)(iStack_6c * 4 + 0x2c6c978c));
      func_0x0c068350(&uStack_58,0x40 - iVar1,uVar4,iStack_74 + 1,uStack_78,uVar2);
      func_0x0c1e3e08(*(undefined4 *)(iRam200cec7c + 0x18),&uStack_58);
      if (cRam200cec9a == '\0') {
        uVar4 = 0x117;
      }
      else {
        uVar4 = 0x107;
      }
      func_0x0c1bafe2(*(undefined4 *)(iRam200cec7c + 0x18),2,0,uVar4);
      return;
    }
    uVar4 = 0x2c6c8e8f;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9ef7,uVar4);
  return;
}


