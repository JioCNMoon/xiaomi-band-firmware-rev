// FUN_0c1518a4 @ 0xc1518a4  (FUN_0c3a2658)

int FUN_0c1518a4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int **ppiStack_24;
  undefined4 **ppuStack_20;
  int *piStack_1c;
  undefined *puStack_18;
  undefined4 uStack_14;
  
  iVar2 = *param_1;
  puStack_18 = &UNK_0c20f601;
  uStack_14 = 0;
  if (*param_2 != -1) {
    ppiStack_24 = &piStack_1c;
    ppuStack_20 = &ppiStack_24;
    piStack_1c = param_2;
    func_0x0c15cbc0(param_2,&ppuStack_20,&UNK_0c20f5dd);
  }
  iVar1 = *(int *)(iVar2 + 8);
  if (param_2[1] - 1U < (uint)(*(int *)(iVar2 + 0xc) - iVar1 >> 2)) {
    iVar2 = *(int *)(iVar1 + (param_2[1] - 1U) * 4);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    return iVar2;
  }
  return 0;
}


