// FUN_0c2015d4 @ 0xc2015d4  (thumb)

bool FUN_0c2015d4(int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((param_1 - 1U < 0xb) && (param_2 != 0)) && (param_3 != 0)) {
    uVar2 = FUN_0c1ff340();
    iVar3 = weatherCurrentWindSpeed(0x2c69279b,uVar2,param_2,param_3);
    if (param_3 == iVar3) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0xff;
    }
    bVar1 = iVar3 == 0;
  }
  else {
    FUN_0c06b0e8(3,0x2c6927b5,0x2c63be27,0x2c694beb,0x2c694f0d,param_1,param_3);
    bVar1 = false;
  }
  return bVar1;
}


