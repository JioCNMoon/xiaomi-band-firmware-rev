// FUN_0c7123e4 @ 0xc7123e4  (thumb)

void FUN_0c7123e4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined2 unaff_r7;
  undefined4 *unaff_r8;
  
  if (param_1 == param_4) {
    unaff_r4 = (undefined4 *)FUN_0c5f9cfc(1,0x30);
    FUN_0c5f9cf0();
  }
  *(undefined2 *)((int)unaff_r4 + 0xe) = 1;
  *(undefined2 *)(unaff_r4 + 4) = 1;
  unaff_r4[5] = 0;
  unaff_r4[7] = 0xffffffff;
  unaff_r4[2] = unaff_r6;
  unaff_r4[10] = unaff_r5;
  *(undefined2 *)(unaff_r4 + 3) = unaff_r7;
  *unaff_r8 = unaff_r4;
  uVar1 = FUN_0c64288c();
  unaff_r4[8] = uVar1;
  uVar2 = FUN_0c714708(0x2cc210fc);
  if (3 < uVar2) {
    FUN_0c6427d0(0x2cc213f0,0x2cd9dd40,*(undefined4 *)(unaff_r5 + 0x1c));
  }
  if (unaff_r4[10] != 0) {
    FUN_0c7120bc();
  }
  uVar1 = FUN_0c711d4c();
  *unaff_r4 = 0xffffffff;
  unaff_r4[1] = uVar1;
  FUN_0c711d70(unaff_r4);
  *(undefined4 **)(unaff_r6 + 0x14) = unaff_r4;
  *(undefined1 *)(unaff_r6 + 0xc) = 1;
  FUN_0c6428c0(*(undefined1 *)(unaff_r5 + 8),*(undefined4 *)(unaff_r5 + 0xc),
               *(undefined4 *)(unaff_r5 + 0x10),unaff_r4[1]);
  return;
}


