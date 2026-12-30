// FUN_0c201638 @ 0xc201638  (thumb)

bool FUN_0c201638(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 - 1U < 0xb) {
    uVar2 = FUN_0c1ff340();
    iVar3 = weatherCurrentDressIndex(0x2c69279b,uVar2);
    bVar1 = iVar3 == 0;
  }
  else {
    FUN_0c06b0e8(3,0x2c6927d7,0x2c63be27,0x2c694a54,param_1);
    bVar1 = false;
  }
  return bVar1;
}


