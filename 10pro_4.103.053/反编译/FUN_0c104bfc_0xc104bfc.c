// FUN_0c104bfc @ 0xc104bfc  (thumb)

int FUN_0c104bfc(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  iVar2 = param_3;
  iVar1 = FUN_0c103ccc();
  if (iVar1 == 0) {
    iVar2 = 3;
  }
  else {
    uVar3 = iVar2 + 2U & 0xfffffffe;
    if ((*(int *)(param_1 + (*(int *)(param_1 + 0x700) + 0x1be) * 4) + uVar3 * 4 + 8 <
         *(uint *)(param_1 + 0x6f4)) ||
       ((iVar2 = FUN_0c1046fc(param_1), iVar2 == 0 && (iVar2 = FUN_0c1046bc(param_1), iVar2 == 0))))
    {
      iVar2 = 0;
      iVar1 = param_1 + *(int *)(param_1 + 0x700) * 4;
      *(uint *)(*(int *)(iVar1 + 0x6ec) + *(int *)(iVar1 + 0x6f8)) =
           param_2 | param_3 << 0x10 | 0x30000000;
      puVar4 = (undefined4 *)(param_4 + -4);
      while( true ) {
        iVar1 = param_1 + *(int *)(param_1 + 0x700) * 4;
        if (iVar2 == param_3) break;
        puVar4 = puVar4 + 1;
        iVar2 = iVar2 + 1;
        *(undefined4 *)(*(int *)(iVar1 + 0x6ec) + iVar2 * 4 + *(int *)(iVar1 + 0x6f8)) = *puVar4;
      }
      if (-1 < iVar2 << 0x1f) {
        *(undefined4 *)(*(int *)(iVar1 + 0x6ec) + (iVar2 + 1) * 4 + *(int *)(iVar1 + 0x6f8)) =
             0x80000000;
      }
      iVar2 = 0;
      param_1 = param_1 + *(int *)(param_1 + 0x700) * 4;
      *(uint *)(param_1 + 0x6f8) = *(int *)(param_1 + 0x6f8) + uVar3 * 4;
    }
  }
  return iVar2;
}


