// FUN_0c80caf0 @ 0xc80caf0  (thumb)

/* WARNING: Possible PIC construction at 0x0c80cb1e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c80cb22) */
/* WARNING: Removing unreachable block (ram,0x0c80cb2a) */
/* WARNING: Removing unreachable block (ram,0x0c80cb3e) */
/* WARNING: Removing unreachable block (ram,0x0c80cb42) */
/* WARNING: Removing unreachable block (ram,0x0c80cb48) */

void FUN_0c80caf0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46668,0x2ccab48c);
    return;
  }
  if (param_3 != (undefined4 *)0x0) {
    iVar1 = func_0x0c596910(0x1c);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc866c0,0x2ccab48c);
    }
    else {
      *(int *)(param_1 + 0x44) = iVar1;
      *(int *)(iVar1 + 4) = param_2;
      *(undefined4 *)(iVar1 + 8) = param_3[1];
      *(undefined4 *)(iVar1 + 0xc) = *param_3;
    }
    (*(code *)0x1c066089)(param_3);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccabdc8,0x2ccab48c);
  return;
}


