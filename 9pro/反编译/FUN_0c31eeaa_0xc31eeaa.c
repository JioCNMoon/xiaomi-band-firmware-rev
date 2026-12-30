// FUN_0c31eeaa @ 0xc31eeaa  (thumb)

void FUN_0c31eeaa(uint param_1)

{
  int iVar1;
  
  iVar1 = iRam200d52f0;
  for (; (iVar1 != 0 && (param_1 <= *(byte *)(iVar1 + 0x10))); param_1 = param_1 + 1 & 0xffff) {
    iVar1 = *(int *)(iVar1 + -4);
  }
  return;
}


