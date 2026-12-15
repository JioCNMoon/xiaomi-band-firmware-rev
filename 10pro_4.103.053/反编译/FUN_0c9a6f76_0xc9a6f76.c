// FUN_0c9a6f76 @ 0xc9a6f76  (thumb)

void FUN_0c9a6f76(undefined4 param_1,char *param_2)

{
  char cVar1;
  int unaff_r7;
  bool bVar2;
  
  bRam2011f06d = bRam2011f06d & 0xef;
  cVar1 = *param_2;
  if (cVar1 != '\0') {
    cVar1 = '\x03';
  }
  bVar2 = cRam2011f00c == '\x02';
  *(char *)(unaff_r7 + 0xb0) = cVar1;
  if (bVar2) {
    uRam2011f044 = uRam2011f054;
  }
  FUN_0c99e4b4(0xc,unaff_r7 + 0xb0);
  return;
}


