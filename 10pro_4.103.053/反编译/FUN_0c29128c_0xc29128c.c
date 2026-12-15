// FUN_0c29128c @ 0xc29128c  (thumb)

undefined4 FUN_0c29128c(int *param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  
  (*pcRam200d3014)(*param_1);
  iVar3 = (*pcRam200d300c)(param_2);
  *param_1 = iVar3;
  if (iVar3 == 0) {
LAB_0c29133c:
    uVar6 = 0x1b;
  }
  else {
    iVar3 = FUN_0ca46f2c(param_2,0x2cc4f8ec);
    if (iVar3 != 0) {
      pcVar4 = (char *)(*pcRam200d3018)(0xfff);
      if (pcVar4 == (char *)0x0) {
        (*pcRam200d3014)(*param_1);
        *param_1 = 0;
        (*pcRam200d3014)(0);
        FUN_0ca47014(iVar3);
        goto LAB_0c29133c;
      }
LAB_0c2912ca:
      iVar5 = FUN_0c29c5f8(pcVar4,0xfff,iVar3);
      while (iVar5 != 0) {
        cVar2 = *pcVar4;
        pcVar1 = pcVar4;
        while (cVar2 != '\0') {
          if ((cVar2 != ' ') && (cVar2 != '\t')) {
            if (cVar2 == '#') goto LAB_0c2912ca;
            FUN_0c2910e0(param_1);
            goto LAB_0c2912f4;
          }
          pcVar1 = pcVar1 + 1;
          cVar2 = *pcVar1;
        }
        FUN_0c2910e0(param_1);
LAB_0c2912f4:
        iVar5 = FUN_0c29c5f8(pcVar4,0xfff,iVar3);
      }
      (*pcRam200d3014)(pcVar4);
      FUN_0ca47014(iVar3);
    }
    uVar6 = 0;
  }
  return uVar6;
}


