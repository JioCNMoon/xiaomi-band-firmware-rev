// FUN_0c2f78bc @ 0xc2f78bc  (thumb)

int FUN_0c2f78bc(uint param_1)

{
  int *piVar1;
  
  FUN_0c46a920();
  for (piVar1 = (int *)iRam200b39d8;
      (piVar1 != (int *)0x0 &&
      (((-1 < piVar1[5] << 0x1e || (piVar1[9] == 0)) || (((piVar1[9] ^ param_1) & piVar1[0xb]) != 0)
       ))); piVar1 = (int *)*piVar1) {
  }
  FUN_0c2f76e4();
  return (int)piVar1;
}


