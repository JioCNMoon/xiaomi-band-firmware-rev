// FUN_0c620014 @ 0xc620014  (thumb)

undefined4 FUN_0c620014(void)

{
  undefined8 *unaff_r5;
  undefined8 *unaff_r7;
  char in_ZR;
  undefined8 uVar1;
  
  if (in_ZR == '\0') {
    uVar1 = *unaff_r7;
  }
  else {
    uVar1 = FUN_0c67de50(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
  }
  *unaff_r5 = uVar1;
  return 1;
}


