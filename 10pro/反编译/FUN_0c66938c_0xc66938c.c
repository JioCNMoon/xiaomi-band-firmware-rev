// FUN_0c66938c @ 0xc66938c  (thumb)

undefined4 FUN_0c66938c(undefined4 param_1,uint param_2)

{
  int unaff_r4;
  undefined1 unaff_r5;
  uint unaff_r6;
  int iVar1;
  undefined1 unaff_r9;
  undefined1 unaff_r10;
  undefined1 *puVar2;
  
  if (*(byte *)(unaff_r4 + 0x41c) == param_2) {
    iVar1 = unaff_r4 + 0x41c;
  }
  else if (*(byte *)(unaff_r4 + 0x424) == param_2) {
    iVar1 = unaff_r4 + 0x424;
  }
  else if (*(byte *)(unaff_r4 + 0x42c) == param_2) {
    iVar1 = unaff_r4 + 0x42c;
  }
  else {
    if (*(byte *)(unaff_r4 + 0x434) != param_2) {
      return 4;
    }
    iVar1 = unaff_r4 + 0x434;
  }
  if (*(byte *)(unaff_r4 + 0x3a0) == unaff_r6) {
    puVar2 = (undefined1 *)0x20128388;
LAB_0c669450:
    if (0x6f < unaff_r6) goto LAB_0c669402;
    FUN_0c6691d8();
  }
  else {
    if (*(byte *)(unaff_r4 + 0x3a5) == unaff_r6) {
      puVar2 = (undefined1 *)0x2012838d;
      goto LAB_0c669450;
    }
    if (*(byte *)(unaff_r4 + 0x3aa) == unaff_r6) {
      puVar2 = (undefined1 *)0x20128392;
      goto LAB_0c669450;
    }
  }
  if (*(char *)(unaff_r4 + 0x3a0) == '\0') {
    puVar2 = (undefined1 *)0x20128388;
  }
  else if (*(char *)(unaff_r4 + 0x3a5) == '\0') {
    puVar2 = (undefined1 *)0x2012838d;
  }
  else {
    if (*(char *)(unaff_r4 + 0x3aa) != '\0') {
      return 4;
    }
    puVar2 = (undefined1 *)0x20128392;
  }
  *puVar2 = (char)unaff_r6;
LAB_0c669402:
  *puVar2 = (char)unaff_r6;
  puVar2[3] = unaff_r10;
  puVar2[4] = unaff_r9;
  puVar2[2] = unaff_r5;
  puVar2[1] = 0;
  *(uint *)(iVar1 + 4) =
       *(uint *)(iVar1 + 4) | 1 << ((int)(puVar2 + -0x20128388) * -0x33333333 & 0xffU);
  return 0;
}


