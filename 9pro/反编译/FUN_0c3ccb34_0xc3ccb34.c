// FUN_0c3ccb34 @ 0xc3ccb34  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ccb34(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c3ddbb4();
  if (iVar1 != 0) {
    FUN_0c3cbd5c();
  }
  uVar2 = 0x2c68ec59;
  if (cRam200b5efa == '\0') {
    uVar2 = 0x2c6af372;
  }
  FUN_0c06b0e8(6,0x2c74f839,0x2c6eee02,0x2c750faa,uVar2);
  bg_grad_stop(6,&UNK_0c44be15,0);
  FUN_0c3dbca6(0x2c64afbc,&UNK_0c44b8c1,0);
  bg_grad_stop(0xd,_FUN_0c3ccbdc,0);
  FUN_0c3ccae8(uRam200b6468);
  uRam200b6468 = 0;
  if ((cRam200b5ca0 == '\0') && (cRam200b5ca1 == '\0')) {
    FUN_0c06b0e8(4,0x2c74fafc,0x2c6eee02,0x2c750faa);
    HrO2V(1);
  }
  return;
}


