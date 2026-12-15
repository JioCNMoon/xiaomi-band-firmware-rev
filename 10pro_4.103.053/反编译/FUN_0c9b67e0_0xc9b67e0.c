// FUN_0c9b67e0 @ 0xc9b67e0  (thumb)

int FUN_0c9b67e0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iStack_4c;
  int iStack_48;
  int aiStack_44 [5];
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  int **ppiStack_24;
  int ***pppiStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar4 = *param_1;
  uStack_18 = 0xc9b4495;
  uStack_14 = 0;
  piStack_1c = param_2;
  if (*param_2 != -1) {
    ppiStack_24 = &piStack_1c;
    pppiStack_20 = &ppiStack_24;
    FUN_0c9c1ddc(param_2,&pppiStack_20,0xc9b446d);
  }
  iVar3 = *(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8);
  if ((param_2[1] - 1U < (uint)(iVar3 >> 2)) &&
     (iVar1 = *(int *)(*(int *)(iVar4 + 8) + (param_2[1] - 1U) * 4), iVar1 != 0)) {
    return iVar1;
  }
  uVar5 = 0xc9b6833;
  piVar2 = (int *)FUN_0ca47fd4();
  *(undefined4 *)((int)&uStack_2c + iVar3) = uVar5;
  *(undefined1 **)(auStack_30 + iVar3) = auStack_28;
  *(undefined1 **)((int)aiStack_44 + iVar3 + 0x10) = auStack_28 + iVar4 + iVar3;
  *(int **)((int)aiStack_44 + iVar3 + 0xc) = param_2;
  *(undefined4 *)((int)aiStack_44 + iVar3 + 4) = 0xc9b4495;
  *(undefined4 *)((int)aiStack_44 + iVar3 + 8) = 0;
  *(int **)((int)aiStack_44 + iVar3) = piVar2;
  if (*piVar2 != -1) {
    *(int *)((int)&iStack_4c + iVar3) = (int)aiStack_44 + iVar3;
    *(int *)((int)&iStack_48 + iVar3) = (int)&iStack_4c + iVar3;
    FUN_0c9c1ddc(piVar2,(int)&iStack_48 + iVar3,0xc9b446d);
  }
  return piVar2[1] + -1;
}


