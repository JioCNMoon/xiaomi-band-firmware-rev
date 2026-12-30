// FUN_0c3a9670 @ 0xc3a9670  (thumb)

void FUN_0c3a9670(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 8) = param_1;
  *(undefined4 *)(unaff_r5 + 4) = param_1;
  *(undefined4 *)(unaff_r5 + 8) = param_1;
  *(undefined4 *)(unaff_r5 + 0xc) = param_1;
  FUN_0c141fe0();
  *(int *)(*(int *)(unaff_r4 + 0xc) + 200) =
       *(int *)(*(int *)(unaff_r4 + 0xc) + 200) +
       (*(int *)(unaff_r7 + 8) - *(int *)(unaff_r4 + 0x60));
  uVar1 = (undefined1)unaff_r6;
  if (*(byte *)(unaff_r4 + 0x3d) == 0) {
    *(undefined1 *)(unaff_r4 + 0x3d) = uVar1;
  }
  else if (unaff_r6 < *(byte *)(unaff_r4 + 0x3d)) {
    *(undefined1 *)(unaff_r4 + 0x3d) = uVar1;
    *(undefined1 *)(*(int *)(unaff_r4 + 0xc) + 0xdc) = uVar1;
  }
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r5 + 4) = 0;
  *(undefined4 *)(unaff_r5 + 8) = 0;
  *(undefined4 *)(unaff_r5 + 0xc) = 0;
  FUN_0c141fe0();
  uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r4 + 0x60) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(unaff_r4 + 100) = uVar2;
  return;
}


