//  @ 0xc2daed4  (thumb)

void FUN_0c2daed4(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_3c [24];
  
  iVar7 = *param_1;
  func_0x0c06b0e8(7,0x2c6e3a16);
  uVar1 = uRam200d06ac;
  if (*(char *)(iVar7 + 0x1d0) != '\0') {
    if (*(char *)(iVar7 + 0x1d4) == '\0') {
      iVar3 = func_0x0c1c075e(uRam200d06ac);
      uVar1 = func_0x0c1bf09c(uVar1);
      func_0x0c1c2faa(uVar1,0,0);
      func_0x0c1baf58(uVar1,0x150,0x27d1);
      uVar2 = func_0x0c1c13ec();
      func_0x0c1c2f3a(uVar1,uVar2,0);
      func_0x0c1c2f4a(uVar1,0,0);
      func_0x0c1c96c0(uVar1,1);
      uVar2 = func_0x0c1c073c(uRam200d06ac,iVar3 + -2);
      func_0x0c1bc8b8(uVar1,uVar2,0xe,0,0x14);
      for (uVar6 = 0; uVar6 < *(ushort *)(iVar7 + 0x1d6); uVar6 = uVar6 + 1) {
        iVar3 = (int)(short)uVar6;
        uVar2 = func_0x0c1bf09c(uVar1);
        func_0x0c1f0074(uVar2,0);
        func_0x0c1bbaba(uVar2,0x10);
        uVar4 = func_0x0c1c13ec();
        func_0x0c1c2f3a(uVar2,uVar4,0);
        func_0x0c1c2f4a(uVar2,0x19,0);
        func_0x0c1c2faa(uVar2,0);
        func_0x0c1c309a(uVar2,0x55,0);
        func_0x0c1baf58(uVar2,0x144,0x8c);
        uVar4 = func_0x0c1debbc(uVar2);
        func_0x0c1baf58(uVar4,0x40);
        func_0x0c1bafe2(uVar4,1,0x1e,0x26);
        func_0x0c068300(auStack_3c,0x2c77f1f0,iVar3 + 1);
        func_0x0c1e3e08(uVar4,auStack_3c);
        func_0x0c1c308a(uVar4,2,0);
        func_0x0c1c309a(uVar4,0x7fff,0);
        uVar5 = func_0x0c1c13ec();
        func_0x0c1c2f3a(uVar4,uVar5,0);
        func_0x0c1c2f4a(uVar4,0x19,0);
        func_0x0c2eebd0();
        func_0x0c1c0d2c(uVar4,0x200cafa0,0);
        func_0x0c1c2d28(uVar4,0x200cafa0,0);
        func_0x0c1c0d2c(uVar4,0x200c9088,0);
        func_0x0c1c2d28(uVar4,0x200c9088,0);
        uVar5 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar4,uVar5,0);
        func_0x0c1c304a(uVar4,0xff,0);
        uVar4 = func_0x0c1debbc(uVar2);
        func_0x0c1e44d8(uVar4,1);
        func_0x0c1baf58(uVar4,0x130,0x30);
        func_0x0c1bafe2(uVar4,1,0x72,0x1b);
        func_0x0c1e3e08(uVar4,*(undefined4 *)(*(int *)(iVar7 + 0x1d8) + iVar3 * 8 + 4));
        func_0x0c1c308a(uVar4,1,0);
        func_0x0c44f0b8(uVar4);
        uVar5 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar4,uVar5,0);
        func_0x0c1c304a(uVar4,0xff,0);
        uVar2 = func_0x0c1debbc(uVar2);
        func_0x0c1e44d8(uVar2,1);
        func_0x0c1baf58(uVar2,0x130,0x22);
        func_0x0c1bafe2(uVar2,1,0x72,0x4d);
        func_0x0c1e3e08(uVar2,*(undefined4 *)(*(int *)(iVar7 + 0x1d8) + iVar3 * 8));
        func_0x0c1c308a(uVar2,1,0);
        func_0x0c4336dc(uVar2);
        uVar4 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar2,uVar4,0);
      }
      func_0x0c269448(uVar1);
    }
    else {
      func_0x0c1c2cf2();
      uVar1 = func_0x0c1debbc(uRam200d06ac);
      func_0x0c44f0b8();
      uVar2 = func_0x0c1c13ec();
      func_0x0c1c303a(uVar1,uVar2,0);
      func_0x0c1c304a(uVar1,0x66,0);
      func_0x0c1e44d8(uVar1,0);
      func_0x0c1b913a(uVar1,0x130);
      func_0x0c1c308a(uVar1,2,0);
      func_0x0c1bafe2(uVar1,2,0,0xfa);
      func_0x0c1e3e08(uVar1,0x2c6e3a34);
    }
  }
  return;
}


