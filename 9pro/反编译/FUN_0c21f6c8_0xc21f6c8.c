// FUN_0c21f6c8 @ 0xc21f6c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c21f6c8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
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
  
  piVar1 = _FUN_0c21f81c;
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    if (*_FUN_0c21f81c != 0) {
      FUN_0c1c2cf2();
      uRam200cb6a8 = FUN_0c44f104(*piVar1);
      FUN_0c3bfb10(uRam200cb6a8,_FUN_0c21f824);
      FUN_0c1c308a(uRam200cb6a8,1,0);
      uVar2 = uRam200cb6a8;
      uVar3 = FUN_0c2f3b20(0x200ba28c);
      FUN_0c1c305a(uVar2,uVar3,0);
      FUN_0c1c303a(uRam200cb6a8,0xffffffff,0);
      FUN_0c1bafe2(uRam200cb6a8,2,0);
      iVar4 = FUN_0c3be8b4(*piVar1);
      FUN_0c1b916c(iVar4,0x1a4);
      FUN_0c1bafe2(iVar4,5,0);
      *(undefined1 *)(iVar4 + 0x5b) = 0;
      FUN_0c3bea8c(iVar4,0);
      FUN_0c3be6bc(iVar4,1);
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
      FUN_0c3be8d0(iVar4,&puStack_98);
      FUN_0c3be8d0(iVar4,&puStack_78);
      FUN_0c3be8d0(iVar4,&puStack_58);
      FUN_0c3be8d0(iVar4,&puStack_38);
      lv_calendar(iVar4);
      iRam200cb42c = FUN_0c3be964(iVar4);
      FUN_0c1bafe2(iRam200cb42c,5,0,0xfffffffd);
      *(undefined4 *)(iRam200cb42c + 0x24) = 0xe000e;
      FUN_0c3c844c();
      FUN_0c3c857e(iRam200cb42c,0);
    }
  }
  return;
}


