//  @ 0xc21f6c8  (thumb)

void FUN_0c21f6c8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puStack_98;
  undefined *puStack_94;
  undefined *puStack_90;
  undefined1 auStack_8c [20];
  undefined *puStack_78;
  undefined *puStack_74;
  undefined *puStack_70;
  undefined1 auStack_6c [20];
  undefined *puStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  undefined1 auStack_4c [20];
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined1 auStack_2c [24];
  
  if (((*(byte *)(param_1 + 8) & 0x7f) == 7) && (iRam200cb55c != 0)) {
    func_0x0c1c2cf2();
    uRam200cb6a8 = func_0x0c44f104(iRam200cb55c);
    func_0x0c3bfb10(uRam200cb6a8,0x2c68b59f);
    func_0x0c1c308a(uRam200cb6a8,1,0);
    uVar1 = uRam200cb6a8;
    uVar2 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c1c305a(uVar1,uVar2,0);
    func_0x0c1c303a(uRam200cb6a8,0xffffffff,0);
    func_0x0c1bafe2(uRam200cb6a8,2,0);
    iVar3 = func_0x0c3be8b4(iRam200cb55c);
    func_0x0c1b916c(iVar3,0x1a4);
    func_0x0c1bafe2(iVar3,5,0);
    *(undefined1 *)(iVar3 + 0x5b) = 0;
    func_0x0c3bea8c(iVar3,0);
    func_0x0c3be6bc(iVar3,1);
    func_0x0c4349c0(auStack_8c,0,0x14);
    puStack_98 = &UNK_0c29fcc9;
    puStack_94 = &UNK_0c29ec61;
    puStack_90 = &UNK_0c29ec45;
    func_0x0c4349c0(auStack_6c,0,0x14);
    puStack_78 = &UNK_0c29fd99;
    puStack_74 = &UNK_0c29ec85;
    puStack_70 = &UNK_0c29ec69;
    func_0x0c4349c0(auStack_4c,0,0x14);
    puStack_58 = &UNK_0c29fe59;
    puStack_54 = &UNK_0c29ec8b;
    puStack_50 = &UNK_0c29f05d;
    func_0x0c4349c0(auStack_2c,0,0x14);
    puStack_38 = &UNK_0c29ff19;
    puStack_34 = &UNK_0c29ec91;
    puStack_30 = &UNK_0c29f1b9;
    func_0x0c3be8d0(iVar3,&puStack_98);
    func_0x0c3be8d0(iVar3,&puStack_78);
    func_0x0c3be8d0(iVar3,&puStack_58);
    func_0x0c3be8d0(iVar3,&puStack_38);
    func_0x0c3bf400(iVar3);
    iRam200cb42c = func_0x0c3be964(iVar3);
    func_0x0c1bafe2(iRam200cb42c,5,0,0xfffffffd);
    *(undefined4 *)(iRam200cb42c + 0x24) = 0xe000e;
    func_0x0c3c844c();
    func_0x0c3c857e(iRam200cb42c,0);
  }
  return;
}


