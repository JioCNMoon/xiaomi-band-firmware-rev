// FUN_0c5491bc @ 0xc5491bc  (thumb)

void FUN_0c5491bc(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  char in_ZR;
  
  *(undefined2 *)(unaff_r4 + 8) = param_3;
  *(undefined2 *)(unaff_r4 + 0x12) = param_4;
  if (in_ZR == '\0') {
    uVar1 = *(undefined2 *)(unaff_r5 + 0x436);
    *(undefined2 *)(unaff_r4 + 10) = *(undefined2 *)(unaff_r5 + 0x43a);
    *(undefined2 *)(unaff_r4 + 0x14) = uVar1;
    if (unaff_r6 != 4) {
      uVar1 = *(undefined2 *)(unaff_r5 + 0x466);
      *(undefined2 *)(unaff_r4 + 0xc) = *(undefined2 *)(unaff_r5 + 0x46a);
      *(undefined2 *)(unaff_r4 + 0x16) = uVar1;
      if (unaff_r6 != 5) {
        *(undefined1 *)(unaff_r4 + 2) = 5;
        return;
      }
    }
  }
  return;
}


