// dump_tasks_2 @ 0xc70fc78  (thumb)

void dump_tasks_2(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [436];
  
  FUN_0c8a991c(0x230002);
  FUN_0ca4ef40(6,0,0x2cc7ae54,0x2cc7b4b4,0x2cdd605c);
  if (iRam2010a2f8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7acd8,0x2cc7b4b4,0x2cdd605c);
  }
  else if (*(uint *)(iRam2010a2f8 + 0x1c) != 0 ||
           *(uint *)(iRam2010a2f8 + 0x1c) < (uint)(5 < *(uint *)(iRam2010a2f8 + 0x18))) {
    FUN_0c8edbd8();
    iVar1 = iRam2010a2f8;
    *(undefined4 *)(iRam2010a2f8 + 0x18) = 5;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
  }
  func_0x0c596e18(auStack_1c8,0,0x1b0);
  uStack_1d4 = 0xc871e21;
  uStack_1d0 = 0;
  uStack_1cc = 0;
  FUN_0c8a924c(auStack_1c8,0);
  FUN_0c8a917c(auStack_1c8,1);
  FUN_0c8a923c(auStack_1c8,0xc70fa69);
  FUN_0c8a921c(auStack_1c8,0xc70f89d);
  FUN_0c8a922c(auStack_1c8,0xc70f839);
  FUN_0c8a99ac(auStack_1c8,0x230000);
  FUN_0c8a99bc(auStack_1c8,0xb);
  FUN_0c8a993c(auStack_1c8,1);
  FUN_0c8a992c(auStack_1c8,param_1);
  FUN_0c8a91dc(auStack_1c8,&UNK_0c710035);
  FUN_0c8a91ec(auStack_1c8,0xc70fab5);
  FUN_0c8a916c(auStack_1c8,&UNK_0c71010d);
  FUN_0c8a9ba8(auStack_1c8,&uStack_1d4,0);
  FUN_0c8a9284(auStack_1c8,0);
  FUN_0c8a91ac(auStack_1c8,1);
  FUN_0c902e20(auStack_1c8,1);
  FUN_0c8a9264(auStack_1c8,0xffffffff);
  FUN_0c8a9274(auStack_1c8,0xffffffff);
  FUN_0c8a9194(auStack_1c8,0);
  FUN_0c8a9314(auStack_1c8);
  FUN_0ca4ef40(6,0,0x2cc7ae7c,0x2cc7b4b4,0x2cdd6128);
  return;
}


