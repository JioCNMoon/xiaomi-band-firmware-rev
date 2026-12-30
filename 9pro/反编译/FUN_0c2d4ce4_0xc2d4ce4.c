// FUN_0c2d4ce4 @ 0xc2d4ce4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d4ce4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_48 [4];
  undefined *puStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined4 uStack_2c;
  
  FUN_0c06b0e8(6,0x2c6e087f,0x2c6e4987,0x2c6e0ef5);
  iRam200d021c = param_2;
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c68e00b,0x2c6923b3,0x2c6e0ef5);
  }
  else {
    uRam200d020e = 0;
    uRam200d02c4 = 0;
    iRam200d01b0 = param_3;
    iVar1 = FUN_0c2ccf70(param_3);
    if (iVar1 == 0) {
      FUN_0c2d8468(param_2);
    }
    else {
      FUN_0c1c2cf2(param_2);
      FUN_0c1bc880(param_2);
      uVar2 = FUN_0c3bdbdc(param_2);
      uRam200d0218 = uVar2;
      if (iRam200d01b0 == 0) {
        uVar3 = FUN_0c0645e0(0x2c6de000);
      }
      else {
        uVar3 = FUN_0c0645e0(0x2c6de002);
      }
      uVar2 = FUN_0c4340b0(uVar2,uVar3,1,0);
      uVar3 = async_cb();
      FUN_0c1f01a2(uVar2,uVar3);
      func_0x0c4349c0(auStack_48,0,0x28);
      puStack_44 = &UNK_0c354fdd;
      puStack_40 = &UNK_0c354e51;
      puStack_3c = &UNK_0c3560e1;
      puStack_34 = &UNK_0c3550a9;
      puStack_30 = &UNK_0c3550fd;
      uStack_2c = _FUN_0c2d4e44;
      FUN_0c1baf58(uRam200d0218,0x150,0x1e0);
      FUN_0c1f0074(uRam200d0218,0);
      FUN_0c1c2eea(uRam200d0218,0x40,0);
      FUN_0c1c2efa(uRam200d0218,0x20,0);
      uVar2 = uRam200d0218;
      FUN_0c3bdbf8(uRam200d0218,auStack_48);
      FUN_0c3c1f72(uVar2,0);
      is_group_def(uRam200d0218);
      FUN_0c3be6bc(uRam200d0218,1);
      uRam200d020e = 1;
    }
  }
  return;
}


