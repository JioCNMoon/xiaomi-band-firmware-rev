// FUN_0c33108c @ 0xc33108c  (thumb)

int FUN_0c33108c(uint param_1,int param_2)

{
  int iVar1;
  
  for (iVar1 = *(int *)(*piRam200d5140 + 0x28);
      (iVar1 != 0 &&
      (((*(uint *)(iVar1 + 8) & 0xff00) != param_2 * 0x100 || (*(ushort *)(iVar1 + 0x10) != param_1)
       ))); iVar1 = *(int *)(iVar1 + -4)) {
  }
  return iVar1;
}


