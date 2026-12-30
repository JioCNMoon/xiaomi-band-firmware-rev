// FUN_0c453bdc @ 0xc453bdc  (thumb)

void FUN_0c453bdc(uint param_1,byte *param_2,int *param_3)

{
  byte bVar1;
  uint uVar2;
  float fVar3;
  
  if (param_1 < 0x65) {
    *param_3 = 1;
    uVar2 = param_1 & 0xff;
  }
  else {
    fVar3 = (float)FUN_0c488238((float)param_1 / 100.0);
    *param_3 = (uint)(0.0 < fVar3) * (int)fVar3;
    fVar3 = (float)FUN_0c488238((float)param_1 / fVar3);
    uVar2 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xff;
  }
  *param_2 = (byte)uVar2;
  FUN_0c06b0e8(6,0x2c77ceae,0x2c63f466,0x2c77e64f,param_1,*param_3,uVar2);
  bVar1 = *param_2;
  if (99 < bVar1) {
    bVar1 = 100;
  }
  *param_2 = bVar1;
  return;
}


