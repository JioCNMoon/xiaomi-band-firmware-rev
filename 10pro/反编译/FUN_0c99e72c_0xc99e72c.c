// FUN_0c99e72c @ 0xc99e72c  (thumb)

void FUN_0c99e72c(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r6;
  
  *(int *)(unaff_r6 + 0xa0) =
       *(int *)(unaff_r6 + 0xa0) +
       (*(int *)(unaff_r6 + 0xa8) - *(int *)(*(int *)(unaff_r6 + 8) + 0x20));
  *(int *)(unaff_r6 + 0xa4) =
       *(int *)(unaff_r6 + 0xa4) +
       (*(int *)(unaff_r6 + 0xac) - *(int *)(*(int *)(unaff_r6 + 8) + 0x24));
  if (*(int *)(unaff_r6 + 0x9c) != 0) {
    if (((int)((uint)*(byte *)(unaff_r6 + 0xb9) << 0x1e) < 0) &&
       (-1 < (int)((uint)*(byte *)(unaff_r6 + 0xb9) << 0x1d))) {
      FUN_0c99a0a8();
    }
  }
  iVar1 = func_0x0ca012c8();
  if ((iVar1 < 0) && (*(code **)(unaff_r6 + 0x78) != (code *)0x0)) {
    (**(code **)(unaff_r6 + 0x78))();
  }
  if (((*(int *)(unaff_r6 + 0x94) == 0) && (iVar1 = func_0x0ca00ff8(), iVar1 < 0)) &&
     (*(code **)(unaff_r6 + 0x74) != (code *)0x0)) {
    (**(code **)(unaff_r6 + 0x74))();
  }
  uVar2 = *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x24);
  *(undefined4 *)(unaff_r6 + 0xa8) = *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x20);
  *(undefined4 *)(unaff_r6 + 0xac) = uVar2;
  if (*(char *)(unaff_r6 + 0x3c) != '\x01') {
    FUN_0c99c984();
    FUN_0c9a733c();
  }
  return;
}


