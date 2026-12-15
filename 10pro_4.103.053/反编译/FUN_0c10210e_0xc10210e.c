// FUN_0c10210e @ 0xc10210e  (thumb)

undefined8
FUN_0c10210e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8)

{
  int unaff_r4;
  int unaff_r5;
  
  if (!SBORROW4(unaff_r4,0xa0)) {
    return param_8;
  }
  if (unaff_r5 != 0x57) {
    return CONCAT44(param_2,param_5);
  }
  return CONCAT44(param_5,param_1);
}


