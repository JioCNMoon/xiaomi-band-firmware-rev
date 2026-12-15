// FUN_0c9b677c @ 0xc9b677c  (thumb)

int FUN_0c9b677c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int **ppiStack_24;
  undefined4 **ppuStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar2 = *param_1;
  uStack_18 = 0xc9b4495;
  uStack_14 = 0;
  if (*param_2 != -1) {
    ppiStack_24 = &piStack_1c;
    ppuStack_20 = &ppiStack_24;
    piStack_1c = param_2;
    FUN_0c9c1ddc(param_2,&ppuStack_20,0xc9b446d);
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


