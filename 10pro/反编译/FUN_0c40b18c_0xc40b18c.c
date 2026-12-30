// FUN_0c40b18c @ 0xc40b18c  (thumb)

void FUN_0c40b18c(void)

{
  int unaff_r4;
  undefined4 uVar1;
  int unaff_r5;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar1 = *(undefined4 *)(unaff_r7 + unaff_r4 * 4 + 0xc);
    *(undefined2 *)(unaff_r7 + 8) = 0xcf6e;
    *(undefined1 *)(unaff_r7 + 10) = 0x36;
    func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 8),0);
    if (*(int *)(unaff_r5 + 0xd4) == 0) {
      func_0x0c4c8d60(uVar1,0x2cb2de68);
    }
    else {
      func_0x0c4c8d60(uVar1,0x2cb75ab0);
    }
    if ((*(char *)(unaff_r5 + 0x139) == '\0') || (unaff_r4 = unaff_r4 + 1, unaff_r4 == 3))
    goto LAB_0c40b280;
  }
  else if (*(char *)(unaff_r5 + 0x139) == '\0') goto LAB_0c40b280;
  uVar1 = *(undefined4 *)(unaff_r7 + unaff_r4 * 4 + 0xc);
  *(undefined2 *)(unaff_r7 + 8) = 0xb6ff;
  *(undefined1 *)(unaff_r7 + 10) = 0x4a;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 8),0);
  if (*(int *)(unaff_r5 + 0x13c) == 0) {
    func_0x0c4c8d60(uVar1,0x2cb2de68);
  }
  else {
    func_0x0c4c8d60(uVar1,0x2cb75ab0);
  }
LAB_0c40b280:
  FUN_0c130d20(3,0x2cb8bd7c,0x2cb8bd6c,0x2cd1ad6c);
  return;
}


