// FUN_0c14afa8 @ 0xc14afa8  (thumb)

void FUN_0c14afa8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1[0x89] != 0) {
    iVar2 = *param_1;
    iVar1 = FUN_0c145a9c(iVar2,iVar2 + 0x18,0xc,param_1[0x89],param_4);
    FUN_0c17a1e8(*(undefined4 *)(iVar1 + 0x70),param_1 + 0x82,0x20);
    FUN_0c145d80(iVar2,iVar1);
    param_1[0x89] = 0;
  }
  return;
}


