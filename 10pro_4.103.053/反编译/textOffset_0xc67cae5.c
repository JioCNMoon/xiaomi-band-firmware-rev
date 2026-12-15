// textOffset @ 0xc67cae5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void textOffset(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *_LAB_0c67caf8;
  if (iVar2 != 0) {
    uVar1 = func_0x0c596428(param_2);
    *(undefined4 *)(iVar2 + 0x20) = uVar1;
  }
  return;
}


