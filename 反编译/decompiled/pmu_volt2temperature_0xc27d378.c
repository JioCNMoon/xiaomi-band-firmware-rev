/* pmu_volt2temperature @ 0xc27d378 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pmu_volt2temperature(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r10;
  
  if ((*(code **)(*param_1 + 0x20) != (code *)0x0) &&
     (puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1,_DAT_0c27d3c8),
     puVar1 != (undefined4 *)0x0)) {
    if (unaff_r10 == 0) {
      if ((code *)puVar1[1] != (code *)0x0) {
        uVar2 = (*(code *)puVar1[1])(*unaff_r4);
        return uVar2;
      }
    }
    else if ((code *)*puVar1 != (code *)0x0) {
      uVar2 = (*(code *)*puVar1)(*unaff_r4);
      return uVar2;
    }
  }
  return 7;
}

