// FUN_0c06c500 @ 0xc06c500  (thumb)

undefined4
FUN_0c06c500(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c486a24(0x3ff0bdc0,0xf42,uRam20096908,0,param_4);
  uVar1 = (undefined4)uVar2;
  if ((int)((ulonglong)uVar2 >> 0x20) != 0) {
    uVar1 = 0xffffffff;
  }
  *param_2 = uVar1;
  return 0;
}


