//  @ 0xc2563fc  (thumb)

void FUN_0c2563fc(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [4];
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  
  uRam200cd114 = param_2;
  func_0x0c3be6bc(param_2,1);
  uRam200cd32c = func_0x0c3be6a0(param_2);
  uRam200cd334 = func_0x0c3be6a0(param_2);
  FUN_0c24f1a8();
  FUN_0c24ee88();
  func_0x0c3be6bc(uRam200cd32c,1);
  uVar2 = func_0x0c3bdbdc(uRam200cd32c);
  func_0x0c1bea14(uVar2,0xc);
  func_0x0c3be6bc(uVar2,1);
  func_0x0c1baf58(uVar2,0x150,0x27d1);
  func_0x0c1baf42(uVar2,0,0x44);
  func_0x0c1f0074(uVar2,0);
  func_0x0c1c2efa(uVar2,0x20,0);
  func_0x0c4349c0(auStack_40,0,0x28);
  puStack_3c = &UNK_0c2ceead;
  puStack_38 = &UNK_0c2d2475;
  puStack_34 = &UNK_0c2d2511;
  puStack_2c = &UNK_0c2ceec5;
  puStack_28 = &UNK_0c2ceecd;
  puStack_24 = &UNK_0c2ceee5;
  func_0x0c3bdbf8(uVar2,auStack_40);
  func_0x0c3c1ff2(uVar2);
  uVar1 = uRam200cd32c;
  uVar3 = func_0x0c0645e0(0x2c6ae7b2);
  uRam200cd018 = func_0x0c4340b0(uVar1,uVar3,1,0);
  uRam200cd010 = uVar2;
  FUN_0c24f674();
  if (param_3 != (char *)0x0) {
    if (*param_3 == 'e') {
      FUN_0c24faf8();
    }
    else if (*param_3 == 'f') {
      FUN_0c24fb60();
    }
  }
  return;
}


