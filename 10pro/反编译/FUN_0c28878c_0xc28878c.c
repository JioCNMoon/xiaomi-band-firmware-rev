// FUN_0c28878c @ 0xc28878c  (thumb)

int FUN_0c28878c(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  
  if (*(char *)(param_1 + 0x40) == '\0') {
    psVar6 = *(short **)(param_1 + 0x14);
    *(undefined1 *)(param_1 + 0x40) = 1;
    if (*(char *)(param_1 + 0x41) == '\0') {
      sVar1 = *psVar6;
    }
    else {
      iVar2 = *(int *)(param_1 + 0xc);
      if ((*(uint *)(iVar2 + 8) < (int)*(short *)(iVar2 + 0x14) + (int)*(short *)(iVar2 + 0x38) + 1U
          ) && (iVar2 = FUN_0c280eb0(iVar2,0,1), iVar2 != 0)) {
        return iVar2;
      }
      sVar1 = *psVar6;
      if (0 < sVar1) {
        *(short *)(*(int *)(psVar6 + 6) + (sVar1 + 0x7fffffff) * 2) = psVar6[1] + -1;
        sVar1 = *psVar6;
      }
    }
    *psVar6 = sVar1 + 1;
    iVar2 = *(int *)(param_1 + 0xc);
    if ((*(uint *)(iVar2 + 4) < (int)*(short *)(iVar2 + 0x16) + (int)*(short *)(iVar2 + 0x3a) + 1U)
       && (iVar2 = FUN_0c280eb0(iVar2,1,0), iVar2 != 0)) {
      return iVar2;
    }
    iVar2 = *(int *)(param_1 + 0x14);
    if (*(char *)(param_1 + 0x41) != '\0') {
      iVar5 = (int)*(short *)(iVar2 + 2);
      iVar4 = *(int *)(iVar2 + 4);
      iVar3 = *(int *)(iVar2 + 8);
      *(int *)(iVar4 + iVar5 * 8) = param_2 >> 10;
      *(int *)(iVar4 + iVar5 * 8 + 4) = param_3 >> 10;
      *(undefined1 *)(iVar3 + iVar5) = 1;
    }
    *(short *)(iVar2 + 2) = *(short *)(iVar2 + 2) + 1;
  }
  return 0;
}


