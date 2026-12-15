// FUN_0c7bbed4 @ 0xc7bbed4  (thumb)

void FUN_0c7bbed4(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde5480);
  }
  else if (*piVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde5480);
  }
  else if (*(char *)(*piVar1 + 0x44) != '\0') {
    FUN_0ca4ef40(6,0,0x2cc9c5b4,0x2cc93848,0x2cde5480);
    FUN_0c8da010(0xc7bbb75);
    *(undefined1 *)(*piVar1 + 0x44) = 0;
    return;
  }
  return;
}


