// FUN_0c3ad8f0 @ 0xc3ad8f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ad8f0(undefined4 param_1,uint param_2,undefined4 param_3)

{
  uint unaff_r4;
  uint unaff_r5;
  int iVar1;
  uint unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = param_3;
    *(uint *)((int)register0x00000054 + -0x10) = param_2;
    *(undefined4 *)((int)register0x00000054 + -0x14) = param_1;
    param_3 = 0xc3ad9c8;
    param_2 = unaff_r5 >> 0xe;
    uRam00000ab9 = unaff_r6 >> 0xe;
    *(uint *)((int)register0x00000054 + 0x58) = param_2;
    *(uint *)((int)register0x00000054 + 0xac) = param_2;
    *(uint *)((int)register0x00000054 + 0x1a4) = unaff_r6;
    unaff_r6 = unaff_r4 >> 0xf;
    *(uint *)((int)register0x00000054 + 0xf8) = param_2;
    *(uint *)((int)register0x00000054 + 0x150) = param_2;
    *(uint *)((int)register0x00000054 + 0x80) = param_2;
    *(uint *)((int)register0x00000054 + 0x1a4) = param_2;
    *(uint *)((int)register0x00000054 + 0x1d4) = param_2;
    *(uint *)((int)register0x00000054 + 0x21c) = param_2;
    param_1 = 0x49;
    if (-1 < (int)(unaff_r4 - 0x70)) break;
    unaff_r5 = (uint)*(char *)(param_2 + unaff_r5);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
  }
  *(uint *)((int)register0x00000054 + 0x270) = param_2;
  *(uint *)((int)register0x00000054 + 0x2a8) = param_2;
  *(uint *)((int)register0x00000054 + 0x2e0) = param_2;
  *(uint *)((int)register0x00000054 + 0x338) = param_2;
  *(uint *)((int)register0x00000054 + 0x374) = param_2;
  *(uint *)((int)register0x00000054 + 0x398) = param_2;
  *(uint *)((int)register0x00000054 + 0x3bc) = param_2;
  *(uint *)((int)register0x00000054 + 1000) = param_2;
  *(undefined4 *)((int)register0x00000054 + 0x20) = 0xc3ad9c8;
  *(undefined4 *)((int)register0x00000054 + 0x50) = 0xc3ad9c8;
  FUN_0c0781a8(0x4a0,0x2c6a9baa);
  uRam00000ac8 = CONCAT31(0x275d,(undefined1)uRam00000ac8);
  uRam00000acc = 0;
  FUN_0c0781a8(0x4b0,0x2c749226,0xd);
  uRam00000ad9 = 0x275f;
  FUN_0c0781a8(0x4c0,0x2c748aca,3);
  uRam00000ae9 = 0x2760;
  FUN_0c0781a8(0x4d0,0x2c7464d3,5);
  uRam00000af9 = 0x2761;
  FUN_0c0781a8(0x4e0,_FUN_0c3adab4,4);
  uRam00000b09 = 0x2762;
  FUN_0c0781a8(0x4f0,0x2c75a2b2,5);
  uRam00000b19 = 0x2763;
  FUN_0c0781a8(0x500,0x2c661f8e,6);
  uRam00000b29 = 0x2764;
  FUN_0c0781a8(0x510,0x2c749234,0xb);
  uRam00000b39 = 0x2765;
  FUN_0c0781a8(0x520,0x2c749240,0x18);
  uRam00000b49 = 0x2766;
  FUN_0c0781a8(0x530,0x2c749259,0xd);
  uRam00000b59 = 0x2767;
  FUN_0c0781a8(0x540,0x2c749267,0xc);
  uRam00000b69 = 0x2768;
  FUN_0c0781a8(0x550,0x2c6240ea,4);
  uRam00000b79 = 0x2769;
  FUN_0c0781a8(0x560,0x2c6549c4,5);
  uRam00000b89 = 0x276a;
  FUN_0c0781a8(0x570,0x2c740d0f,8);
  uRam00000b99 = 0x276b;
  FUN_0c3abf94(0x200d652c,0x61d,0x580);
  iVar1 = 0x580;
  do {
    iVar1 = iVar1 + -0x10;
    FUN_0c0761d8(iVar1);
  } while (iVar1 != 0x61d);
  return;
}


