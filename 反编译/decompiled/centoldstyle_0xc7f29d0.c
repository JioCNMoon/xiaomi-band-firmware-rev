/* centoldstyle @ 0xc7f29d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void centoldstyle(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r7;
  
  if (param_3 == 0) {
    (**(code **)(*unaff_r5 + 8))();
    func_0x0c15cab4();
  }
  *(undefined4 *)(unaff_r4 + 0x88) = 0;
  *(undefined4 *)(unaff_r4 + 0x8c) = 0;
  if (*(int **)(unaff_r4 + 100) != (int *)0x0) {
    iVar2 = **(int **)(unaff_r4 + 100);
    *unaff_r7 = _DAT_0c7f2a20;
    unaff_r7[1] = unaff_r4;
    pcVar3 = *(code **)(iVar2 + 0x14);
    unaff_r7[4] = (int)unaff_r7;
    (*pcVar3)();
    piVar1 = (int *)unaff_r7[4];
    if (piVar1 == unaff_r7) {
      (**(code **)(*unaff_r7 + 0x10))();
      return;
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
  }
  return;
}

