// FUN_0c33103c @ 0xc33103c  (thumb)

void FUN_0c33103c(uint param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  *param_2 = 0;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if ((piRam200d5140 != (int *)0x0) && ((param_1 & 0x18) == 0)) {
    iVar1 = *(int *)(*piRam200d5140 + ((param_1 & 0x1f) + 2) * 4);
    *param_2 = iVar1;
    if ((iVar1 == 0) || (*(char *)(iVar1 + 9) != '\x03')) {
      *param_2 = 0;
    }
    else if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(iVar1 + 0x18);
    }
  }
  return;
}


