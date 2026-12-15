// custom_repeat @ 0xc7bdc75  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void custom_repeat(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _LAB_0c7bdc94;
  if ((*_LAB_0c7bdc94 != 0) && (iVar2 = func_0x0c596428(param_2), 0 < iVar2)) {
    *(undefined1 *)(*piVar1 + 0x4d) = 1;
  }
  return;
}


