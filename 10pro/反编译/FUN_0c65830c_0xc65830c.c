// FUN_0c65830c @ 0xc65830c  (thumb)

uint FUN_0c65830c(void)

{
  char cVar1;
  int iVar2;
  undefined4 uStack_14;
  
  uStack_14 = 0x10020;
  if (uRam201272a0 != 0) {
    return uRam201272a0;
  }
  uRam20127550 = 1;
  cVar1 = FUN_0c658a5c(4,&uStack_14);
  if (cVar1 != '\0') {
    return uRam201272a0;
  }
  iVar2 = iRam201272cc + (uint)uRam201272d0;
  uRam201272a0 = (uint)*(byte *)(iVar2 + -2) << 8 | (uint)*(byte *)(iVar2 + -3) << 0x10 |
                 (uint)*(byte *)(iVar2 + -1);
  return uRam201272a0;
}


