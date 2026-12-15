// FUN_0c782f84 @ 0xc782f84  (thumb)

/* WARNING: Possible PIC construction at 0x0c782fa2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c782fb8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c782fa6) */
/* WARNING: Removing unreachable block (ram,0x0c782fbc) */
/* WARNING: Removing unreachable block (ram,0x0c783030) */
/* WARNING: Removing unreachable block (ram,0x0c782fc4) */
/* WARNING: Removing unreachable block (ram,0x0c783026) */
/* WARNING: Removing unreachable block (ram,0x0c782fcc) */

void FUN_0c782f84(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == 1) {
    param_3 = param_3 + 0x84;
    iVar1 = func_0x0c596428(param_3);
    iVar1 = iVar1 + 1;
  }
  else {
    if (param_1 == 2) {
      (**(code **)(*(int *)(param_3 + 0x60) + 0x8c))(param_3 + 0x16c,param_3 + 0x170);
      *(undefined1 *)(param_3 + 0x168) = 1;
      (*(code *)0x1c0658c5)(param_3 + 0xc4,param_3 + 0x168);
      return;
    }
    if (param_1 != 0) {
      return;
    }
    param_3 = param_3 + 100;
    iVar1 = 0;
    if (param_2 != (int *)0x0) {
      iVar1 = *param_2;
    }
  }
  (*(code *)0x1c065829)(param_3,iVar1);
  return;
}


