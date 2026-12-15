// FUN_0c9a6e6a @ 0xc9a6e6a  (thumb)

void FUN_0c9a6e6a(undefined4 param_1,char *param_2)

{
  char cVar1;
  char *unaff_r6;
  bool bVar2;
  
  bRam2011f06d = bRam2011f06d & 0xef;
  cVar1 = *param_2;
  if (cVar1 != '\0') {
    cVar1 = '\x03';
  }
  bVar2 = cRam2011f00c == '\x02';
  *unaff_r6 = cVar1;
  if (bVar2) {
    uRam2011f044 = uRam2011f054;
  }
  FUN_0c99e4b4(0xc);
  return;
}


