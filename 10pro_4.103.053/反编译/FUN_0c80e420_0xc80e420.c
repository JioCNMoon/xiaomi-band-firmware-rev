// FUN_0c80e420 @ 0xc80e420  (thumb)

/* WARNING: Possible PIC construction at 0x0c80e456: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c80e45a) */
/* WARNING: Removing unreachable block (ram,0x0c80e462) */
/* WARNING: Removing unreachable block (ram,0x0c80e476) */
/* WARNING: Removing unreachable block (ram,0x0c80e47e) */
/* WARNING: Removing unreachable block (ram,0x0c80e4f2) */
/* WARNING: Removing unreachable block (ram,0x0c80e484) */
/* WARNING: Removing unreachable block (ram,0x0c80e488) */
/* WARNING: Removing unreachable block (ram,0x0c80e4b2) */
/* WARNING: Removing unreachable block (ram,0x0c80e4ba) */
/* WARNING: Removing unreachable block (ram,0x0c596d60) */
/* WARNING: Removing unreachable block (ram,0x0c80e48c) */
/* WARNING: Removing unreachable block (ram,0x0c80e354) */

void FUN_0c80e420(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46668,0x2ccab48c);
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      iVar1 = func_0x0c596910(0x20);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc866c0,0x2ccab48c);
      }
      else {
        *(int *)(param_1 + 0x44) = iVar1;
        *(int *)(iVar1 + 4) = param_2;
        *(undefined4 *)(iVar1 + 0xc) = param_3[1];
        *(undefined4 *)(iVar1 + 0x10) = *param_3;
        iRam20114254 = iVar1;
      }
      (*(code *)0x1c066089)(param_3);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccac01c,0x2ccab48c);
  }
  return;
}


