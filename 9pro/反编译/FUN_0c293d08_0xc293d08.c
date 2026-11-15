//  @ 0xc293d08  (thumb)

void FUN_0c293d08(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  ushort uStack_168;
  int iStack_164;
  
  func_0x0c4349c0(auStack_178,0,0x150);
  iVar4 = iRam200cecbc;
  func_0x0c4349c0(auStack_178,0,0x150);
  auStack_178[0] = 0x130a11;
  uStack_170 = 0xb;
  uStack_168 = 0;
  iStack_164 = 0;
  if (0 < iVar4) {
    iStack_164 = func_0x0c1d78e8(iVar4 << 2);
    if (iStack_164 == 0) {
LAB_0c293d48:
      func_0x0c06b0e8(3,0x2c6a089c,0x2c6c66f7,0x2c6c9f1c);
      goto LAB_0c293d54;
    }
    iVar6 = *(int *)(iRam200cee74 + 4);
    iVar5 = iRam200cee74;
    while (iVar3 = iVar6, iVar5 = iVar5 + -0x18, iVar5 != 0x200cee58) {
      if (iVar4 <= (int)(uint)uStack_168) {
        func_0x0c06b0e8(6,0x2c6c6ae6,0x2c6c66f7,0x2c6c9f1c);
        break;
      }
      iVar1 = func_0x0c434888(iVar5);
      iVar6 = iStack_164;
      uVar7 = (uint)uStack_168;
      uVar2 = func_0x0c1d78e8(iVar1 + 1);
      *(undefined4 *)(iVar6 + uVar7 * 4) = uVar2;
      iVar6 = *(int *)(iStack_164 + (uint)uStack_168 * 4);
      if (iVar6 == 0) goto LAB_0c293d48;
      iVar1 = func_0x0c434888(iVar5);
      func_0x0c066740(iVar6,iVar1 + 1);
      uVar2 = *(undefined4 *)(iStack_164 + (uint)uStack_168 * 4);
      iVar6 = func_0x0c434888(iVar5);
      func_0x0c068350(uVar2,iVar6 + 1,0x2c64bb12,iVar5);
      uStack_168 = uStack_168 + 1;
      iVar6 = *(int *)(iVar3 + 4);
      iVar5 = iVar3;
    }
  }
  func_0x0c44f53e(auStack_178);
LAB_0c293d54:
  iVar4 = 0;
  while( true ) {
    if ((int)(uint)uStack_168 <= iVar4) break;
    if (*(int *)(iStack_164 + iVar4 * 4) != 0) {
      func_0x0c1d8498();
    }
    iVar4 = iVar4 + 1;
  }
  if (iStack_164 != 0) {
    func_0x0c1d8498();
  }
  return;
}


