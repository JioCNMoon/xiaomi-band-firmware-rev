// FUN_0c715550 @ 0xc715550  (thumb)

void FUN_0c715550(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r10;
  char in_ZR;
  
  if (in_ZR != '\0') {
    return;
  }
  func_0x0c4c8980();
  if (*(int *)(unaff_r4 + 0x1c) == 0) {
    if (unaff_r5 <= unaff_r10) {
      func_0x0c4c8db0();
      *(undefined1 *)(unaff_r4 + 0x18) = 1;
      goto LAB_0c715574;
    }
  }
  else if ((int)(unaff_r5 - *(int *)(unaff_r4 + 0x1c)) <= (int)unaff_r10) {
    func_0x0c4c8db0();
    *(undefined1 *)(unaff_r4 + 0x18) = 1;
    goto LAB_0c715574;
  }
  func_0x0c4c8db0();
  *(uint *)(unaff_r4 + 0x1c) = *(int *)(unaff_r4 + 0x1c) + unaff_r10;
LAB_0c715574:
  if ((*(code **)(unaff_r4 + 8) != (code *)0x0) &&
     (iVar1 = (**(code **)(unaff_r4 + 8))
                        (*(undefined2 *)(unaff_r4 + 6),*(undefined1 *)(unaff_r7 + 0x20)), iVar1 != 0
     )) {
    iVar2 = FUN_0c714708(0x2cc222ec);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc22684,iVar1,*(undefined1 *)(unaff_r7 + 0x20),*(undefined1 *)(unaff_r6 + 3));
    }
    FUN_0c715378();
  }
  aod_alarm_cb();
  return;
}


