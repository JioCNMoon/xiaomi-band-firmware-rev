// FUN_0c316ef8 @ 0xc316ef8  (thumb)

int FUN_0c316ef8(uint param_1,uint param_2)

{
  int iVar1;
  
  for (iVar1 = *(int *)(*piRam200d4e88 + 0x10);
      (iVar1 != 0 && ((*(ushort *)(iVar1 + 4) != param_1 || (*(byte *)(iVar1 + 6) != param_2))));
      iVar1 = *(int *)(iVar1 + -8)) {
  }
  return iVar1;
}


