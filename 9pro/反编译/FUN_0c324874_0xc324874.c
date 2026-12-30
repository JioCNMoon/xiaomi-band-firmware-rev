// FUN_0c324874 @ 0xc324874  (thumb)

void FUN_0c324874(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r6;
  
  FUN_0c46a6f2(0x200d5160);
  FUN_0c338b00(*unaff_r6);
  while (iVar1 = FUN_0c30e8ce(unaff_r4 + 0x10), iVar1 != 0) {
    if (*(code **)(iVar1 + 4) != (code *)0x0) {
      (**(code **)(iVar1 + 4))(0x100,*(undefined4 *)(iVar1 + 8));
    }
    FUN_0c070790(*(undefined4 *)(iVar1 + 8));
    FUN_0c070790(iVar1 + -8);
  }
  FUN_0c323f0c();
  FUN_0c32a2f8();
  FUN_0c32a348();
  FUN_0c31f4a4();
  FUN_0c070790(unaff_r4 + -8);
  return;
}


