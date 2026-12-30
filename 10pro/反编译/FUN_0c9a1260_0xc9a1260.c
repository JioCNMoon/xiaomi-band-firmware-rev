// FUN_0c9a1260 @ 0xc9a1260  (thumb)

void FUN_0c9a1260(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 8) == 5) {
    iVar2 = *(int *)(param_1 + 0xc);
    if (*(int *)(iVar2 + 0x60) != 0) {
      bVar1 = *(byte *)(iVar2 + 0x8d) | 8;
      *(byte *)(iVar2 + 0x8d) = bVar1;
      func_0x0ca00510(*(int *)(iVar2 + 0x60),0,param_3,bVar1,param_4);
      *(byte *)(iVar2 + 0x8d) = *(byte *)(iVar2 + 0x8d) & 0xe7 | 0x10;
      func_0x0ca010e8(iVar2,9,0);
      func_0x0ca010e8(iVar2,0xb,0);
      FUN_0c9a0e08(iVar2);
      *(byte *)(iVar2 + 0x8d) = *(byte *)(iVar2 + 0x8d) & 0xef;
      return;
    }
  }
  return;
}


