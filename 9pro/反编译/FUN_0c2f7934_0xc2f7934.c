// FUN_0c2f7934 @ 0xc2f7934  (thumb)

int FUN_0c2f7934(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  FUN_0c46a920();
  for (piVar1 = (int *)iRam200b39d8;
      (piVar1 != (int *)0x0 &&
      ((-1 < piVar1[5] << 0x1e || (piVar2 = piVar1, *(char *)(piVar1 + 6) == '\x01'))));
      piVar1 = (int *)*piVar1) {
  }
  FUN_0c2f76e4();
  return (int)piVar2;
}


