// FUN_0c516af8 @ 0xc516af8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c516af8(undefined2 param_1,uint param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  uint unaff_r4;
  int iVar3;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r11;
  
  *(undefined2 *)(unaff_r4 + 8) = param_1;
  *(short *)(param_4 + 8) = (short)unaff_r4;
  *(undefined2 *)(param_4 + 8) = 0x11;
  *(undefined2 *)(unaff_r7 + 8) = 0x11;
  if (0xb5 < (unaff_r4 & ~param_2) + 0x4c) {
    iVar3 = (unaff_r4 & ~param_2) + 0x5d;
    *(undefined2 *)(param_4 + 4) = 0x11;
    *(undefined2 *)(param_3 + 4) = 0x11;
    *(short *)(param_2 + 4) = (short)iVar3;
    uVar1 = *(ushort *)(iVar3 + param_3);
    *(ushort *)(unaff_r6 + 8) = uVar1;
    *(ushort *)(unaff_r7 + 0xc) = uVar1;
    *(undefined2 *)(unaff_r5 + 2) = 0x11;
    if (uVar1 < 0x11) {
      FUN_0c130d20(6,0x2cbc4364,0x2cb8858c,0x2cd2d3b4);
      func_0x0c4c91b0(uRam20118134,1);
      func_0x0c4c91b0(uRam20118130,1);
      func_0x0c4c8960(uRam2011812c,1);
      func_0x0c4c8960(uRam20118128,1);
      func_0x0c4c8960(uRam20118124,1);
      func_0x0c4c8960(uRam20118120,1);
      func_0x0c4c8960(uRam2011811c,1);
      func_0x0c4c8960(uRam20118118,1);
      func_0x0c4c8960(uRam20118114,1);
      func_0x0c4c8500(uRam20118134,0x12,0);
      func_0x0c4c8500(uRam20118134,0x12,0x20000);
      func_0x0c4c80c8(uRam20118130,1,0);
      func_0x0c4c80c8(uRam20118130,1,0x20000);
      func_0x0c4c83d8(uRam20118134,0,7);
      func_0x0c4c90a8(uRam20118134,7,0);
      func_0x0c4c8028(uRam20118130,0,9);
      func_0x0c4c7ef0(uRam20118130,*(int *)(unaff_r7 + 4) + -7);
      if (uVar1 < 0xb) {
        func_0x0c4c7fa0(uRam20118138,0x2cbc438c);
        func_0x0c4c7fa0(uRam20117a88,0x2cba95e0);
        *(undefined2 *)(unaff_r7 + 0x34) = 0x4238;
        *(undefined1 *)(unaff_r7 + 0x36) = 0xfa;
        func_0x0c4c8cb8(uRam20118134,*(undefined4 *)(unaff_r7 + 0x34),0x20000);
        *(undefined2 *)(unaff_r7 + 0x30) = 0x4238;
        *(undefined1 *)(unaff_r7 + 0x32) = 0xfa;
        func_0x0c4c82e0(uRam20118130,*(undefined4 *)(unaff_r7 + 0x30),0x20000);
      }
      else {
        func_0x0c4c7fa0(uRam20118138,0x2cbc43b4);
        func_0x0c4c7fa0(uRam20117a88,0x2cba960c);
        *(undefined2 *)(unaff_r7 + 0x60) = 0xa30f;
        *(undefined1 *)(unaff_r7 + 0x62) = 0xff;
        func_0x0c4c8cb8(uRam20118134,*(undefined4 *)(unaff_r7 + 0x60),0x20000);
        *(undefined2 *)(unaff_r7 + 0x5c) = 0xa30f;
        *(undefined1 *)(unaff_r7 + 0x5e) = 0xff;
        func_0x0c4c82e0(uRam20118130,*(undefined4 *)(unaff_r7 + 0x5c),0x20000);
        *(undefined2 *)(unaff_r7 + 0x58) = 0xa30f;
        *(undefined1 *)(unaff_r7 + 0x5a) = 0xff;
        func_0x0c4c8cb8(uRam20118134,*(undefined4 *)(unaff_r7 + 0x58),0);
        *(undefined2 *)(unaff_r7 + 0x54) = 0xa30f;
        *(undefined1 *)(unaff_r7 + 0x56) = 0xff;
        func_0x0c4c82e0(uRam20118130,*(undefined4 *)(unaff_r7 + 0x54),0);
        *(undefined2 *)(unaff_r7 + 0x50) = 0xa30f;
        *(undefined1 *)(unaff_r7 + 0x52) = 0xff;
        func_0x0c4c8cb8(uRam2011812c,*(undefined4 *)(unaff_r7 + 0x50),0);
        *(undefined2 *)(unaff_r7 + 0x4c) = 0xa30f;
        *(undefined1 *)(unaff_r7 + 0x4e) = 0xff;
        func_0x0c4c82e0(uRam20118128,*(undefined4 *)(unaff_r7 + 0x4c),0);
        *(undefined2 *)(unaff_r7 + 0x48) = 0xa30f;
        *(undefined1 *)(unaff_r7 + 0x4a) = 0xff;
        func_0x0c4c8cb8(uRam20118124,*(undefined4 *)(unaff_r7 + 0x48),0);
        *(undefined2 *)(unaff_r7 + 0x44) = 0xa30f;
        *(undefined1 *)(unaff_r7 + 0x46) = 0xff;
        func_0x0c4c82e0(uRam20118120,*(undefined4 *)(unaff_r7 + 0x44),0);
        *(undefined2 *)(unaff_r7 + 0x40) = 0xa30f;
        *(undefined1 *)(unaff_r7 + 0x42) = 0xff;
        func_0x0c4c8cb8(uRam2011811c,*(undefined4 *)(unaff_r7 + 0x40),0);
        *(undefined2 *)(unaff_r7 + 0x3c) = 0xa30f;
        *(undefined1 *)(unaff_r7 + 0x3e) = 0xff;
        func_0x0c4c82e0(uRam20118118,*(undefined4 *)(unaff_r7 + 0x3c),0);
        *(undefined2 *)(unaff_r7 + 0x38) = 0xa30f;
        *(undefined1 *)(unaff_r7 + 0x3a) = 0xff;
        func_0x0c4c8cb8(uRam20118114,*(undefined4 *)(unaff_r7 + 0x38),0);
      }
    }
    else if (uVar1 < 0x23) {
      FUN_0c130d20(6,0x2cbc4364,0x2cb8858c,0x2cd2d3b4);
      func_0x0c4c91b0(uRam20118134,1);
      func_0x0c4c91b0(uRam20118130,1);
      func_0x0c4c91b0(uRam2011812c,1);
      func_0x0c4c8960(uRam20118128,1);
      func_0x0c4c8960(uRam20118124,1);
      func_0x0c4c8960(uRam20118120,1);
      func_0x0c4c8960(uRam2011811c,1);
      func_0x0c4c8960(uRam20118118,1);
      func_0x0c4c8960(uRam20118114,1);
      func_0x0c4c8500(uRam20118134,0x12,0);
      func_0x0c4c8500(uRam20118134,0x12,0x20000);
      func_0x0c4c80c8(uRam20118130,1,0);
      func_0x0c4c80c8(uRam20118130,1,0x20000);
      func_0x0c4c8500(uRam2011812c,0x12,0);
      func_0x0c4c8500(uRam2011812c,0x12,0x20000);
      func_0x0c4c83d8(uRam20118134,0,7);
      func_0x0c4c90a8(uRam20118134,7,0);
      func_0x0c4c8028(uRam20118130,0,9);
      func_0x0c4c7ef0(uRam20118130,9);
      func_0x0c4c83d8(uRam2011812c,0,0x12);
      func_0x0c4c90a8(uRam2011812c,*(int *)(unaff_r7 + 4) + -0x10,0);
      func_0x0c4c8540(uRam2011812c,0x708,0);
      func_0x0c4c9188(uRam2011812c,8,0xc,0x164);
      if (uVar1 < 0x15) {
        func_0x0c4c7fa0(uRam20118138,0x2cbc43b4);
        func_0x0c4c7fa0(uRam20117a88,0x2cba960c);
        *(undefined2 *)(unaff_r7 + 0x6c) = 0xa30f;
        *(undefined1 *)(unaff_r7 + 0x6e) = 0xff;
        func_0x0c4c8cb8(uRam20118134,*(undefined4 *)(unaff_r7 + 0x6c),0x20000);
        *(undefined2 *)(unaff_r7 + 0x68) = 0xa30f;
        *(undefined1 *)(unaff_r7 + 0x6a) = 0xff;
        func_0x0c4c82e0(uRam20118130,*(undefined4 *)(unaff_r7 + 0x68),0x20000);
        *(undefined2 *)(unaff_r7 + 100) = 0xa30f;
        *(undefined1 *)(unaff_r7 + 0x66) = 0xff;
        func_0x0c4c8cb8(uRam2011812c,*(undefined4 *)(unaff_r7 + 100),0x20000);
      }
      else {
        func_0x0c4c7fa0(uRam20118138,0x2cbc43dc);
        func_0x0c4c7fa0(uRam20117a88,0x2cba9638);
        *(undefined2 *)(unaff_r7 + 0x9c) = 0xbd3a;
        *(undefined1 *)(unaff_r7 + 0x9e) = 0x21;
        func_0x0c4c8cb8(uRam20118134,*(undefined4 *)(unaff_r7 + 0x9c),0x20000);
        *(undefined2 *)(unaff_r7 + 0x98) = 0xbd3a;
        *(undefined1 *)(unaff_r7 + 0x9a) = 0x21;
        func_0x0c4c82e0(uRam20118130,*(undefined4 *)(unaff_r7 + 0x98),0x20000);
        *(undefined2 *)(unaff_r7 + 0x94) = 0xbd3a;
        *(undefined1 *)(unaff_r7 + 0x96) = 0x21;
        func_0x0c4c8cb8(uRam2011812c,*(undefined4 *)(unaff_r7 + 0x94),0x20000);
        *(undefined2 *)(unaff_r7 + 0x90) = 0xbd3a;
        *(undefined1 *)(unaff_r7 + 0x92) = 0x21;
        func_0x0c4c8cb8(uRam20118134,*(undefined4 *)(unaff_r7 + 0x90),0);
        *(undefined2 *)(unaff_r7 + 0x8c) = 0xbd3a;
        *(undefined1 *)(unaff_r7 + 0x8e) = 0x21;
        func_0x0c4c82e0(uRam20118130,*(undefined4 *)(unaff_r7 + 0x8c),0);
        *(undefined2 *)(unaff_r7 + 0x88) = 0xbd3a;
        *(undefined1 *)(unaff_r7 + 0x8a) = 0x21;
        func_0x0c4c8cb8(uRam2011812c,*(undefined4 *)(unaff_r7 + 0x88),0);
        *(undefined2 *)(unaff_r7 + 0x84) = 0xbd3a;
        *(undefined1 *)(unaff_r7 + 0x86) = 0x21;
        func_0x0c4c82e0(uRam20118128,*(undefined4 *)(unaff_r7 + 0x84),0);
        *(undefined2 *)(unaff_r7 + 0x80) = 0xbd3a;
        *(undefined1 *)(unaff_r7 + 0x82) = 0x21;
        func_0x0c4c8cb8(uRam20118124,*(undefined4 *)(unaff_r7 + 0x80),0);
        *(undefined2 *)(unaff_r7 + 0x7c) = 0xbd3a;
        *(undefined1 *)(unaff_r7 + 0x7e) = 0x21;
        func_0x0c4c82e0(uRam20118120,*(undefined4 *)(unaff_r7 + 0x7c),0);
        *(undefined2 *)(unaff_r7 + 0x78) = 0xbd3a;
        *(undefined1 *)(unaff_r7 + 0x7a) = 0x21;
        func_0x0c4c8cb8(uRam2011811c,*(undefined4 *)(unaff_r7 + 0x78),0);
        *(undefined2 *)(unaff_r7 + 0x74) = 0xbd3a;
        *(undefined1 *)(unaff_r7 + 0x76) = 0x21;
        func_0x0c4c82e0(uRam20118118,*(undefined4 *)(unaff_r7 + 0x74),0);
        *(undefined2 *)(unaff_r7 + 0x70) = 0xbd3a;
        *(undefined1 *)(unaff_r7 + 0x72) = 0x21;
        func_0x0c4c8cb8(uRam20118114,*(undefined4 *)(unaff_r7 + 0x70),0);
      }
    }
    else if (uVar1 < 0x2c) {
      FUN_0c130d20(6,0x2cbc4364,0x2cb8858c,0x2cd2d3b4);
      func_0x0c4c91b0(uRam20118134,1);
      puVar2 = _FUN_0c5175e8;
      func_0x0c4c91b0(uRam20118130,1);
      func_0x0c4c91b0(uRam2011812c,1);
      func_0x0c4c91b0(*puVar2,1);
      func_0x0c4c8960(uRam20118124,1);
      func_0x0c4c8960(uRam20118120,1);
      func_0x0c4c8960(uRam2011811c,1);
      func_0x0c4c8960(uRam20118118,1);
      func_0x0c4c8960(uRam20118114,1);
      func_0x0c4c8500(uRam20118134,0x12,0);
      func_0x0c4c8500(uRam20118134,0x12,0x20000);
      func_0x0c4c80c8(uRam20118130,1,0);
      func_0x0c4c80c8(uRam20118130,1,0x20000);
      func_0x0c4c8500(uRam2011812c,0x13,0);
      func_0x0c4c8500(uRam2011812c,0x13,0x20000);
      func_0x0c4c80c8(*puVar2,1,0);
      func_0x0c4c80c8(*puVar2,1,0x20000);
      func_0x0c4c83d8(uRam20118134,0,7);
      func_0x0c4c90a8(uRam20118134,7,0);
      func_0x0c4c8028(uRam20118130,0,9);
      func_0x0c4c7ef0(uRam20118130,9);
      func_0x0c4c83d8(uRam2011812c,0,0x12);
      func_0x0c4c90a8(uRam2011812c,0x12,0);
      func_0x0c4c8028(*puVar2,0,9);
      func_0x0c4c7ef0(*puVar2,*(int *)(unaff_r7 + 4) + -0x22);
    }
    else if (uVar1 < 0x3a) {
      FUN_0c130d20(6,0x2cbc4364,0x2cb8858c,0x2cd2d3b4);
      func_0x0c4c91b0(uRam20118134,1);
      puVar2 = _FUN_0c5175e8;
      func_0x0c4c91b0(uRam20118130,1);
      func_0x0c4c91b0(uRam2011812c,1);
      func_0x0c4c91b0(*puVar2,1);
      func_0x0c4c91b0(uRam20118124,1);
      func_0x0c4c8960(uRam20118120,1);
      func_0x0c4c8960(uRam2011811c,1);
      func_0x0c4c8960(uRam20118118,1);
      func_0x0c4c8960(uRam20118114,1);
      func_0x0c4c8500(uRam20118134,0x12,0);
      func_0x0c4c8500(uRam20118134,0x12,0x20000);
      func_0x0c4c80c8(uRam20118130,1,0);
      func_0x0c4c80c8(uRam20118130,1,0x20000);
      func_0x0c4c8500(uRam2011812c,0x13,0);
      func_0x0c4c8500(uRam2011812c,0x13,0x20000);
      func_0x0c4c80c8(*puVar2,1,0);
      func_0x0c4c80c8(*puVar2,1,0x20000);
      func_0x0c4c8500(uRam20118124,0x12,0);
      func_0x0c4c8500(uRam20118124,0x12,0x20000);
      func_0x0c4c83d8(uRam20118134,0,7);
      func_0x0c4c90a8(uRam20118134,7,0);
      func_0x0c4c8028(uRam20118130,0,9);
      func_0x0c4c7ef0(uRam20118130,9);
      func_0x0c4c83d8(uRam2011812c,0,0x12);
      func_0x0c4c90a8(uRam2011812c,0x12,0);
      func_0x0c4c8028(*puVar2,0,9);
      func_0x0c4c7ef0(*puVar2,9);
      func_0x0c4c83d8(uRam20118124,0,0xe);
      func_0x0c4c90a8(uRam20118124,*(int *)(unaff_r7 + 4) + -0x2b,0);
    }
    else if (uVar1 < 0x43) {
      FUN_0c130d20(6,0x2cbc4364,0x2cb8858c,0x2cd2d3b4);
      func_0x0c4c91b0(uRam20118134,1);
      func_0x0c4c91b0(uRam20118130,1);
      func_0x0c4c91b0(uRam2011812c,1);
      func_0x0c4c91b0(uRam20118128,1);
      func_0x0c4c91b0(uRam20118124,1);
      func_0x0c4c91b0(uRam20118120,1);
      func_0x0c4c8960(uRam2011811c,1);
      func_0x0c4c8960(uRam20118118,1);
      func_0x0c4c8960(uRam20118114,1);
      func_0x0c4c8500(uRam20118134,0x12,0);
      func_0x0c4c8500(uRam20118134,0x12,0x20000);
      func_0x0c4c80c8(uRam20118130,1,0);
      func_0x0c4c80c8(uRam20118130,1,0x20000);
      func_0x0c4c8500(uRam2011812c,0x13,0);
      func_0x0c4c8500(uRam2011812c,0x13,0x20000);
      func_0x0c4c80c8(uRam20118128,1,0);
      func_0x0c4c80c8(uRam20118128,1,0x20000);
      func_0x0c4c8500(uRam20118124,0x12,0);
      func_0x0c4c8500(uRam20118124,0x12,0x20000);
      func_0x0c4c80c8(uRam20118120,1,0);
      func_0x0c4c80c8(uRam20118120,1,0x20000);
      func_0x0c4c83d8(uRam20118134,0,7);
      func_0x0c4c90a8(uRam20118134,7,0);
      func_0x0c4c8028(uRam20118130,0,9);
      func_0x0c4c7ef0(uRam20118130,9);
      func_0x0c4c83d8(uRam2011812c,0,0x12);
      func_0x0c4c90a8(uRam2011812c,0x12,0);
      func_0x0c4c8028(uRam20118128,0,9);
      func_0x0c4c7ef0(uRam20118128,9);
      func_0x0c4c83d8(uRam20118124,0,0xe);
      func_0x0c4c90a8(uRam20118124,0xe,0);
      func_0x0c4c8028(uRam20118120,0,9);
      func_0x0c4c7ef0(uRam20118120,*(int *)(unaff_r7 + 4) + -0x39);
    }
    else if (uVar1 < 0x55) {
      FUN_0c130d20(6,0x2cbc4364,0x2cb8858c,0x2cd2d3b4);
      func_0x0c4c91b0(uRam20118134,1);
      func_0x0c4c91b0(uRam20118130,1);
      func_0x0c4c91b0(uRam2011812c,1);
      func_0x0c4c91b0(uRam20118128,1);
      func_0x0c4c91b0(uRam20118124,1);
      func_0x0c4c91b0(uRam20118120,1);
      func_0x0c4c91b0(uRam2011811c,1);
      func_0x0c4c8960(uRam20118118,1);
      func_0x0c4c8960(uRam20118114,1);
      func_0x0c4c8500(uRam20118134,0x12,0);
      func_0x0c4c8500(uRam20118134,0x12,0x20000);
      func_0x0c4c80c8(uRam20118130,1,0);
      func_0x0c4c80c8(uRam20118130,1,0x20000);
      func_0x0c4c8500(uRam2011812c,0x13,0);
      func_0x0c4c8500(uRam2011812c,0x13,0x20000);
      func_0x0c4c80c8(uRam20118128,1,0);
      func_0x0c4c80c8(uRam20118128,1,0x20000);
      func_0x0c4c8500(uRam20118124,0x12,0);
      func_0x0c4c8500(uRam20118124,0x12,0x20000);
      func_0x0c4c80c8(uRam20118120,1,0);
      func_0x0c4c80c8(uRam20118120,1,0x20000);
      func_0x0c4c8500(uRam2011811c,0x13,0);
      func_0x0c4c8500(uRam2011811c,0x13,0x20000);
      func_0x0c4c83d8(uRam20118134,0,7);
      func_0x0c4c90a8(uRam20118134,7,0);
      func_0x0c4c8028(uRam20118130,0,9);
      func_0x0c4c7ef0(uRam20118130,9);
      func_0x0c4c83d8(uRam2011812c,0,0x12);
      func_0x0c4c90a8(uRam2011812c,0x12,0);
      func_0x0c4c8028(uRam20118128,0,9);
      func_0x0c4c7ef0(uRam20118128,9);
      func_0x0c4c83d8(uRam20118124,0,0xe);
      func_0x0c4c90a8(uRam20118124,0xe,0);
      func_0x0c4c8028(uRam20118120,0,9);
      func_0x0c4c7ef0(uRam20118120,9);
      func_0x0c4c83d8(uRam2011811c,0,0x12);
      func_0x0c4c90a8(uRam2011811c,*(int *)(unaff_r7 + 4) + -0x42,0);
    }
    else if (uVar1 < 0x5e) {
      FUN_0c130d20(6,0x2cbc4364,0x2cb8858c,0x2cd2d3b4);
      func_0x0c4c91b0(uRam20118134,1);
      func_0x0c4c91b0(uRam20118130,1);
      func_0x0c4c91b0(uRam2011812c,1);
      func_0x0c4c91b0(uRam20118128,1);
      func_0x0c4c91b0(uRam20118124,1);
      func_0x0c4c91b0(uRam20118120,1);
      func_0x0c4c91b0(uRam2011811c,1);
      func_0x0c4c91b0(uRam20118118,1);
      func_0x0c4c8960(uRam20118114,1);
      func_0x0c4c8500(uRam20118134,0x12,0);
      func_0x0c4c8500(uRam20118134,0x12,0x20000);
      func_0x0c4c80c8(uRam20118130,1,0);
      func_0x0c4c80c8(uRam20118130,1,0x20000);
      func_0x0c4c8500(uRam2011812c,0x13,0);
      func_0x0c4c8500(uRam2011812c,0x13,0x20000);
      func_0x0c4c80c8(uRam20118128,1,0);
      func_0x0c4c80c8(uRam20118128,1,0x20000);
      func_0x0c4c8500(uRam20118124,0x12,0);
      func_0x0c4c8500(uRam20118124,0x12,0x20000);
      func_0x0c4c80c8(uRam20118120,1,0);
      func_0x0c4c80c8(uRam20118120,1,0x20000);
      func_0x0c4c8500(uRam2011811c,0x13,0);
      func_0x0c4c8500(uRam2011811c,0x13,0x20000);
      func_0x0c4c80c8(uRam20118118,1,0);
      func_0x0c4c80c8(uRam20118118,1,0x20000);
      func_0x0c4c83d8(uRam20118134,0,7);
      func_0x0c4c90a8(uRam20118134,7,0);
      func_0x0c4c8028(uRam20118130,0,9);
      func_0x0c4c7ef0(uRam20118130,9);
      func_0x0c4c83d8(uRam2011812c,0,0x12);
      func_0x0c4c90a8(uRam2011812c,0x12,0);
      func_0x0c4c8028(uRam20118128,0,9);
      func_0x0c4c7ef0(uRam20118128,9);
      func_0x0c4c83d8(uRam20118124,0,0xe);
      func_0x0c4c90a8(uRam20118124,0xe,0);
      func_0x0c4c8028(uRam20118120,0,9);
      func_0x0c4c7ef0(uRam20118120,9);
      func_0x0c4c83d8(uRam2011811c,0,0x12);
      func_0x0c4c90a8(uRam2011811c,0x12,0);
      func_0x0c4c8028(uRam20118118,0,9);
      func_0x0c4c7ef0(uRam20118118,*(int *)(unaff_r7 + 4) + -0x54);
    }
    else if (uVar1 < 0x65) {
      FUN_0c130d20(6,0x2cbc4364,0x2cb8858c,0x2cd2d3b4);
      func_0x0c4c91b0(uRam20118134,1);
      func_0x0c4c91b0(uRam20118130,1);
      func_0x0c4c91b0(uRam2011812c,1);
      func_0x0c4c91b0(uRam20118128,1);
      func_0x0c4c91b0(uRam20118124,1);
      func_0x0c4c91b0(uRam20118120,1);
      func_0x0c4c91b0(uRam2011811c,1);
      func_0x0c4c91b0(uRam20118118,1);
      func_0x0c4c91b0(uRam20118114,1);
      func_0x0c4c8500(uRam20118134,0x12,0);
      func_0x0c4c8500(uRam20118134,0x12,0x20000);
      func_0x0c4c80c8(uRam20118130,1,0);
      func_0x0c4c80c8(uRam20118130,1,0x20000);
      func_0x0c4c8500(uRam2011812c,0x13,0);
      func_0x0c4c8500(uRam2011812c,0x13,0x20000);
      func_0x0c4c80c8(uRam20118128,1,0);
      func_0x0c4c80c8(uRam20118128,1,0x20000);
      func_0x0c4c8500(uRam20118124,0x12,0);
      func_0x0c4c8500(uRam20118124,0x12,0x20000);
      func_0x0c4c80c8(uRam20118120,1,0);
      func_0x0c4c80c8(uRam20118120,1,0x20000);
      func_0x0c4c8500(uRam2011811c,0x13,0);
      func_0x0c4c8500(uRam2011811c,0x13,0x20000);
      func_0x0c4c80c8(uRam20118118,1,0);
      func_0x0c4c80c8(uRam20118118,1,0x20000);
      func_0x0c4c8500(uRam20118114,0x12,0);
      func_0x0c4c8500(uRam20118114,0x12,0x20000);
      func_0x0c4c83d8(uRam20118134,0,7);
      func_0x0c4c90a8(uRam20118134,7,0);
      func_0x0c4c8028(uRam20118130,0,9);
      func_0x0c4c7ef0(uRam20118130,9);
      func_0x0c4c83d8(uRam2011812c,0,0x12);
      func_0x0c4c90a8(uRam2011812c,0x12,0);
      func_0x0c4c8028(uRam20118128,0,9);
      func_0x0c4c7ef0(uRam20118128,9);
      func_0x0c4c83d8(uRam20118124,0,0xe);
      func_0x0c4c90a8(uRam20118124,0xe,0);
      func_0x0c4c8028(uRam20118120,0,9);
      func_0x0c4c7ef0(uRam20118120,9);
      func_0x0c4c83d8(uRam2011811c,0,0x12);
      func_0x0c4c90a8(uRam2011811c,0x12,0);
      func_0x0c4c8028(uRam20118118,0,9);
      func_0x0c4c7ef0(uRam20118118,9);
      func_0x0c4c83d8(uRam20118114,0,7);
      func_0x0c4c90a8(uRam20118114,*(int *)(unaff_r7 + 4) + -0x5d,0);
    }
    else {
      FUN_0c130d20(6,0x2cbc4364,0x2cb8858c,0x2cd2d3b4);
      func_0x0c4c91b0(uRam20118134,1);
      func_0x0c4c8960(uRam20118130,1);
      func_0x0c4c8960(uRam2011812c,1);
      func_0x0c4c8960(uRam20118128,1);
      func_0x0c4c8960(uRam20118124,1);
      puVar2 = puRam0c516afc;
      func_0x0c4c8960(*_FUN_0c516af8,1);
      func_0x0c4c8960(*puVar2,1);
      func_0x0c4c8960(uRam20118118,1);
      func_0x0c4c8960(uRam20118114,1);
      func_0x0c4c8500(uRam20118134,0x12,0);
      func_0x0c4c8500(uRam20118134,0x12,0x20000);
      func_0x0c4c83d8(uRam20118134,0,7);
      func_0x0c4c90a8(uRam20118134,*(undefined4 *)(unaff_r7 + 4),0);
      *(undefined2 *)(unaff_r7 + 0x2c) = 0xb09;
      *(undefined1 *)(unaff_r7 + 0x2e) = 0x33;
      func_0x0c4c8cb8(uRam20118134,*(undefined4 *)(unaff_r7 + 0x2c),0);
      *(undefined2 *)(unaff_r7 + 0x28) = 0xb09;
      *(undefined1 *)(unaff_r7 + 0x2a) = 0x33;
      func_0x0c4c82e0(uRam20118130,*(undefined4 *)(unaff_r7 + 0x28),0);
      *(undefined2 *)(unaff_r7 + 0x24) = 0xb09;
      *(undefined1 *)(unaff_r7 + 0x26) = 0x33;
      func_0x0c4c8cb8(uRam2011812c,*(undefined4 *)(unaff_r7 + 0x24),0);
      *(undefined2 *)(unaff_r7 + 0x20) = 0xb09;
      *(undefined1 *)(unaff_r7 + 0x22) = 0x33;
      func_0x0c4c82e0(uRam20118128,*(undefined4 *)(unaff_r7 + 0x20),0);
      *(undefined2 *)(unaff_r7 + 0x1c) = 0xb09;
      *(undefined1 *)(unaff_r7 + 0x1e) = 0x33;
      func_0x0c4c8cb8(uRam20118124,*(undefined4 *)(unaff_r7 + 0x1c),0);
      puVar2 = _FUN_0c516af8;
      *(undefined2 *)(unaff_r7 + 0x18) = 0xb09;
      *(undefined1 *)(unaff_r7 + 0x1a) = 0x33;
      func_0x0c4c82e0(*puVar2,*(undefined4 *)(unaff_r7 + 0x18),0);
      puVar2 = puRam0c516afc;
      *(undefined2 *)(unaff_r7 + 0x14) = 0xb09;
      *(undefined1 *)(unaff_r7 + 0x16) = 0x33;
      func_0x0c4c8cb8(*puVar2,*(undefined4 *)(unaff_r7 + 0x14),0);
      *(undefined2 *)(unaff_r7 + 0x10) = 0xb09;
      *(undefined1 *)(unaff_r7 + 0x12) = 0x33;
      func_0x0c4c82e0(uRam20118118,*(undefined4 *)(unaff_r7 + 0x10),0);
      *(undefined2 *)(unaff_r7 + 0xc) = 0xb09;
      *(undefined1 *)(unaff_r7 + 0xe) = 0x33;
      func_0x0c4c8cb8(uRam20118114,*(undefined4 *)(unaff_r7 + 0xc),0);
      *(undefined1 *)(unaff_r7 + 10) = 0xfa;
      *(undefined2 *)(unaff_r7 + 8) = 0x4238;
      func_0x0c4c8cb8(uRam20118134,*(undefined4 *)(unaff_r7 + 8),0x20000);
      func_0x0c4c7fa0(uRam20118138,0x2cbc438c);
      func_0x0c4c7fa0(uRam20117a88,0x2cba95e0);
    }
    iVar3 = *(int *)(unaff_r11 + 4);
    if (99 < iVar3) {
      iVar3 = 100;
    }
    FUN_0c12a83c(unaff_r7 + 0xa0,0x2cb6344c,iVar3);
    FUN_0c130d20(6,0x2cbc4404,0x2cb8858c,0x2cd2d3c8);
    if (*(int *)(unaff_r11 + 4) < 100) {
      func_0x0c4c8960(uRam20118098,1);
    }
    else {
      func_0x0c4c91b0();
    }
    unaff_r5 = (undefined4 *)0x2011808c;
    func_0x0c4c9490(uRam20118090,unaff_r7 + 0xa0);
    if (iRam2011808c == 0) {
      return;
    }
    FUN_0c131664(0x20117b10);
    iVar3 = FUN_0c134990(0x20117b10);
    func_0x0c4c8980(unaff_r7 + 0xb0,0,0x20);
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 < 0xc) {
      if (iVar3 == 0) {
        iVar3 = 0xc;
      }
    }
    else if (iVar3 != 0xc) {
      iVar3 = iVar3 % 0xc;
    }
    FUN_0c12a8bc(unaff_r7 + 0xb0,0x20,0x2cbe5ea4,iVar3);
  }
  func_0x0c4c9490(*unaff_r5,unaff_r7 + 0xb0);
  return;
}


