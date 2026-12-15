// statistics @ 0xc66a18d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void statistics(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *_DAT_0c66a1a0;
  if (iVar2 != 0) {
    uVar1 = func_0x0c595db0(param_2);
    *(undefined4 *)(iVar2 + 0x3c) = uVar1;
  }
  return;
}


