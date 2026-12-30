// FUN_0c10ff2c @ 0xc10ff2c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c10ff76) */
/* WARNING: Removing unreachable block (ram,0x0c10ff7a) */
/* WARNING: Removing unreachable block (ram,0x0c110046) */
/* WARNING: Removing unreachable block (ram,0x0c11004e) */
/* WARNING: Removing unreachable block (ram,0x0c110054) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c10ff2c(int param_1,undefined1 *param_2,undefined4 param_3,ushort *param_4)

{
  undefined4 uVar1;
  undefined1 *unaff_r4;
  uint unaff_r5;
  ushort *unaff_r6;
  char in_CY;
  undefined8 in_d3;
  undefined8 uVar2;
  
  uVar1 = VectorGetElement(in_d3,2,2,0);
  uVar2 = VectorDoubleMultiplyLong(in_d3,uVar1,2,0);
  SatQ(uVar2,2,0);
  if (in_CY != '\0') {
    if (*(code **)(param_4 + 8) != (code *)0x0) {
      (**(code **)(param_4 + 8))(*param_2,param_2[2],param_2[3]);
    }
    if ((*unaff_r6 == unaff_r5) || ((cRam200bbb2f != '\0' && (unaff_r5 == 3)))) {
      uRam200bbc30 = *unaff_r4;
      *unaff_r6 = 0xff;
      category_on_create(*_FUN_0c10ff20);
    }
    return;
  }
  if (param_1 == 0) {
    unaff_r5 = 0xb;
    if (param_2 == (undefined1 *)0x0) {
      return;
    }
    uRam200bbc30 = *param_2;
    param_4 = (ushort *)0x200bbd18;
  }
  if (*param_4 == unaff_r5) {
    *param_4 = 0xff;
    category_on_create(uRam200bb7f8);
    uRam200bbc34 = 0;
  }
  return;
}


