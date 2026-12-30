// FUN_0c2dd18c @ 0xc2dd18c  (thumb)

void FUN_0c2dd18c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c2d8408(param_1 + 2);
    if (iVar1 == 0) {
      uVar2 = FUN_0c2d81d0(param_1 + 2);
      FUN_0c06b0e8(4,0x2c6e3fcd,0x2c68b4ac,0x2c6e4b08,uVar2);
    }
    else {
      cdp_warn(iVar1,0);
    }
  }
  return;
}


