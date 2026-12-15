// FUN_0c4d01d8 @ 0xc4d01d8  (thumb)

undefined8
FUN_0c4d01d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 extraout_r1;
  undefined8 uVar1;
  
  FUN_0ca4ef40(6,0,0x2cc20688,0x2cc20674,1099);
  uVar1 = FUN_0c4c1004(param_1,extraout_r1,param_5,param_6);
  if ((int)uVar1 == 0) {
    FUN_0c4c1a20(param_1,(int)((ulonglong)uVar1 >> 0x20),param_5,param_6);
    FUN_0c4c16b4(param_1,7,param_3,param_4,0x2cc206e4);
    return 0x200000000;
  }
  FUN_0ca4ef40(3,0,0x2cc206ac,0x2cc20674,0x44d);
  return 0x600000000;
}


