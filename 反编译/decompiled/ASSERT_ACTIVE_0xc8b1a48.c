/* ASSERT_ACTIVE @ 0xc8b1a48 */

undefined4 ASSERT_ACTIVE(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  
  if ((param_2 & 0xfffff) != 0) {
    return 1;
  }
  uVar4 = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  puVar2 = (undefined4 *)func_0x0c6896b8(0x18);
  uVar1 = uRam0c8b1a98;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = unaff_r9;
    puVar2[3] = uVar4;
    puVar2[4] = unaff_r5;
    puVar2[5] = unaff_r8;
    *puVar2 = uVar1;
  }
  *(undefined4 **)(unaff_r7 + 0x48) = puVar2;
  func_0x0c88edf4();
  piVar3 = *(int **)(unaff_r7 + 0x48);
  if (piVar3 == (int *)(unaff_r7 + 0x38)) {
    (**(code **)(*(int *)(unaff_r7 + 0x38) + 0x10))();
  }
  else if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x14))();
  }
  return 0;
}

