//  @ 0xc216864  (thumb)

void FUN_0c216864(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint auStack_38 [2];
  undefined *puStack_30;
  undefined *puStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  
  bVar1 = *(byte *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar5 + 4);
  }
  uVar2 = func_0x0c1c073c(uVar2,4);
  func_0x0c1bafe2(iVar5,6,0xffffffea,0xfffffff1);
  func_0x0c1bbaba(uVar2,1);
  if ((bVar1 & 0x7f) == 7) {
    if (bRam200b9718 == 1) {
      if (iRam200cac18 != 0) {
        func_0x0c06b0e8(6,0x2c697d19,0x2c697ebb,0x2c699344,0x2c69978e);
        func_0x0c3cca88(iRam200cac18);
      }
      if (cRam200ba080 != '\0') {
        auStack_38[1] = 0;
        puStack_30 = (undefined *)0x0;
        auStack_38[0] = 5;
        func_0x0c3ddc68(auStack_38);
        func_0x0c1c2f8a(iVar5,0x5d,0x80);
        func_0x0c1c2f3a(iVar5,0xff053566,0x80);
        func_0x0c1bef54(iVar5,0x80);
      }
      FUN_0c20ffb8();
      iVar3 = func_0x0c0e10b8();
      iRam200b9720 = iVar3 - iRam200b9720;
      auStack_38[0] = (uint)(iRam200b9720 - iRam200b971c) / 1000;
      puStack_30 = (undefined *)((uint)(iRam200b9720 - iRam200b971c) % 1000);
      auStack_38[1] = 0;
      func_0x0c1ba740(0x200ba070,auStack_38,0x10);
      func_0x0c3bda96(iVar5,0x2c697a2d);
      bRam200b9718 = 2;
    }
    else {
      if (iRam200cac18 != 0) {
        func_0x0c3cbc80(iRam200cac18,0x5265bf6);
        func_0x0c3cc9fc(iRam200cac18,0);
      }
      FUN_0c20ffb8();
      uVar4 = (uint)bRam200b9718;
      if (uVar4 == 0) {
        auStack_38[0] = 0x200000;
        auStack_38[1] = 0x2c698dd5;
        puStack_30 = &UNK_0c36e2e9;
        puStack_2c = &UNK_0c373b3d;
        uStack_28 = uVar4;
        uStack_24 = uVar4;
        uStack_20 = uVar4;
        func_0x0c46aa64(auStack_38);
        iRam200b971c = func_0x0c0e10b8();
      }
      else if (uVar4 == 2) {
        iVar3 = func_0x0c0e10b8();
        iRam200b971c = (iRam200b971c - iRam200b9720) + iVar3;
      }
      iRam200b9720 = 0;
      func_0x0c3bda96(iVar5,0x2c697a77);
      if (iRam200cabf8 != 0) {
        *(byte *)(iRam200cabf8 + 0x14) = *(byte *)(iRam200cabf8 + 0x14) & 0xfe;
        func_0x0c1d86bc();
      }
      bRam200b9718 = 1;
    }
  }
  return;
}


