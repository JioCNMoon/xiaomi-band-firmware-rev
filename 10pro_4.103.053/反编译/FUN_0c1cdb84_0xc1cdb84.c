// FUN_0c1cdb84 @ 0xc1cdb84  (thumb)

undefined4 FUN_0c1cdb84(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  undefined1 auStack_24 [12];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 1) {
    FUN_0c1cca78(0x2cbc60d8);
    iVar1 = FUN_0c37ac68(&uStack_68,*param_2);
    if (iVar1 == 0) {
      FUN_0ca46bb8(0x2cbc60f4);
      FUN_0ca4688c(0x2cbc5e74,auStack_24);
      FUN_0ca4688c(0x2cbc5e84,auStack_64);
      FUN_0ca4688c(0x2cbc5e98,uStack_68);
      FUN_0ca4688c(0x2cbc5eac,uStack_18);
      FUN_0ca4688c(0x2cbc5ecc,uStack_14);
    }
    else {
      FUN_0ca46bb8(0x2cbc6110);
    }
    uVar2 = 0;
  }
  else {
    FUN_0ca4688c(0x2cbc5f60,0x2cbc5f48);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


