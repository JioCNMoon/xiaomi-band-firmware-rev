// FUN_0c4479c4 @ 0xc4479c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4479c4(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  FUN_0c46c4a0(param_1,5);
  FUN_0c46c4a0(unaff_r4 + 0x28,10);
  puVar2 = (undefined4 *)app_watchface_mass_data_handle(8);
  func_0x0c4349c0();
  puVar2[1] = 0x200e057c;
  *puVar2 = unaff_r8;
  func_0x0c4349c0(0x200df8fc);
  func_0x0c4349c0(puVar2[1]);
  *(undefined4 **)(unaff_r4 + 0x3c4) = puVar2;
  FUN_0c3f8554();
  *(int *)(unaff_r6 + 0xa08) = unaff_r4;
  iVar1 = app_watchface_mass_data_handle(0x40);
  if (iVar1 == 0) {
    city_list_create(4,0x2c75c7cc,0x2c770b92,0x45);
  }
  else {
    FUN_0c46c4a0(iVar1 + 0x20,0x37);
    FUN_0c46c4a0(iVar1 + 0x24,0x37);
    FUN_0c46c4a0(iVar1 + 0x28,0x37);
    FUN_0c46c4a0(iVar1 + 0x2c,0x37);
    hmacSHA384(iVar1);
  }
  *(int *)(unaff_r6 + 0xa0c) = iVar1;
  func_0x0c4349c0(unaff_r7 + 0x2910,0,10);
  *(undefined4 *)(unaff_r7 + 0x2940) = _FUN_0c447a60;
  *(undefined4 *)(unaff_r6 + 0x944) = unaff_r5;
  *(undefined4 *)(unaff_r6 + 0x948) = unaff_r5;
  *(undefined4 *)(unaff_r6 + 0x978) = unaff_r5;
  *(undefined4 *)(unaff_r6 + 0x97c) = unaff_r5;
  *(undefined4 *)(unaff_r6 + 0x958) = 0;
  *(undefined4 *)(unaff_r6 + 0x960) = unaff_r5;
  *(undefined4 *)(unaff_r6 + 0x964) = unaff_r5;
  *(undefined4 *)(unaff_r6 + 0x968) = unaff_r5;
  *(undefined2 *)(unaff_r6 + 0x96c) = 0;
  FUN_0c3f8614();
  return;
}


