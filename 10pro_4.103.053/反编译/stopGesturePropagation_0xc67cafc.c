// stopGesturePropagation @ 0xc67cafc  (thumb)

void stopGesturePropagation(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam20107c58;
  if (iRam20107c58 != 0) {
    uVar2 = func_0x0c596428(param_2);
    *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  }
  return;
}


