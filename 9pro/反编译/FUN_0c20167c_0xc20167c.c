// FUN_0c20167c @ 0xc20167c  (thumb)

int FUN_0c20167c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 - 1U < 0xb) {
    uVar1 = FUN_0c1ff340();
    iVar2 = weatherCurrentHumidity(0x2c69279b,uVar1);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
  }
  else {
    FUN_0c06b0e8(3,0x2c6927f2,0x2c63be27,0x2c6948d1,0xb);
    iVar2 = 0;
  }
  return iVar2;
}


