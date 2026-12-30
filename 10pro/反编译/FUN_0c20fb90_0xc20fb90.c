// FUN_0c20fb90 @ 0xc20fb90  (thumb)

int * FUN_0c20fb90(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int unaff_r4;
  ulonglong uVar2;
  undefined4 uStack00000000;
  
  uStack00000000 = param_2;
  uVar2 = FUN_0c1e167c(param_1,param_2,0);
  piVar1 = (int *)uVar2;
  if ((int)(uVar2 >> 0x20) == 6) {
    piVar1 = (int *)0x0;
  }
  else {
    *(ulonglong *)(unaff_r4 + 0x68) = uVar2;
    if (0xfffffff4ffffffff < uVar2) {
      *piVar1 = *piVar1 + 1;
    }
  }
  return piVar1;
}


