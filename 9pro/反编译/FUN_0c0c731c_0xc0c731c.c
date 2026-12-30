// FUN_0c0c731c @ 0xc0c731c  (thumb)

uint FUN_0c0c731c(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *unaff_r6;
  bool in_ZR;
  bool in_CY;
  
  if ((!in_CY || in_ZR) || (param_4 == 0)) {
    param_1 = FUN_0c0c7216();
    param_4 = (uint)*(byte *)(param_1 + 0x18);
    if (param_4 != 0) {
      param_4 = *(uint *)(param_1 + 0x20);
    }
  }
  else {
    *(uint *)(param_1 + 0x20) = param_4;
  }
  *unaff_r6 = *(undefined4 *)(param_1 + 0x1c);
  return param_4;
}


