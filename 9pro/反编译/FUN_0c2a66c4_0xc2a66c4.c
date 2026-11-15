//  @ 0xc2a66c4  (thumb)

void FUN_0c2a66c4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  uVar1 = uRam200aa7e0;
  if ((param_2 != 2) && (cRam200cf158 != '\x01')) {
    if (uRam200aa7e0._4_4_ == 0 && (5 < (uint)uRam200aa7e0) <= uRam200aa7e0._4_4_) {
      uVar1 = func_0x0c42cbdc(&UNK_0c32668d,param_2,(uint)uRam200aa7e0,
                              uRam200aa7e0._4_4_ - (5 >= (uint)uRam200aa7e0));
    }
    else {
      func_0x0c06b0e8(3,0x2c6d04ea,0x2c69aecc,0x2c6d1fba,param_4);
      uVar1 = CONCAT44(uRam200aa7e0._4_4_,(uint)uRam200aa7e0);
    }
  }
  uRam200aa7e0._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
  uRam200aa7e0._0_4_ = (uint)uVar1;
  return;
}


