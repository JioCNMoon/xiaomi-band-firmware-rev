// uncheckedTrackColor @ 0xc66a215  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uncheckedTrackColor(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _LAB_0c66a234;
  if (*_LAB_0c66a234 != 0) {
    iVar2 = func_0x0c596428(param_2);
    *(bool *)(*piVar1 + 0x32) = iVar2 != 0;
  }
  return;
}


