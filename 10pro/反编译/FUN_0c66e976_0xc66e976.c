// FUN_0c66e976 @ 0xc66e976  (thumb)

void FUN_0c66e976(void)

{
  ushort uVar1;
  ushort *unaff_r5;
  
  uVar1 = *unaff_r5 & 4;
  if ((*unaff_r5 & 4) != 0) {
    FUN_0c66c7d8(7);
    (**(code **)(*(int *)(unaff_r5 + 0xea) + 0xc))();
    return;
  }
  FUN_0c66c7d8(7);
  (**(code **)(*(int *)(unaff_r5 + 0xea) + 0xc))();
  FUN_0c660fd0(uVar1,uVar1);
  FUN_0c660fd0(1,uVar1);
  FUN_0c660fd0(2,uVar1);
  return;
}


