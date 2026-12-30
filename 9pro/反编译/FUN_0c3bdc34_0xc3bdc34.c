// FUN_0c3bdc34 @ 0xc3bdc34  (thumb)

int FUN_0c3bdc34(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r9;
  
  sVar3 = *(short *)(unaff_r5 + 0x80);
  sVar1 = *(short *)(unaff_r5 + 0x82);
  while (((int)sVar3 <= (int)sVar1 && (unaff_r6 != 0))) {
    iVar2 = FUN_0c468b4c(*(undefined4 *)(unaff_r6 + 0x1c));
    if (iVar2 == 0) {
      if (unaff_r9 == unaff_r6) {
        return (int)sVar3;
      }
      unaff_r6 = FUN_0c1c073c();
    }
    else {
      sVar3 = sVar3 + -1;
    }
    sVar3 = sVar3 + 1;
  }
  return -1;
}


