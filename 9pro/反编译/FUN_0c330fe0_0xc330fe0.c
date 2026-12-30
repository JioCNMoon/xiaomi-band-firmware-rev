// FUN_0c330fe0 @ 0xc330fe0  (thumb)

int FUN_0c330fe0(undefined4 param_1,undefined4 param_2,ushort param_3,int param_4)

{
  int iVar1;
  int *unaff_r4;
  
  *(ushort *)(param_4 + 0xc) = param_3 | 0x400;
  iVar1 = *unaff_r4;
  if (*(int *)(iVar1 + 0x28) == 0) {
    *(int *)(iVar1 + 0x2c) = param_4;
  }
  *(int *)(param_4 + -4) = *(int *)(iVar1 + 0x28);
  *(int *)(iVar1 + 0x28) = param_4;
  return param_4;
}


