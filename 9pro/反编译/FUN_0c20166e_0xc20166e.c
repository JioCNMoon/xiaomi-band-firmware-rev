// FUN_0c20166e @ 0xc20166e  (thumb)

int FUN_0c20166e(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  software_bkpt(0x27);
  if (param_1 - 1U < 0xb) {
    uVar1 = FUN_0c1ff340(param_1,param_2,0xfc90f669);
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


