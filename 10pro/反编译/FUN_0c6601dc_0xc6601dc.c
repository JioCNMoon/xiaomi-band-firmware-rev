// FUN_0c6601dc @ 0xc6601dc  (thumb)

char FUN_0c6601dc(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  FUN_0c130d20(6,0x2cc1890c,0x2cd4fe74,0x2cd4fe5c);
  if (cRam201279c5 == '\0') {
    FUN_0c130d20(6,0x2cc18924,0x2cd4fe74);
    return '\x04';
  }
  if (param_1 == 0) {
    FUN_0c130d20(6,0x2cc18950,0x2cd4fe74,0x2cd4fe5c);
  }
  else {
    iVar2 = FUN_0c661264(&uStack_1c);
    if (iVar2 == 0) {
      if ((*(char *)(param_1 + 3) == uStack_1c._3_1_) &&
         (uVar3 = uStack_1c >> 0x10 & 0xff, uVar3 == *(byte *)(param_1 + 2))) {
        FUN_0c130d20(6,0x2cc189a8,0x2cd4fe74,0x2cd4fe5c,uVar3);
        return '\0';
      }
      FUN_0c130d20(6,0x2cc189d4,0x2cd4fe74);
      cVar1 = FUN_0c661270(param_1);
      if (cVar1 != '\0') {
        FUN_0c130d20(6,0x2cc18a00,0x2cd4fe74,0x2cd4fe5c,cVar1);
        return cVar1;
      }
      FUN_0c130d20(6,0x2cc18a3c,0x2cd4fe74);
      iVar2 = FUN_0c661510();
      if (iVar2 == 1) {
        cVar1 = FUN_0c66127c(*(undefined1 *)(param_1 + 2));
      }
      else {
        cVar1 = FUN_0c661288();
      }
      if (cVar1 == '\0') {
        return '\0';
      }
      FUN_0c130d20(6,0x2cc18a68,0x2cd4fe74,0x2cd4fe5c,cVar1);
      return cVar1;
    }
    FUN_0c130d20(6,0x2cc18974,0x2cd4fe74);
  }
  return '\x03';
}


