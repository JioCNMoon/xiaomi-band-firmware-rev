// FUN_0c338844 @ 0xc338844  (thumb)

int FUN_0c338844(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)*puRam200d5144;
  while ((iVar2 != 0 && (iVar1 = FUN_0c06674e(iVar2 + 0x16,param_1,6), iVar1 != 0))) {
    iVar2 = *(int *)(iVar2 + -8);
  }
  return iVar2;
}


