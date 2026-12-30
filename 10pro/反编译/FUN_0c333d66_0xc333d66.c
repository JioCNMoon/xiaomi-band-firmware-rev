// FUN_0c333d66 @ 0xc333d66  (thumb)

bool FUN_0c333d66(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined2 unaff_r6;
  int unaff_r7;
  undefined2 unaff_r8;
  undefined2 unaff_r9;
  undefined4 unaff_r11;
  undefined4 uStack00000000;
  
  *(undefined4 *)(unaff_r7 + 4) = unaff_r11;
  uStack00000000 = param_1;
  FUN_0c130d20(6,0x2cb630ec,0x2cb62860);
  iVar1 = (**(code **)(unaff_r4 + 4))();
  if (iVar1 != 0x5a) {
    FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb630dc);
  }
  else {
    FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb630dc);
    (**(code **)(unaff_r4 + 0x10))(0x5a);
    *(undefined4 *)(unaff_r5 + 0xc) = *(undefined4 *)(unaff_r7 + 4);
    *(undefined4 *)(unaff_r5 + 0x10) = param_1;
    *(undefined2 *)(unaff_r5 + 4) = unaff_r9;
    *(undefined2 *)(unaff_r5 + 6) = unaff_r8;
    *(undefined2 *)(unaff_r5 + 8) = unaff_r6;
  }
  return iVar1 == 0x5a;
}


