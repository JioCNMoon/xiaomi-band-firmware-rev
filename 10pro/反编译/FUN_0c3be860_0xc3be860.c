// FUN_0c3be860 @ 0xc3be860  (thumb)

undefined1 FUN_0c3be860(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  
  FUN_0c130d20(param_1,0x2cb7b0c8,0x2cb7aefc);
  FUN_0c2297a0(*(undefined4 *)(unaff_r4 + 0x20),unaff_r7 + 4,uRam2cd464d0);
  if (*(int *)(unaff_r4 + 0xd8) == 0 && *(int *)(unaff_r4 + 0xdc) == 0) {
    *unaff_r7 = unaff_r6;
    *(undefined4 *)(unaff_r5 + 4) = unaff_r6;
    *(undefined4 *)(unaff_r5 + 8) = unaff_r6;
    *(undefined4 *)(unaff_r5 + 0xc) = unaff_r6;
    FUN_0c141fe0();
    uVar1 = unaff_r7[1];
    *(undefined4 *)(unaff_r4 + 0xd8) = *unaff_r7;
    *(undefined4 *)(unaff_r4 + 0xdc) = uVar1;
  }
  else {
    *(int *)(unaff_r4 + 0xe8) = *(int *)(unaff_r4 + 0xe8) + 1;
  }
  return *(undefined1 *)(unaff_r4 + 0x1d);
}


