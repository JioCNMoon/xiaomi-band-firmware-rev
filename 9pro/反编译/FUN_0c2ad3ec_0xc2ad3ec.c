//  @ 0xc2ad3ec  (thumb)

void FUN_0c2ad3ec(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  char acStack_38 [8];
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam200cf419 == '\0') {
    func_0x0c06b0e8(3,0x2c6d2f44,0x2c6d2b51,0x2c6d4e6b);
  }
  else if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    if (*(int *)(param_1 + 0xc) == 0) {
      func_0x0c1c2cf2(uRam200cf5d8);
      func_0x0c2ea340(acStack_38,7);
      if (acStack_38[0] == '\x01') {
        if (iRam200cf5d4 == 0) {
          iRam200cf5d4 = func_0x0c3cce60(0xe0000006,0x2c6d29da);
        }
        func_0x0c3ce890(iRam200cf5d4);
        uVar1 = func_0x0c1deba0(uRam200cf5d8);
        func_0x0c1e17d8(uVar1,0x2c6d0179);
        func_0x0c1bafe2(uVar1,2,0,0x28);
        uVar2 = func_0x0c1debbc(uRam200cf5d8);
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        func_0x0c471dd4(&uStack_30);
        iVar3 = func_0x0c434c78(&uStack_30,0x2c6af562);
        if (iVar3 != 0) {
          iVar3 = func_0x0c434c78(&uStack_30,0x2c6af575);
          if (iVar3 == 0) {
            iVar3 = 1;
          }
          else {
            iVar3 = 2;
          }
        }
        func_0x0c06b0e8(6,0x2c6d2f7f,0x2c6d2f6e,0x2c6d4e2c,&uStack_30,iVar3);
        if (iVar3 == 2) {
          uVar4 = 0x200c90b8;
        }
        else {
          uVar4 = 0x200ba28c;
        }
        uVar4 = func_0x0c2f3b20(uVar4);
        func_0x0c1c305a(uVar2,uVar4,0);
        func_0x0c1b913a(uVar2,0x130);
        func_0x0c1c308a(uVar2,2,0);
        func_0x0c1bc8b8(uVar2,uVar1,0xe,0,0x10);
        uVar1 = func_0x0c0645e0(0x2c6d29f8);
        func_0x0c1e3e08(uVar2,uVar1);
        uVar1 = func_0x0c1debbc(uRam200cf5d8);
        uVar2 = func_0x0c2f3b20(0x200ceb68);
        func_0x0c1c305a(uVar1,uVar2,0);
        func_0x0c1bafe2(uVar1,5,0,0xffffffe2);
        uRam200cf2d0 = 3;
        func_0x0c1e4450(uVar1,0x2c7af0ac);
        if (iRam200cf580 == 0) {
          iRam200cf580 = func_0x0c1da288(&UNK_0c330fe1,1000,uVar1);
        }
        bVar5 = 0x14;
      }
      else {
        func_0x0c1c2cf2(uRam200cf5d8);
        uRam200cf5d8 = func_0x0c42964c(uRam200cf5d8);
        func_0x0c06b0e8(6,0x2c6d2f9c,0x2c6d2f15,0x2c6d4e6b);
        bVar5 = 4;
      }
      uStack_28 = 0;
      uStack_30 = (uint)bVar5;
      uStack_2c = uStack_28;
      func_0x0c3ddc68(&uStack_30);
    }
    else {
      FUN_0c2ad0d0();
    }
  }
  return;
}


