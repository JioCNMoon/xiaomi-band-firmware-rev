// alipay_union_code_init_payment_3 @ 0xc859cc8  (thumb)

void alipay_union_code_init_payment_3
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puStack_108;
  undefined *puStack_104;
  undefined *puStack_100;
  undefined1 auStack_fc [68];
  undefined *puStack_b8;
  undefined *puStack_b4;
  undefined *puStack_b0;
  undefined1 auStack_ac [68];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined1 auStack_5c [68];
  
  FUN_0ca4ef40(6,0,0x2ccbe27c,0x2ccbe0f8,0x2cdf64a4);
  if (puRam20116644 == (undefined4 *)0x0) {
    puRam20116644 = (undefined4 *)func_0x0c596910(0x38);
  }
  puVar1 = puRam20116644;
  puRam20116644[3] = param_2;
  puVar1[4] = param_4;
  *puVar1 = param_1;
  (**(code **)(param_2 + 0xc))(param_2,0,0x2ccbe298);
  uVar2 = FUN_0c89472c(param_1);
  FUN_0c895e70(uVar2,1);
  FUN_0c895e30(uVar2,0);
  FUN_0c895e80(uVar2,1);
  func_0x0c596e18(auStack_fc,0,0x44);
  puStack_108 = &UNK_0c85a445;
  puStack_104 = &UNK_0c85a0ed;
  puStack_100 = &UNK_0c85b0e9;
  iVar3 = FUN_0c894748(uVar2,&puStack_108);
  if (iVar3 != 0) {
    FUN_0c899fe8(iVar3,0);
  }
  func_0x0c596e18(auStack_ac,0,0x44);
  puStack_b8 = &UNK_0c85a3a5;
  puStack_b4 = &UNK_0c85a54d;
  puStack_b0 = &UNK_0c85afb1;
  iVar3 = FUN_0c894748(uVar2,&puStack_b8);
  if (iVar3 != 0) {
    FUN_0c899fe8(iVar3,0);
  }
  func_0x0c596e18(auStack_5c,0,0x44);
  uStack_68 = 0xc859e35;
  uStack_64 = 0xc8599e5;
  puStack_60 = &UNK_0c85a09d;
  iVar3 = FUN_0c894748(uVar2,&uStack_68);
  if (iVar3 != 0) {
    FUN_0c899fe8(iVar3,0);
  }
  FUN_0c894cf0(uVar2);
  uVar4 = FUN_0c895424(uVar2);
  func_0x0c597290(uVar4,2,0,0x1d0);
  FUN_0c885cd0(uVar4,10);
  FUN_0c885e8c(uVar4,0);
  func_0x0c595e50(uVar2,&UNK_0c85ad71,0xd,uVar2);
  func_0x0c595e50(uVar2,&UNK_0c85ad71,0xe,uVar2);
  return;
}


