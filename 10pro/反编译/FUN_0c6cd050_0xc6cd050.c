// FUN_0c6cd050 @ 0xc6cd050  (thumb)

void FUN_0c6cd050(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (int)cRam2cd5489c;
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c36f218(4,0x2ccd292b,0x2ccd294f,iVar2,0x2ccd292b,param_2);
  }
  else {
    uVar1 = FUN_0c6cd72c();
    FUN_0c36f218(4,0x2ccd292b,0x2ccd2986,iVar2,0x2ccd292b,uVar1);
    *param_1 = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  return;
}


