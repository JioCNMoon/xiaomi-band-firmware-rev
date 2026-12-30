// FUN_0c625bbc @ 0xc625bbc  (thumb)

undefined4 FUN_0c625bbc(undefined4 param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  uVar1 = FUN_0c60c2cc(param_1,1,0);
  pcVar2 = (char *)FUN_0c60c2f8(param_1,2,0x2cc97100,0);
  piVar3 = (int *)draw_detail_description(param_1,8,0);
  piVar3[1] = 0;
  FUN_0c60c0e4(param_1,0x2cc05b94);
  *piVar3 = 0;
  piVar3[1] = (int)&UNK_0c6e57ed;
  if ((*pcVar2 != '\0') && (iVar4 = FUN_0c130bb0(0x2cc05c5c), iVar4 != 0)) {
    if (pcVar2[1] == '+') {
      pcVar6 = pcVar2 + 2;
    }
    else {
      pcVar6 = pcVar2 + 1;
    }
    iVar4 = FUN_0c130810(pcVar6,0x2cc88820);
    iVar5 = func_0x0c4c85b0(pcVar6);
    if (iVar4 == iVar5) goto LAB_0c625c36;
  }
  FUN_0c60b8d8(param_1,2,0x2cc05c60);
LAB_0c625c36:
  iVar4 = aKz(uVar1,pcVar2);
  *piVar3 = iVar4;
  if (iVar4 == 0) {
    uVar1 = FUN_0c60bfd0(param_1,0,uVar1);
    return uVar1;
  }
  return 1;
}


