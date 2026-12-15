// FUN_0c9a6fae @ 0xc9a6fae  (thumb)

void FUN_0c9a6fae(undefined4 param_1,char *param_2)

{
  undefined1 *unaff_r5;
  int unaff_r7;
  
  if (*param_2 == '\0') {
    FUN_0c99fda0(iRam2011f048,uRam2011f044);
  }
  else if (cRam2011f00c == '\x01') {
    *(undefined1 *)(unaff_r7 + 0xb0) = 3;
    FUN_0c99e4b4(0xb,unaff_r7 + 0xb0);
  }
  if (iRam2011f048 != 0) {
    FUN_0c9917bc();
    iRam2011f048 = 0;
  }
  bRam2011f06d = bRam2011f06d & 0xef;
  *(undefined1 *)(unaff_r7 + 0xb0) = *unaff_r5;
  FUN_0c99e4b4(0xb,unaff_r7 + 0xb0);
  return;
}


