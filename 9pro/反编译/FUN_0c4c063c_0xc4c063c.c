// FUN_0c4c063c @ 0xc4c063c  (thumb)

void FUN_0c4c063c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  
  FUN_0c4c02d4(param_1,&UNK_0c53fc41,param_3,param_4,param_4);
  lVar1 = CONCAT44(uRam200edddc,uRam200eddd8);
  if (0 < param_1) {
    lVar1 = (longlong)param_1 * 1000 + CONCAT44(uRam200edddc,uRam200eddd8);
  }
  uRam200edddc = (undefined4)((ulonglong)lVar1 >> 0x20);
  uRam200eddd8 = (undefined4)lVar1;
  return;
}


