// FUN_0c3761d8 @ 0xc3761d8  (thumb)

void FUN_0c3761d8(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int unaff_r5;
  char in_CY;
  
  *(undefined1 *)(unaff_r5 + 0x24e) = param_3;
  *(bool *)(unaff_r5 + 0x24f) = in_CY != '\0';
  if (in_CY != '\0') {
    iVar1 = FUN_0c3752f8(unaff_r5 + 0x1fc);
    if (-1 < iVar1) {
      json_(unaff_r5 + 0x1fc);
      FUN_0c130d20(6,0x2cb72b48,0x2cb725ac,unaff_r5 + 0x204);
      if (-1 < *(int *)(unaff_r5 + 0x200)) {
        FUN_0c0f9e48();
        *(undefined4 *)(unaff_r5 + 0x200) = 0xffffffff;
      }
    }
  }
  *(undefined1 *)(unaff_r5 + 0x24f) = 0;
  *(undefined1 *)(unaff_r5 + 0x323) = 1;
  mountain_climbing(unaff_r5 + 0x2d0);
  *(undefined2 *)(unaff_r5 + 0x3c2) = 0x100;
  iVar1 = FUN_0c3752f8(unaff_r5 + 0x370);
  if (-1 < iVar1) {
    json_(unaff_r5 + 0x370);
    FUN_0c130d20(6,0x2cb72b48,0x2cb725ac,unaff_r5 + 0x378);
    if (-1 < *(int *)(unaff_r5 + 0x374)) {
      FUN_0c0f9e48();
      *(undefined4 *)(unaff_r5 + 0x374) = 0xffffffff;
    }
  }
  *(undefined1 *)(unaff_r5 + 0x3c3) = 0;
  return;
}


