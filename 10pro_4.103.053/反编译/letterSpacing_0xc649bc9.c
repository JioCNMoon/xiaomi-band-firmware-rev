// letterSpacing @ 0xc649bc9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void letterSpacing(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 2) {
    uVar2 = (**(code **)(*(int *)(param_3 + 0x20) + 0x20))();
    iVar1 = 0x44;
SUB_0c596508:
                    /* WARNING: Could not recover jumptable at 0x0c596508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c59650c)(param_3 + iVar1,uVar2);
    return;
  }
  if (param_1 == 3) {
    if (param_2 != (undefined1 *)0x0) {
      func_0x0c596e18(param_3 + 0x88,0,0x70);
      *(undefined1 *)(param_3 + 0x88) = *param_2;
      uVar2 = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(param_3 + 0x90) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_3 + 0x94) = uVar2;
      if (*(int *)(param_2 + 0x10) != 0) {
        func_0x0ca4ecfc(param_3 + 0x98,*(int *)(param_2 + 0x10),0x40);
      }
      if (*(int *)(param_2 + 0x14) != 0) {
        func_0x0ca4ecfc(param_3 + 0xd8,*(int *)(param_2 + 0x14),0x20);
      }
                    /* WARNING: Could not recover jumptable at 0x0c596140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c596144)(param_3 + 100,param_3 + 0x88);
      return;
    }
  }
  else if (param_1 == 1) {
    uVar2 = (**(code **)(*(int *)(param_3 + 0x20) + 0x1c))();
    iVar1 = 0x24;
    goto SUB_0c596508;
  }
  return;
}


