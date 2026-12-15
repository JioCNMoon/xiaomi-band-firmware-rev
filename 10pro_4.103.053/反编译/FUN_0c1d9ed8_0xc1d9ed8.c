// FUN_0c1d9ed8 @ 0xc1d9ed8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1e716c) */

uint FUN_0c1d9ed8(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_2e4 [12];
  byte bStack_2d8;
  undefined8 uStack_20;
  undefined4 uStack_18;
  uint uStack_14;
  
  if (param_1 != 0) {
    uStack_20 = 0x2cd781302cbc80c0;
    FUN_0ca4ef40(6,0,0x2cbcbcac,0x2cbcb8a4);
    if (iRam200fdf24 == 0) {
      return 7;
    }
    uVar1 = FUN_0c34ba98(iRam200fdf24,auStack_2e4,0x18);
    uVar1 = uVar1 & 0xff;
    if (uVar1 == 0) {
      uVar1 = (uint)bStack_2d8;
    }
    return uVar1;
  }
  uStack_14 = (uint)bRam200fdf19;
  if (uStack_14 != 0) {
    uStack_20 = 0x2cd781442cbc80c0;
    uVar1 = FUN_0ca4ef40(4,0,0x2cbcbd10,0x2cbcb8a4);
    return uVar1;
  }
  uStack_18 = 0x2cbcbc4c;
  uStack_20 = 0x2cd781702cbc80c0;
  bRam200fdf19 = 1;
  FUN_0ca4ef40(6,0,0x2cbcbcf8,0x2cbcb8a4);
  FUN_0c54c618(0x2cbcbc4c,0);
  FUN_0c1dae78(0,0);
  FUN_0c1dadfc(0);
  FUN_0c1db134(0,0);
  uVar1 = FUN_0ca57fd4(0x68);
  if (uVar1 != 0) {
    *(undefined4 *)(uVar1 + 0x60) = 0xc1d9ba1;
    *(undefined4 *)(uVar1 + 100) = 0;
    uVar2 = FUN_0c1d9534();
    FUN_0c2809d0(uVar2,uVar1);
    uStack_20 = 0;
    FUN_0c280bc0(uVar1,&UNK_0c1e70f9,1000,0);
  }
  return uVar1;
}


