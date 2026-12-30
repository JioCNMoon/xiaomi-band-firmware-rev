// FUN_0c6ccfe6 @ 0xc6ccfe6  (thumb)

void FUN_0c6ccfe6(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *(char *)(param_4 + 4);
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c36f218(4,0x2ccd292b,0x2ccd28fa,(int)cVar1,0x2ccd292b,param_2);
    return;
  }
  uVar2 = FUN_0c6cd72c();
  FUN_0c36f218(4,0x2ccd292b,0x2ccd2931,(int)cVar1,0x2ccd292b,uVar2);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = 0;
  param_1[0x1f] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  (*(code *)0x27676d)(param_1 + 4,0,0x60);
  return;
}


