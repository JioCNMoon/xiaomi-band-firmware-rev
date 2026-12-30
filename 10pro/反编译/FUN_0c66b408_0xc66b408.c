// FUN_0c66b408 @ 0xc66b408  (thumb)

void FUN_0c66b408(undefined2 param_1)

{
  int unaff_r4;
  char in_ZR;
  
  *(undefined2 *)(unaff_r4 + 0x44) = param_1;
  if ((in_ZR != '\0') && (*(code **)(unaff_r4 + 0x40) != (code *)0x0)) {
    (**(code **)(unaff_r4 + 0x40))();
    *(undefined4 *)(unaff_r4 + 0x40) = 0;
    return;
  }
  return;
}


