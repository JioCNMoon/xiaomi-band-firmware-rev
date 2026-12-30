// FUN_0c086c9c @ 0xc086c9c  (thumb)

void FUN_0c086c9c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  
  uVar1 = CONCAT44(param_2,param_1);
  if ((param_3 == 0) || (param_4 == 0)) {
    param_3 = 0;
    uVar1 = FUN_0c064b8a(0x2c5ea786,0x31);
  }
  FUN_0c086a8c((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),*(undefined4 *)(param_3 + 0x18),
               *(undefined4 *)(param_4 + 0x18));
  return;
}


