// FUN_0c3550fc @ 0xc3550fc  (thumb)

void FUN_0c3550fc(void)

{
  int *piVar1;
  int *unaff_r4;
  int unaff_r5;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    *(undefined2 *)((int)unaff_r4 + 0xe) = 0xc05;
    *unaff_r4 = unaff_r5;
    piVar1 = (int *)FUN_0c354860();
    unaff_r4[2] = (int)piVar1;
  }
  else {
    *(undefined2 *)((int)unaff_r4 + 0xe) = 0x1c05;
    *(char *)((int)unaff_r4 + 0xd) = '\r' - (char)unaff_r5;
    piVar1 = unaff_r4;
  }
  func_0x0c4349f0(piVar1);
  *(undefined1 *)((int)piVar1 + unaff_r5) = 0;
  return;
}


