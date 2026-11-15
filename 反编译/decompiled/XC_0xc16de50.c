/* XC @ 0xc16de50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int XC(void)

{
  char cVar1;
  uint uVar2;
  int in_r3;
  
  func_0x0c4c8414(0x11,_DAT_0c16de80,_DAT_0c16de7c);
  uVar2 = func_0x0c1241d4(uRam0c16de88,0xa0,uRam0c16de84);
  if (uVar2 < *puRam0c16de8c) {
    cVar1 = *(char *)(in_r3 + uVar2);
  }
  else {
    cVar1 = *(char *)(in_r3 + *puRam0c16de8c + -1);
  }
  return (int)cVar1;
}

