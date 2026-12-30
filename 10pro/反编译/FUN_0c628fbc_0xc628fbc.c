// FUN_0c628fbc @ 0xc628fbc  (thumb)

undefined4 FUN_0c628fbc(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  do {
    uVar1 = FUN_0c12432c(unaff_r5[1]);
    unaff_r6 = unaff_r6 + 1;
    *unaff_r6 = uVar1;
    puVar2 = unaff_r5 + (2 - unaff_r8);
    unaff_r5 = unaff_r5 + 1;
  } while (puVar2 < *(undefined1 **)(unaff_r7 + 4));
  FUN_0c60c584(unaff_r7 + 8);
  return 1;
}


