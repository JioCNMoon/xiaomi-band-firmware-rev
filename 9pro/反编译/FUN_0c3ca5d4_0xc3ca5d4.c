// FUN_0c3ca5d4 @ 0xc3ca5d4  (thumb)

void FUN_0c3ca5d4(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR != '\0') {
    return;
  }
  iVar1 = FUN_0c3ca5ac(0xffffffff);
  if (*(char *)(iVar1 + 0x25) == '\x01') {
    iVar1 = FUN_0c3ca5ac(0xffffffff);
    *(undefined1 *)(iVar1 + 0x25) = 2;
  }
  for (piVar2 = piRam200d1214; piVar2 != (int *)0x0;
      piVar2 = *(int **)((int)piVar2 + iRam200d1210 + 4)) {
    piVar3 = piRam200d1214;
    if (*(short *)(*piVar2 + 0x10) == *(short *)(unaff_r4 + 0x16)) goto LAB_0c3ca62a;
  }
  if (*(char *)(unaff_r4 + 0x25) == '\x02') {
    *(undefined1 *)(unaff_r4 + 0x25) = 1;
  }
LAB_0c3ca638:
  lcd_recover_error_pin_init();
  return;
LAB_0c3ca62a:
  for (; (piVar3 != (int *)0x0 && (*(short *)(*piVar3 + 0x10) != *(short *)(unaff_r4 + 0x16)));
      piVar3 = *(int **)((int)piVar3 + iRam200d1210 + 4)) {
  }
  for (piVar3 = (int *)piVar2[4]; (piVar3 != (int *)0x0 && (unaff_r4 != *piVar3));
      piVar3 = *(int **)((int)piVar3 + piVar2[3] + 4)) {
  }
  goto LAB_0c3ca638;
}


