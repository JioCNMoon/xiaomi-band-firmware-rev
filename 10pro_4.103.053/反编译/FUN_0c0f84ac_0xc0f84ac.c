// FUN_0c0f84ac @ 0xc0f84ac  (thumb)

undefined8 FUN_0c0f84ac(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 unaff_r4;
  
  *(char *)(param_2 + 4) = (char)param_2;
  if ((((param_4 & 0xff) == 0 && (param_4 >> 8 & 0xff) == 0) && (param_4 >> 0x10 & 0xff) == 0) &&
      param_4 >> 0x18 == 0) {
    return CONCAT44(param_2,0xbdc33acd);
  }
  return CONCAT44(unaff_r4,param_2);
}


