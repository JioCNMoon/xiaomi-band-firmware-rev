/* FCD @ 0xc0a75ac */

int FCD(void)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = func_0x0c0aa180();
  return *(int *)(unaff_r4 + 0x24) +
         ((*(int *)(unaff_r4 + 0x2c) - *(int *)(unaff_r4 + 0x24)) * iVar1 >> 10);
}

