// FUN_0c627d4c @ 0xc627d4c  (thumb)

undefined4 FUN_0c627d4c(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int *unaff_r7;
  
  FUN_0c60c614();
  FUN_0c60ce00();
  uVar4 = unaff_r7[2];
  if ((uint)unaff_r7[1] <= uVar4) {
    FUN_0c60c4b8();
    uVar4 = unaff_r7[2];
  }
  unaff_r7[2] = uVar4 + 1;
  *(undefined1 *)(*unaff_r7 + uVar4) = 0;
  pcVar6 = (char *)*unaff_r7 + unaff_r7[2] + -1;
  pcVar1 = (char *)*unaff_r7;
  do {
    while( true ) {
      if (pcVar6 == pcVar1) {
        FUN_0c60c550();
        uVar3 = FUN_0c609a48();
        FUN_0c60c614();
        FUN_0c60c510(unaff_r7 + 0x84,0x2cc05db0);
        FUN_0c60ce00(unaff_r7 + 0x84,uVar3,0x2cb4c260,0x2cc05dbc);
        FUN_0c60c510(unaff_r7 + 0x84,0x2cc05db8);
        FUN_0c60c550(unaff_r7 + 0x84);
        return 0;
      }
      pcVar5 = pcVar1;
      if (*pcVar1 == '\0') {
        pcVar5 = pcVar1 + 1;
        *pcVar1 = ';';
      }
      pcVar1 = (char *)FUN_0c130bb0(pcVar5,0x3b);
      if (pcVar1 == (char *)0x0) break;
      *pcVar1 = '\0';
      iVar2 = aKz(pcVar5,0x2cc97100);
      if (iVar2 != 0) goto LAB_0c627dae;
    }
    *pcVar6 = '\0';
    iVar2 = aKz(pcVar5,0x2cc97100);
    pcVar1 = pcVar6;
  } while (iVar2 == 0);
LAB_0c627dae:
  FUN_0c12aea0();
  uVar3 = FUN_0c609e20();
  return uVar3;
}


