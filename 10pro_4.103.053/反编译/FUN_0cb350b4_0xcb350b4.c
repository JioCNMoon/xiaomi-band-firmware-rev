// FUN_0cb350b4 @ 0xcb350b4  (thumb)

bool FUN_0cb350b4(int *param_1)

{
  if (param_1 == (int *)0x0) {
    (*pcRam2014bb7c)(0,4,0x2cd1a59c,0x2cd1a7e4);
  }
  else {
    param_1[4] = 1;
    (*pcRam2014bb7c)(0,2,0x2cd1a59c,0x2cd1a800);
    FUN_0cb343ec(*(undefined4 *)(*param_1 + 0xc));
  }
  return param_1 != (int *)0x0;
}


