// FUN_0c2a1830 @ 0xc2a1830  (thumb)

undefined4
FUN_0c2a1830(undefined4 param_1,undefined4 param_2,byte *param_3,uint param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  
  if ((((3 < param_4) && (*param_3 - 0x30 < 10)) && (param_3[1] - 0x30 < 10)) &&
     ((param_3[2] - 0x30 < 10 && (param_3[3] == 0x20)))) {
    FUN_0ca48520(param_3,0,10);
    uVar1 = FUN_0c2ca598();
    *param_5 = uVar1;
    return 1;
  }
  return 0;
}


