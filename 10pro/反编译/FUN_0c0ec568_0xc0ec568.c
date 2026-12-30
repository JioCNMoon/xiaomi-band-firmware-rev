// FUN_0c0ec568 @ 0xc0ec568  (thumb)

int FUN_0c0ec568(int param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int unaff_r5;
  int iVar4;
  int unaff_r8;
  
  iVar4 = *(int *)(param_1 + 0x10);
  piVar3 = *(int **)(iVar4 + 0x18);
  if ((piVar3 == (int *)0x0) || (unaff_r5 = *piVar3, unaff_r5 == 0)) {
    FUN_0c124180(0x2cb25248,0x14a,0);
  }
  else {
    unaff_r8 = unaff_r5 + 0xf4;
    iVar2 = lv_cache_entry_dec_ref(unaff_r8);
    if (iVar2 < 0) {
      return iVar2;
    }
    if ((char)piVar3[0x12] == '\0') {
      if (*(short *)(iVar4 + 0xc) == 2) goto LAB_0c0ec5dc;
      if ((char)piVar3[0x12] == '\0') goto LAB_0c0ec598;
    }
    if (*(short *)(iVar4 + 0xc) != 1) goto LAB_0c0ec598;
  }
LAB_0c0ec5dc:
  if (((char)piVar3[0x12] != '\0') && (*(char *)(unaff_r5 + 0xe0) != '\0')) {
    *(undefined1 *)(unaff_r5 + 0xe2) = 1;
  }
  FUN_0c10ec54(piVar3 + 2);
  FUN_0c10ec54(piVar3 + 10);
LAB_0c0ec598:
  sVar1 = *(short *)(unaff_r5 + 0xe4);
  if (sVar1 == 0) {
    FUN_0c124180(0x2cb25248,0x170);
  }
  else if ((sVar1 != 1) || (*(char *)(unaff_r5 + 0xe2) == '\0')) {
    *(short *)(unaff_r5 + 0xe4) = sVar1 + -1;
    FUN_0c12697c(unaff_r8);
    return 0;
  }
  FUN_0c12697c(unaff_r8);
  FUN_0c0ec180(unaff_r5);
  return 0;
}


