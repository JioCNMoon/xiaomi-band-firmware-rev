// FUN_0c06ff5c @ 0xc06ff5c  (thumb)

undefined4 FUN_0c06ff5c(int param_1,int param_2,undefined4 param_3)

{
  undefined8 uVar1;
  
  uVar1 = CONCAT44(param_3,param_1);
  if ((param_1 == 0) || (param_2 == 0xff)) {
    uVar1 = FUN_0c064b8a(0x2c5e5b30,0x143,0);
  }
  FUN_0c06d7a8(*(undefined4 *)((int)uVar1 + param_2 * 0x10 + 4),(int)((ulonglong)uVar1 >> 0x20));
  return 0;
}


