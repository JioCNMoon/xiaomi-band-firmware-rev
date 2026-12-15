// FUN_0c255e64 @ 0xc255e64  (thumb)

undefined8
FUN_0c255e64(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,int param_6)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_4 - 2U < 2) {
    uVar2 = FUN_0c226198(param_1,4,0x2cbe2f54);
    return uVar2;
  }
  if ((param_6 == -1) || (param_6 == 2)) {
    iVar1 = FUN_0c25582c(param_1);
    if (iVar1 < 0) {
      return 0x600000000;
    }
  }
  return 0x300000000;
}


