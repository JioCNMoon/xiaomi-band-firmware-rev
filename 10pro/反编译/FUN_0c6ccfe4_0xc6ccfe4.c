// FUN_0c6ccfe4 @ 0xc6ccfe4  (thumb)

void FUN_0c6ccfe4(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (int)cRam2cd5489c;
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c36f218(4,0x2ccd292b,0x2ccd28fa,iVar2,0x2ccd292b,param_2);
    return;
  }
  uVar1 = FUN_0c6cd72c();
  FUN_0c36f218(4,0x2ccd292b,0x2ccd2931,iVar2,0x2ccd292b,uVar1);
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


