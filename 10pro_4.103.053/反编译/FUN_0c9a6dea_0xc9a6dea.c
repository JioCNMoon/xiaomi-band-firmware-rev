// FUN_0c9a6dea @ 0xc9a6dea  (thumb)

void FUN_0c9a6dea(undefined4 param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  char *unaff_r5;
  int unaff_r7;
  
  uVar2 = (uint)bRam2011f00c;
  if (uVar2 == 6) {
    bRam2011f03c = bRam2011f03c | 1;
    param_4 = (uint)*param_2;
  }
  else if (uVar2 == 7) {
    bRam2011f03c = bRam2011f03c | 2;
    param_4 = (uint)*param_2;
  }
  if (param_4 == 0) {
    cVar1 = unaff_r5[2];
    bRam2011f06d = bRam2011f06d & 0xef;
    *(char *)(unaff_r7 + 0xb1) = unaff_r5[1];
    *(undefined1 *)(unaff_r7 + 0xb0) = 0;
    *(char *)(unaff_r7 + 0xb3) = cVar1;
    FUN_0c99e4b4(7,unaff_r7 + 0xb0);
    if (*unaff_r5 == '\0') {
      return;
    }
    uVar2 = (uint)bRam2011f00c;
  }
  bRam2011f06d = bRam2011f06d & 0xef;
  *(undefined1 *)(unaff_r7 + 0xb0) = 3;
  if (uVar2 - 6 < 2) {
    FUN_0c99e4b4(7,unaff_r7 + 0xb0);
  }
  return;
}


