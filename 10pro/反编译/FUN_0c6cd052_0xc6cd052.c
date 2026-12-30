// FUN_0c6cd052 @ 0xc6cd052  (thumb)

void FUN_0c6cd052(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *(char *)(param_4 + 4);
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c36f218(4,0x2ccd292b,0x2ccd294f,(int)cVar1,0x2ccd292b,param_2);
  }
  else {
    uVar2 = FUN_0c6cd72c();
    FUN_0c36f218(4,0x2ccd292b,0x2ccd2986,(int)cVar1,0x2ccd292b,uVar2);
    *param_1 = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  return;
}


