// FUN_0c3f4424 @ 0xc3f4424  (thumb)

void FUN_0c3f4424(void)

{
  int iVar1;
  int unaff_r4;
  undefined8 *unaff_r5;
  undefined1 *unaff_r7;
  
  func_0x0c4c8980(unaff_r7 + 0x20);
  *(undefined8 *)(unaff_r7 + 0x28) = *unaff_r5;
  FUN_0c130ab8(unaff_r7 + 0x30,unaff_r5 + 1,0x200);
  FUN_0c130ab8(unaff_r7 + 0x230,unaff_r5 + 0x81,0x20);
  IGNORE_LAYOUT(*(undefined4 *)(unaff_r4 + 0x18),3,unaff_r7 + 0x20);
  if ((*(char *)(unaff_r4 + 3) != '\0') &&
     (iVar1 = *(int *)(unaff_r4 + 0x14), *unaff_r7 = 7, iVar1 != 0)) {
    FUN_0c5ed170(3,0x2cb84c34,0x2cd18af4);
    (**(code **)(unaff_r4 + 0x14))();
  }
  return;
}


