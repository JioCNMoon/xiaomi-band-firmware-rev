// FUN_0cb34864 @ 0xcb34864  (thumb)

void FUN_0cb34864(int *param_1)

{
  if (*(int *)(*param_1 + 0x20) != iRam2014bb70) {
    return;
  }
  param_1[4] = 1;
  (*pcRam2014bb7c)(0,2,0x2cd1a59c,0x2cd1a588,*(undefined4 *)(*param_1 + 0x20));
  FUN_0cb343ec(*(undefined4 *)(*param_1 + 0xc));
  iRam2014bb70 = 0;
  return;
}


