// stopGesturePropagation @ 0xc67cafd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void stopGesturePropagation(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *_DAT_0c67cb10;
  if (iVar2 != 0) {
    uVar1 = func_0x0c596428(param_2);
    *(undefined4 *)(iVar2 + 0x1c) = uVar1;
  }
  return;
}


