// FUN_0c151908 @ 0xc151908  (FUN_0c3a2658)

int FUN_0c151908(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int **ppiStack_4c;
  undefined4 **ppuStack_48;
  int *piStack_44;
  undefined *puStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  int **ppiStack_24;
  undefined4 **ppuStack_20;
  int *piStack_1c;
  undefined *puStack_18;
  undefined4 uStack_14;
  
  iVar3 = *param_1;
  puStack_18 = &UNK_0c20f601;
  uStack_14 = 0;
  piStack_1c = param_2;
  if (*param_2 != -1) {
    ppiStack_24 = &piStack_1c;
    ppuStack_20 = &ppiStack_24;
    func_0x0c15cbc0(param_2,&ppuStack_20,&UNK_0c20f5dd);
  }
  if ((param_2[1] - 1U < (uint)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2)) &&
     (iVar1 = *(int *)(*(int *)(iVar3 + 8) + (param_2[1] - 1U) * 4), iVar1 != 0)) {
    return iVar1;
  }
  uVar4 = 0xc15195b;
  piVar2 = (int *)FUN_0c12bcb8();
  puStack_40 = &UNK_0c20f601;
  uStack_3c = 0;
  if (*piVar2 != -1) {
    ppiStack_4c = &piStack_44;
    ppuStack_48 = &ppiStack_4c;
    piStack_44 = piVar2;
    piStack_38 = param_2;
    iStack_34 = iVar3;
    puStack_30 = auStack_28;
    uStack_2c = uVar4;
    func_0x0c15cbc0(piVar2,&ppuStack_48,&UNK_0c20f5dd);
  }
  return piVar2[1] + -1;
}


