/* pmu_external_crystal_calib @ 0xc2fac88 */

void pmu_external_crystal_calib(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int unaff_r4;
  int iVar1;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  *unaff_r7 = param_1;
  *(undefined2 *)(unaff_r7 + 1) = param_3;
  if (unaff_r8 != 0) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      func_0x0c2e94a4(register0x00000054,unaff_r4);
      unaff_r4 = unaff_r4 + 0x18;
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x14);
    } while (unaff_r8 != iVar1);
  }
  func_0x0c2f4e2c();
  return;
}

