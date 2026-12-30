// FUN_0c32baac @ 0xc32baac  (thumb)

void FUN_0c32baac(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint unaff_r4;
  uint unaff_r5;
  uint uVar2;
  int unaff_r11;
  int in_lr;
  
  uVar2 = (uint)((ulonglong)unaff_r5 * (ulonglong)unaff_r4);
  uVar1 = param_4 + param_2 + uVar2;
  *(uint *)(unaff_r11 + 0x38) = uVar1 + param_1;
  *(uint *)(unaff_r11 + 0x3c) =
       (int)((ulonglong)unaff_r5 * (ulonglong)unaff_r4 >> 0x20) +
       in_lr * 2 + (uint)CARRY4(param_4,param_2) + (uint)CARRY4(param_4 + param_2,uVar2) +
       (uint)CARRY4(uVar1,param_1);
  FUN_0c32b018();
  return;
}


