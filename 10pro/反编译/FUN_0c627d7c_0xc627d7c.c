// FUN_0c627d7c @ 0xc627d7c  (thumb)

undefined4 FUN_0c627d7c(void)

{
  int iVar1;
  undefined4 uVar2;
  char *unaff_r4;
  char *pcVar3;
  int unaff_r6;
  char *pcVar4;
  int unaff_r7;
  char unaff_r10;
  
  pcVar4 = unaff_r4 + unaff_r6 + -1;
  if (pcVar4 != unaff_r4) {
    do {
      pcVar3 = unaff_r4;
      if (*unaff_r4 == '\0') {
        pcVar3 = unaff_r4 + 1;
        *unaff_r4 = ';';
      }
      unaff_r4 = (char *)FUN_0c130bb0(pcVar3,0x3b);
      if (unaff_r4 == (char *)0x0) {
        *pcVar4 = '\0';
        iVar1 = aKz(pcVar3,0x2cc97100);
        unaff_r4 = pcVar4;
      }
      else {
        *unaff_r4 = unaff_r10;
        iVar1 = aKz(pcVar3,0x2cc97100);
      }
      if (iVar1 != 0) {
        FUN_0c12aea0();
        uVar2 = FUN_0c609e20();
        return uVar2;
      }
    } while (pcVar4 != unaff_r4);
  }
  FUN_0c60c550();
  uVar2 = FUN_0c609a48();
  FUN_0c60c614();
  FUN_0c60c510(unaff_r7 + 0x210,0x2cc05db0);
  FUN_0c60ce00(unaff_r7 + 0x210,uVar2,0x2cb4c260,0x2cc05dbc);
  FUN_0c60c510(unaff_r7 + 0x210,0x2cc05db8);
  FUN_0c60c550(unaff_r7 + 0x210);
  return 0;
}


