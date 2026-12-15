// FUN_0c77ba54 @ 0xc77ba54  (thumb)

void FUN_0c77ba54(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  switch(uRam2010e698) {
  case 0:
  case 0x36:
    FUN_0c779304(param_1,param_2);
    uVar1 = FUN_0ca41974(0x2cc90654);
    *(undefined4 *)(param_2 + 0x1c) = uVar1;
    return;
  case 1:
    FUN_0ca46938(param_2,0x14,0x2cc903b0,
                 (uint)((int)((ulonglong)param_1 * 0x91a2b3c5 >> 0x20) << 5) >> 0x10,
                 (param_1 % 0xe10) / 0x3c,param_1 % 0x3c);
    uVar1 = FUN_0ca41974(0x2cc9066c);
    *(undefined4 *)(param_2 + 0x1c) = uVar1;
    return;
  case 2:
    FUN_0ca46938(param_2,0x14,0x2cc355d4,param_1);
    uVar1 = FUN_0ca41990(0x2cc902e4,0x2cc902d0,1);
    *(undefined4 *)(param_2 + 0x1c) = uVar1;
    uVar1 = FUN_0ca41974(0x2cc90680);
    *(undefined4 *)(param_2 + 0x1c) = uVar1;
    return;
  case 3:
    FUN_0ca46938(param_2,0x14,0x2cc355d4,param_1);
    uVar1 = FUN_0ca41974(0x2cc90698);
    *(undefined4 *)(param_2 + 0x1c) = uVar1;
    return;
  case 4:
    FUN_0ca46938(param_2,0x14,0x2cc355d4,param_1);
    uVar1 = FUN_0ca41974(0x2cc906b4);
    *(undefined4 *)(param_2 + 0x1c) = uVar1;
    break;
  case 5:
    FUN_0ca46938(param_2,0x14,0x2cc355d4,param_1);
    uVar1 = FUN_0ca41974(0x2cc906c8);
    *(undefined4 *)(param_2 + 0x1c) = uVar1;
    return;
  }
  return;
}


