// FUN_0c16ee18 @ 0xc16ee18  (thumb)

void FUN_0c16ee18(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x14) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x34);
    FUN_0c171b68(*(undefined4 *)(iVar1 + 0x20),*(int *)(param_2 + 0x14),0,iVar1,param_4);
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  return;
}


