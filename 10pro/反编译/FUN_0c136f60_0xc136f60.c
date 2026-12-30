// FUN_0c136f60 @ 0xc136f60  (thumb)

void FUN_0c136f60(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(uint *)(iVar1 + 0x44) < *(uint *)(iVar1 + 8)) {
    (**(code **)(iVar1 + 0x1c))(*(undefined4 *)(iVar1 + 0x10));
    return;
  }
  FUN_0c136ecc(iVar1,param_2 - *(int *)(iVar1 + 0xc),*(uint *)(iVar1 + 0x44),*(uint *)(iVar1 + 8),
               param_4);
  return;
}


