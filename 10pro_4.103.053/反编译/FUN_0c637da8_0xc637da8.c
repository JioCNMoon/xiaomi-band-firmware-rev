// FUN_0c637da8 @ 0xc637da8  (thumb)

void FUN_0c637da8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *puStack_b0;
  undefined1 auStack_ac [68];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined1 auStack_5c [72];
  
  pcVar3 = (code *)*puRam200eade4;
  uVar1 = FUN_0c633718();
  (*pcVar3)(uVar1,0);
  FUN_0c8abb98(0);
  func_0x0c595d88(param_1,0);
  uVar1 = func_0x0c595bb0(param_1);
  FUN_0c909258();
  func_0x0c596248(uVar1,0x150,0x1e0);
  func_0x0c595d88(uVar1,0);
  func_0x0c5964b8(uVar1,4);
  func_0x0c5964b8(uVar1,0x10);
  uRam200d9b30 = FUN_0c89472c(uVar1);
  FUN_0c895e30(uRam200d9b30,0);
  FUN_0c895e70(uRam200d9b30,1);
  func_0x0c596248(uRam200d9b30,0x150,0x1e0);
  func_0x0c596e18(auStack_ac,0,0x44);
  uStack_b8 = 0xc637275;
  uStack_b4 = 0xc636d05;
  puStack_b0 = &UNK_0c638039;
  func_0x0c596e18(auStack_5c,0,0x44);
  uStack_68 = 0xc636d2d;
  uStack_64 = 0xc636cdd;
  puStack_60 = &UNK_0c637f59;
  uRam200d9b38 = FUN_0c894748(uRam200d9b30,&uStack_b8);
  uRam200d9b34 = FUN_0c894748(uRam200d9b30,&uStack_68);
  FUN_0c894cf0(uRam200d9b30);
  if (param_2 == 0x66) {
    FUN_0ca4ef40(6,0,0x2cc50fdc,0x2cc4e0d8,0x2cdc8e24);
    FUN_0c897dc0(uRam200d9b30,uRam200d9b38,0);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc51000,0x2cc4e0d8,0x2cdc8e24);
    FUN_0c897dc0(uRam200d9b30,uRam200d9b34,0);
  }
  FUN_0c895424(uRam200d9b30);
  FUN_0c637b9c(1);
  iVar2 = FUN_0c633804();
  if (iVar2 != 0) {
    (**(code **)(iVar2 + 0x48))(iVar2,7);
    (**(code **)(iVar2 + 0xb8))(iVar2,&UNK_0c637f19,param_1,0);
    (**(code **)(iVar2 + 0x20))(iVar2);
  }
  return;
}


