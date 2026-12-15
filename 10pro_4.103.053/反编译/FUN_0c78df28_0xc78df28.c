// FUN_0c78df28 @ 0xc78df28  (thumb)

void FUN_0c78df28(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_0ca46938(param_2,0x40,0x2cc903b0,
               (uint)((int)((ulonglong)param_1 * 0x91a2b3c5 >> 0x20) << 5) >> 0x10,
               (param_1 % 0xe10) / 0x3c,param_1 % 0x3c);
  uVar1 = FUN_0ca41974(0x2cc9053c);
  *(undefined4 *)(param_2 + 0x40) = uVar1;
  return;
}


