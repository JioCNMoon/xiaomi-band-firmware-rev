// FUN_0c24f9d8 @ 0xc24f9d8  (FUN_0c3a2658)

undefined4 FUN_0c24f9d8(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  char cVar4;
  
  if (param_2 == 0) {
    param_1 = param_1 + 0x8c0;
    iVar1 = func_0x0c261220(param_3,0x2cc950dc,6);
  }
  else {
    param_1 = param_1 + 0x8e0;
    iVar1 = func_0x0c261220(param_3,0x2cc950dc,6);
  }
  if ((iVar1 == 0) || ((cVar4 = *(char *)(param_3 + 6), cVar4 != ' ' && (cVar4 != '\t')))) {
    return 0x3d;
  }
  pcVar2 = (char *)(param_3 + 6);
  do {
    if ((cVar4 != ' ') && (cVar4 != '\t')) break;
    pcVar2 = pcVar2 + 1;
    cVar4 = *pcVar2;
  } while (cVar4 != '\0');
  uVar3 = func_0x0c2697b0(pcVar2,param_1);
  return uVar3;
}


