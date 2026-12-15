// FUN_0c350ff8 @ 0xc350ff8  (thumb)

void FUN_0c350ff8(void)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  
  FUN_0c2799f4(0x200d3428);
  piVar2 = piRam200d3444;
  if (piRam200d3444 != (int *)0x200d3444) {
    piVar3 = (int *)piRam200d3444[1];
    *(int **)(*piRam200d3444 + 4) = piVar3;
    *piVar3 = *piVar2;
    *piVar2 = 0;
    uRam00000004 = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc35101a);
    (*pcVar1)();
  }
  FUN_0c351084(0x20101c54);
  FUN_0c279a10(0x200d3428);
  FUN_0c3611a8();
  FUN_0c35ae20();
  if (cRam20101c58 != '\0') {
    FUN_0c35d330();
    cRam20101c58 = '\0';
    if (iRam20101c5c != 0) {
      FUN_0c353264();
      iRam20101c5c = 0;
      return;
    }
  }
  return;
}


