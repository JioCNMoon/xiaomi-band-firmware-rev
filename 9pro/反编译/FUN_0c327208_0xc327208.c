// FUN_0c327208 @ 0xc327208  (thumb)

int FUN_0c327208(uint param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(*piRam200d513c + 0x30); (iVar1 != 0 && (*(ushort *)(iVar1 + 10) != param_1))
      ; iVar1 = *(int *)(iVar1 + -4)) {
  }
  return iVar1;
}


