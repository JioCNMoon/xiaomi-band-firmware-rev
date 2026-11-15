//  @ 0xc2a951c  (thumb)

void FUN_0c2a951c(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined1 uStack_3d;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  iVar6 = *(int *)(param_1 + 0xc);
  if (iVar6 == 0) {
    if (*(int *)(iRam200cf19c + 0x54) == 1) {
      FUN_0c2a3816(iRam200cf140,1,2);
    }
    uStack_3d = (undefined1)iRam200cf140;
    FUN_0c2a8db4(&uStack_3d,1,0x2c68b14e);
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = 0x40001;
    uStack_28 = 0xc436481;
    uStack_1c = 0xc4364bd;
    func_0x0c3ca7b4(auStack_3c);
  }
  else if (iVar6 == 1) {
    if ((*(int *)(iRam200cf19c + 0xc) != 0) && (iVar6 = func_0x0c3bba44(), iVar6 != 0)) {
      bVar4 = func_0x0c065b16();
      uVar5 = (uint)bVar4;
      uVar1 = uVar5;
      uVar2 = uRam200c8d0c;
      uVar3 = uRam200c8d14;
      if ((iRam200cf140 != 0) &&
         ((uVar1 = uRam200c8d04, uVar2 = uVar5, iRam200cf140 != 1 &&
          (uVar2 = uRam200c8d0c, uVar3 = uVar5, iRam200cf140 != 2)))) {
        uVar3 = uRam200c8d14;
        uRam200c8d1c = uVar5;
      }
      uRam200c8d14 = uVar3;
      uRam200c8d0c = uVar2;
      uRam200c8d04 = uVar1;
      FUN_0c2a8ac8(0x2c68b0d8,&UNK_0c323069,0x200c8d04,0x20);
      func_0x0c4349f0(0x200c9054,0x200c8d04,0x20);
    }
    func_0x0c1c2cf2(uRam200cf1a4);
    FUN_0c2a312c();
    FUN_0c2a3ea0();
  }
  else if (iVar6 == 2) {
    func_0x0c1c2cf2(uRam200cf1a4);
    FUN_0c2a312c();
    FUN_0c2a4180();
  }
  else if (iVar6 == 3) {
    func_0x0c1c2cf2(uRam200cf1a4);
    FUN_0c2a312c();
    FUN_0c2a4d74();
  }
  return;
}


