// FUN_0c381f64 @ 0xc381f64  (thumb)

void FUN_0c381f64(undefined4 param_1,char *param_2)

{
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr6;
  
  *(undefined4 *)(unaff_r7 + (int)unaff_r5) = param_1;
  *unaff_r5 = param_1;
  unaff_r5[1] = unaff_r7;
  coprocessor_moveto(0,4,1,0xc,in_cr0,in_cr6);
  unaff_r5[2] = param_2;
  unaff_r5[3] = unaff_r7;
  uRam0000006c = 1;
  uRam0000012c = 9;
  func_0x0c4c8db0(0x74,param_2 + 8,0xb8,1,0xc,unaff_r5 + 4);
  if (param_2[10] == '\x01') {
    FUN_0c381a94(0xc,param_2);
    return;
  }
  if (iRam0000002c == 0) {
    FUN_0c130d20(3,0x2cb75194,0x2cb71b50,0x2cb7480c);
    return;
  }
  switch(param_2[10]) {
  case '\x02':
    uRam0000012c = 4;
    uRam00000076 = 0xe;
    uRam00000088 = 0;
    FUN_0c2297a0(iRam00000034,0x6c,uRam2cd11308);
    break;
  case '\x03':
    FUN_0c381bf4(0xc,param_2);
    return;
  case '\t':
    FUN_0c381eac(0xc,param_2);
    return;
  case '\x1d':
    if (-1 < iRam00000034) {
      FUN_0c2297a0(iRam00000034,0x6c,uRam2cd11308);
      return;
    }
    FUN_0c130d20(3,0x2cb74eb0,0x2cb71b50,0x2cb7480c);
    return;
  }
  if (*param_2 != '\x01') {
    FUN_0c130d20(4,0x2cb74f14,0x2cb71b50,0x2cb7480c);
    return;
  }
  FUN_0c380830(0xc,param_2);
  return;
}


