/* JX9_ROUND_HALF_UP @ 0xc8a9cd8 */

undefined4 JX9_ROUND_HALF_UP(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *unaff_r5;
  int *unaff_r7;
  
  unaff_r7[4] = 0;
  puVar1 = (undefined4 *)func_0x0c6896b8(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    iVar3 = unaff_r7[6];
    piVar2 = (int *)unaff_r7[0xc];
    *puVar1 = uRam0c8a9d28;
    puVar1[2] = iVar3;
    if (piVar2 != (int *)0x0) {
      if (piVar2 == unaff_r5) {
        iVar3 = unaff_r7[8];
        puVar1[8] = puVar1 + 4;
        (**(code **)(iVar3 + 0xc))();
        goto code_r0x0c8a9ca4;
      }
      piVar2 = (int *)(**(code **)(*piVar2 + 8))();
    }
    puVar1[8] = piVar2;
  }
code_r0x0c8a9ca4:
  unaff_r7[4] = (int)puVar1;
  func_0x0c88e3c8();
  piVar2 = (int *)unaff_r7[4];
  if (piVar2 == unaff_r7) {
    (**(code **)(*unaff_r7 + 0x10))();
  }
  else if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))();
  }
  piVar2 = (int *)unaff_r7[0xc];
  if (piVar2 != unaff_r5) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))();
    }
    return 0;
  }
  (**(code **)(unaff_r7[8] + 0x10))();
  return 0;
}

