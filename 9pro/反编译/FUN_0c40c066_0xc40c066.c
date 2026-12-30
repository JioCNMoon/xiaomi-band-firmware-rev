// FUN_0c40c066 @ 0xc40c066  (thumb)

void FUN_0c40c066(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r9;
  int unaff_r11;
  float fVar1;
  undefined1 in_stack_0000000c;
  
  fVar1 = (float)FUN_0c3f44bc(*(undefined2 *)(unaff_r6 + 0x2e),param_2,param_3 + 0xc40c06e);
  if (fVar1 < 40.0 != NAN(fVar1)) {
    unaff_r9[-2] = unaff_r5;
    unaff_r9[-1] = unaff_r6;
    city_list_create(2,0x2c75e582,0x2c763e4c,0x49);
  }
  *unaff_r9 = 0;
  unaff_r9[1] = 0;
  *(undefined4 *)(unaff_r4 + 0x9b0) = unaff_r5;
  *(int *)(unaff_r11 + 4) = unaff_r6;
  *(undefined1 *)(unaff_r4 + 4) = 1;
  if (*(int *)(unaff_r4 + 0xc) != 0) {
    FUN_0c4660f0();
  }
  if ((*(char *)(unaff_r4 + 6) != '\0') && (*(char *)(unaff_r4 + 7) == '\0')) {
    FUN_0c461c20(*(undefined4 *)(unaff_r4 + 0xc),9);
  }
  *(undefined1 *)(unaff_r4 + 0x9d0) = in_stack_0000000c;
  return;
}


