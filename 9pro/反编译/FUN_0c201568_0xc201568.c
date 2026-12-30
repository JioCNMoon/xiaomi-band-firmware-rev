// FUN_0c201568 @ 0xc201568  (thumb)

bool FUN_0c201568(int param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c1ff340();
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  if (((param_1 - 1U < 0xb) && (iVar3 != 0)) && (param_3 != (int *)0x0)) {
    iVar2 = weatherCurrentHumidity(0x2c69279b);
    if ((iVar2 == 0) ||
       (iVar3 = weatherCurrentChanceOfRain(0x2c69279b,(int)uVar4,iVar3,iVar2), iVar3 == 0)) {
      iVar3 = 0xff;
    }
    else {
      *param_3 = iVar3;
      iVar3 = 0;
    }
    bVar1 = iVar3 == 0;
  }
  else {
    FUN_0c06b0e8(3,0x2c69277b,0x2c63be27,0x2c694cc2,(int)uVar4);
    bVar1 = false;
  }
  return bVar1;
}


