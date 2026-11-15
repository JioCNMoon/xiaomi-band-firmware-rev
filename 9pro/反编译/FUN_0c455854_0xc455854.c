//  @ 0xc455854  (thumb)

undefined1 FUN_0c455854(void)

{
  int iVar1;
  int unaff_r4;
  char *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined1 uVar2;
  
  func_0x0c475b7c(*(undefined4 *)(unaff_r4 + 0xc),4);
  iVar1 = func_0x0c12df4e();
  if (iVar1 == 0) {
    if (*(int *)(unaff_r7 + 0xc) == 0) {
      func_0x0c12f298();
      uVar2 = 3;
      goto LAB_0c4555de;
    }
  }
  else if (iVar1 != 0x51) {
    func_0x0c12f298();
    uVar2 = 0xf;
    goto LAB_0c4555de;
  }
  iVar1 = *(int *)(unaff_r7 + 0xc);
  if (*(int *)(unaff_r6 + 4) != iVar1) {
    *(int *)(unaff_r6 + 4) = *(int *)(unaff_r6 + 4) - iVar1;
    *(int *)(unaff_r6 + 8) = *(int *)(unaff_r6 + 8) + iVar1;
    return 0;
  }
  func_0x0c475b7c(*(undefined4 *)(unaff_r4 + 0xc),0x11);
  if (*unaff_r5 == '\0') {
    switch(unaff_r5[1]) {
    case 'Z':
      func_0x0c12d600();
      **(undefined1 **)(unaff_r7 + 4) = 1;
      return 0;
    case '[':
      uVar2 = 0x1a;
      func_0x0c12f298();
      break;
    case '\\':
      uVar2 = 7;
      func_0x0c12f298();
      break;
    case ']':
      uVar2 = 8;
      func_0x0c12f298();
      break;
    default:
      uVar2 = 0x1f;
      func_0x0c12f298();
    }
  }
  else {
    func_0x0c12f298();
    uVar2 = 2;
  }
LAB_0c4555de:
  *(undefined1 *)(unaff_r4 + 0xd54) = uVar2;
  return 0x61;
}


