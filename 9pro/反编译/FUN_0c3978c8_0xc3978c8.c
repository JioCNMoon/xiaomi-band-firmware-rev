// FUN_0c3978c8 @ 0xc3978c8  (thumb)

undefined4 FUN_0c3978c8(void)

{
  undefined4 uVar1;
  int *unaff_r4;
  undefined4 *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r8;
  int iVar2;
  
  while( true ) {
    (**(code **)(*unaff_r6 + 0xbc))(unaff_r6,0);
    iVar2 = unaff_r6[5];
    uVar1 = update_temperature_unit();
    FUN_0c1c2840(iVar2,uVar1);
    (**(code **)(*unaff_r6 + 0x20))(unaff_r6,1);
    if (unaff_r5 == unaff_r8) break;
    unaff_r6 = (int *)*unaff_r5;
    unaff_r5 = unaff_r5 + 1;
  }
  unaff_r4[0x91] = unaff_r4[0x90];
  (**(code **)(*unaff_r4 + 0x44))();
  (**(code **)(*unaff_r4 + 4))();
  return 0;
}


