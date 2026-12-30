// FUN_0c81acec @ 0xc81acec  (thumb)

void FUN_0c81acec(undefined4 param_1,undefined4 param_2)

{
  int unaff_r7;
  int unaff_r8;
  char in_ZR;
  undefined4 uStack00000000;
  
  if (in_ZR != '\0') {
    param_2 = 0;
  }
  uStack00000000 = param_2;
  FUN_0c85475c(1,0x2cc9c6b8,0x2cc9c6a8,0x34f);
  *(bool *)(unaff_r8 + 0x7c) = in_ZR != '\0';
  if (*(int *)(unaff_r7 + 4) != 0) {
    FUN_0c688868();
  }
  return;
}


