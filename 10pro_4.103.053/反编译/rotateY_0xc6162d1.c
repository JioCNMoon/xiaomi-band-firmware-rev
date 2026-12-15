// rotateY @ 0xc6162d1  (thumb)

undefined4 rotateY(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = 0, *(char *)(param_1 + 0x1f1) != '\0')) {
    uVar1 = 1;
  }
  return uVar1;
}


