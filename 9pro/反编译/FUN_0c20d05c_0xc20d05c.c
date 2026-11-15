//  @ 0xc20d05c  (thumb)

void FUN_0c20d05c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_278;
  undefined1 auStack_274 [296];
  undefined4 uStack_14c;
  undefined1 auStack_148 [296];
  
  uStack_14c = 0;
  func_0x0c4349c0(auStack_148,0,0x128);
  uStack_278 = 0;
  func_0x0c4349c0(auStack_274,0,0x128);
  for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(param_1 + 2); iVar5 = iVar5 + 1) {
    if ((*(undefined4 **)(param_1 + 4))[iVar5] == 0) {
      return;
    }
    if (iVar5 == 0) {
      iVar4 = 300;
      uVar3 = **(undefined4 **)(param_1 + 4);
      puVar2 = &uStack_14c;
    }
    else {
      iVar1 = func_0x0c434888(&uStack_14c);
      iVar4 = func_0x0c434888(&uStack_14c);
      iVar4 = 300 - iVar4;
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 4);
      puVar2 = (undefined4 *)(auStack_148 + iVar1 + -4);
    }
    func_0x0c068350(puVar2,iVar4,0x2c64bb12,uVar3);
    iVar1 = func_0x0c434888(&uStack_14c);
    iVar4 = func_0x0c434888(&uStack_14c);
    func_0x0c068350(auStack_148 + iVar1 + -4,300 - iVar4,0x2c6ba5dc);
  }
  iVar5 = func_0x0c06756c(&uStack_14c);
  if (iVar5 == 0) {
    uVar3 = 0x2c695eed;
  }
  else {
    if ((iRam200ca828 == 0) && (iRam200ca828 = func_0x0c07112c(300), iRam200ca828 == 0)) {
      func_0x0c06b0e8(3,0x2c695f0f,0x2c69902c,0x2c696bdc);
    }
    if (iRam200ca828 != 0) {
      func_0x0c4349f0(iRam200ca828,&uStack_14c);
    }
    iVar1 = func_0x0c3ea040(&UNK_0c288c95,iVar5,0);
    if (iVar1 < 0) {
      func_0x0c06b0e8(3,0x2c695f34,0x2c69902c,0x2c696bdc);
      btm_connect_bt_link(iVar5);
    }
    for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(param_1 + 8); iVar5 = iVar5 + 1) {
      if ((*(undefined4 **)(param_1 + 0xc))[iVar5] == 0) {
        return;
      }
      if (iVar5 == 0) {
        iVar4 = 300;
        uVar3 = **(undefined4 **)(param_1 + 0xc);
        puVar2 = &uStack_278;
      }
      else {
        iVar1 = func_0x0c434888(&uStack_278);
        iVar4 = func_0x0c434888(&uStack_278);
        iVar4 = 300 - iVar4;
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar5 * 4);
        puVar2 = (undefined4 *)(auStack_274 + iVar1 + -4);
      }
      func_0x0c068350(puVar2,iVar4,0x2c64bb12,uVar3);
      iVar1 = func_0x0c434888(&uStack_278);
      iVar4 = func_0x0c434888(&uStack_278);
      func_0x0c068350(auStack_274 + iVar1 + -4,300 - iVar4,0x2c6ba5dc);
    }
    iVar5 = func_0x0c06756c(&uStack_278);
    if (iVar5 != 0) {
      if ((iRam200ca82c == 0) && (iRam200ca82c = func_0x0c07112c(300), iRam200ca82c == 0)) {
        func_0x0c06b0e8(3,0x2c695f0f,0x2c69902c,0x2c696bdc);
      }
      if (iRam200ca82c != 0) {
        func_0x0c4349f0(iRam200ca82c,&uStack_278,300);
      }
      iVar1 = func_0x0c3ea040(&UNK_0c288cd9,iVar5,0);
      if (-1 < iVar1) {
        return;
      }
      func_0x0c06b0e8(3,0x2c695f75,0x2c69902c,0x2c696bdc);
      bts_set_link_policy(iVar5);
      return;
    }
    uVar3 = 0x2c695f53;
  }
  func_0x0c06b0e8(3,uVar3,0x2c69902c,0x2c696bdc);
  return;
}


