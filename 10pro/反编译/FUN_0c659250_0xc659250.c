// FUN_0c659250 @ 0xc659250  (thumb)

int FUN_0c659250(char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c658300();
  if (iVar1 == 1) {
    iVar1 = FUN_0c654470();
  }
  else {
    iVar1 = FUN_0c6543ec();
  }
  if (iVar1 == 0) {
    iVar2 = FUN_0c658300();
    if ((iVar2 == 1) && (uRam201272a0 == 0)) {
      uRam201272a0 = FUN_0c65830c();
    }
    FUN_0c130d20(4,0x2cc178dc,0x2cd4c230,uRam20126ee8);
    FUN_0c130d20(4,0x2cc1790c,0x2cd4c230,uRam201272a0);
    iVar2 = (uRam201272a0 & 0xffff) - (uint)uRam20126ee8;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    *param_1 = (char)iVar2;
    if (iVar2 == 0) goto LAB_0c6592b8;
  }
  else if (*param_1 == '\0') {
LAB_0c6592b8:
    FUN_0c65436c();
    return iVar1;
  }
  return iVar1;
}


