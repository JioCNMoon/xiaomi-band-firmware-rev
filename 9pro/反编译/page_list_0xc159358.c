// page_list @ 0xc159358  (thumb)

undefined4 page_list(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x40);
  for (iVar3 = 0; iVar3 < *(int *)(iVar2 + 0x88); iVar3 = iVar3 + 1) {
    if (*(int *)(*(int *)(iVar2 + 0x80) + iVar3 * 0x10) == param_2) goto LAB_0c159392;
  }
  iVar3 = 0;
  while( true ) {
    if (*(int *)(iVar2 + 0x7c) <= iVar3) {
      return 0;
    }
    if (*(int *)(*(int *)(iVar2 + 0x74) + iVar3 * 0x10) == param_2) break;
    iVar3 = iVar3 + 1;
  }
LAB_0c159392:
  uVar1 = common_ecb(param_1,0x2c661abb,iVar2,iVar3,param_4);
  return uVar1;
}


