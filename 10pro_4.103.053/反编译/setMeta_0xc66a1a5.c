// setMeta @ 0xc66a1a5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void setMeta(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *_LAB_0c66a1b8;
  if (iVar2 != 0) {
    uVar1 = func_0x0c595db0(param_2);
    *(undefined4 *)(iVar2 + 0x38) = uVar1;
  }
  return;
}


