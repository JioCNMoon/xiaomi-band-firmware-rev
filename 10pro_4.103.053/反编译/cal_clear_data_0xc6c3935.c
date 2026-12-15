// cal_clear_data @ 0xc6c3935  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cal_clear_data(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *_LAB_0c6c3948;
  if (iVar2 != 0) {
    uVar1 = func_0x0c596428(param_2);
    *(undefined4 *)(iVar2 + 8) = uVar1;
  }
  return;
}


