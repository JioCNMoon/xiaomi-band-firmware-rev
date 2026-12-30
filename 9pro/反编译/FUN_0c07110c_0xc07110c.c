// FUN_0c07110c @ 0xc07110c  (thumb)

undefined4 FUN_0c07110c(uint param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == 0) ||
     (param_3 = (undefined4)((ulonglong)param_2 * (ulonglong)param_1),
     (int)((ulonglong)param_2 * (ulonglong)param_1 >> 0x20) == 0)) {
    uVar1 = FUN_0c0710ec(uRam200b0d44,param_1 * param_2,param_3);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


