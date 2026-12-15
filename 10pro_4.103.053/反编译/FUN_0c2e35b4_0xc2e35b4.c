// FUN_0c2e35b4 @ 0xc2e35b4  (thumb)

int FUN_0c2e35b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  
  psVar4 = *(short **)(param_1 + 0x14);
  if (*(char *)(param_1 + 0x41) == '\0') {
    *psVar4 = *psVar4 + 1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc);
    uVar3 = (int)*(short *)(iVar1 + 0x14) + (int)*(short *)(iVar1 + 0x38) + 1;
    if (*(uint *)(iVar1 + 8) < uVar3) {
      iVar1 = FUN_0c2de13c(iVar1,0,1,uVar3,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      sVar2 = *psVar4;
    }
    else {
      sVar2 = *psVar4;
    }
    if (0 < sVar2) {
      *(short *)(*(int *)(psVar4 + 6) + (sVar2 + 0x7fffffff) * 2) = psVar4[1] + -1;
      sVar2 = *psVar4;
    }
    *psVar4 = sVar2 + 1;
  }
  return 0;
}


