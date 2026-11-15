/* m1_sector_gather @ 0xc2f15bc */

char m1_sector_gather(char param_1)

{
  char cVar1;
  int unaff_r7;
  
  cVar1 = *(char *)(unaff_r7 + 0x10);
  if (param_1 == '\0' && cVar1 == '\0') {
    cVar1 = '\0';
  }
  return cVar1;
}

