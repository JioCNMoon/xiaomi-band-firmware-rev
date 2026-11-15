// marginRight @ 0xc327270  (thumb)

undefined4 marginRight(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int unaff_r4;
  
  if ((param_4 & 0x4000) == 0) {
    iVar1 = 2;
  }
  else {
    iVar1 = 0x10;
  }
  if (unaff_r4 != iVar1) {
    param_1 = 0;
  }
  return param_1;
}


