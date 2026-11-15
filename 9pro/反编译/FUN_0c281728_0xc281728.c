//  @ 0xc281728  (thumb)

void FUN_0c281728(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined1 auStack_44 [4];
  int iStack_40;
  undefined4 uStack_34;
  uint uStack_2c;
  
  iVar2 = iRam200cdf28;
  if (iRam200cdecc != 0) {
    uVar5 = (uint)*(byte *)(param_1 + 0xc);
    if (iRam200cdf28 == 0) {
      func_0x0c06b0e8(3,0x2c6bf70e,0x2c624167,0x2c6bfec7);
    }
    else {
      func_0x0c066740(0x200cde1c,0x14);
      iRam200cdec8 = func_0x0c3c8ca8(iVar2);
      *(byte *)(iRam200cdec8 + 0x4c) = *(byte *)(iRam200cdec8 + 0x4c) & 0xfe;
      func_0x0c3c8ab4();
      iVar2 = iRam200cdec8;
      *(undefined **)(iRam200cdec8 + 0x54) = &UNK_0c2f91d5;
      iVar1 = func_0x0c1f1d6c(iVar2,0);
      func_0x0c4349c0(auStack_44,0,0x24);
      puStack_48 = &UNK_0c2f92c9;
      iStack_40 = iVar2;
      uStack_34 = 0xc2fa005;
      uStack_2c = uVar5;
      if (uVar5 == 3) {
        uRam200cde9e = 0;
        uStack_34 = 0xc2fa079;
        iVar2 = func_0x0c0645e0(0x2c6bf733);
        if (iVar2 != 0) {
          uStack_58 = 0x2c68b51d;
          uStack_50 = 0x2c68b544;
          uStack_54 = 0xff333333;
          uStack_4c = 0xff277af7;
          uVar3 = func_0x0c2f3b20(0x200c90a8);
          uVar4 = func_0x0c1bf09c(iVar1);
          *(undefined4 *)(iVar1 + 0x38) = uVar4;
          func_0x0c1baf58(uVar4,0x150,0x1e0);
          func_0x0c1f0074(*(undefined4 *)(iVar1 + 0x38),0,0);
          func_0x0c1bbaba(*(undefined4 *)(iVar1 + 0x38),2);
          func_0x0c1bbaba(*(undefined4 *)(iVar1 + 0x38),0x10);
          func_0x0c1c2f4a(*(undefined4 *)(iVar1 + 0x38),0,0);
          func_0x0c1c2faa(*(undefined4 *)(iVar1 + 0x38),0,0);
          uVar4 = func_0x0c1debbc(*(undefined4 *)(iVar1 + 0x38));
          func_0x0c1c305a(uVar4,uVar3,0);
          func_0x0c1baf58(uVar4,0x150,0x27d1);
          func_0x0c1c2f0a(uVar4,0x30,0);
          func_0x0c1c2f1a(uVar4,0x30,0);
          func_0x0c1e3e08(uVar4,iVar2);
          func_0x0c1c303a(uVar4,0xffffffff,0);
          *(undefined4 *)(iVar1 + 0x44) = uVar4;
          func_0x0c1f4e48(iVar1,5,&puStack_48,2,&uStack_58);
          func_0x0c1bc880(iVar1);
          func_0x0c1bafe2(*(undefined4 *)(iVar1 + 0x38),2,0,0x60);
          func_0x0c1bafe2(*(undefined4 *)(iVar1 + 0x44),2,0,0x10);
          func_0x0c1bafe2(*(undefined4 *)(iVar1 + 0x54),4,0x55,0xffffffdc);
          func_0x0c1bafe2(*(undefined4 *)(iVar1 + 0x58),6,0xffffffab,0xffffffdc);
        }
      }
      else {
        func_0x0c1f4f60(iVar1,5,0,*(undefined4 *)(uVar5 * 4 + 0x200cde44),0,&puStack_48,2);
      }
    }
  }
  return;
}


