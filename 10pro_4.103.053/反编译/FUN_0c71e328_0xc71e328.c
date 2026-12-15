// FUN_0c71e328 @ 0xc71e328  (thumb)

void FUN_0c71e328(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0ca4ef40(6,0,0x2cc7f3d8,0x2cc7e328,0x2cdd7480);
  iVar1 = iRam2010bd40;
  uRam2010bd2a = 0;
  uRam2010bd29 = 0;
  if (iRam2010bd40 != 0) {
    (**(code **)(iRam2010bd40 + 0x28))(iRam2010bd40,0);
    (**(code **)(iVar1 + 0x30))(iVar1,0);
  }
  if (iRam2010bd48 != 0) {
    FUN_0c280a18();
    FUN_0c278508(iRam2010bd48,0xc71e311);
    iRam2010bd48 = 0;
  }
  if (iRam2010bd3c != 0) {
    FUN_0c71d588();
    iRam2010bd3c = 0;
  }
  uRam2010bd34 = 0;
  uRam2010bd38 = 0;
  if (iRam2010bd30 != 0) {
    func_0x0c596b38();
    iRam2010bd30 = 0;
    uRam2010bd2c = 0;
  }
  if (iRam2010bd4c != 0) {
    if (*(int *)(iRam2010bd4c + 0x44) != 0) {
      func_0x0c596ec8(*(int *)(iRam2010bd4c + 0x44));
      *(undefined4 *)(iRam2010bd4c + 0x44) = 0;
    }
    func_0x0c596b38();
    iRam2010bd4c = 0;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x54))(iVar1);
      iVar2 = (**(code **)(iVar1 + 0x38))(iVar1);
      if (iVar2 != 0) {
        FUN_0ca4ef40(6,0,0x2cc7f3f0,0x2cc7e328,0x2cdd7480);
        (**(code **)(iVar1 + 0x1c))(iVar1);
      }
      FUN_0c71db80(iVar1);
      iRam2010bd40 = 0;
    }
  }
  return;
}


