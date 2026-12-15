// FUN_0c2e5a08 @ 0xc2e5a08  (thumb)

int FUN_0c2e5a08(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  
  if (*(char *)(param_1 + 0x40) == '\x03') {
    return 0;
  }
  iVar2 = 3;
  psVar5 = *(short **)(param_1 + 0x14);
  *(undefined1 *)(param_1 + 0x40) = 3;
  if (psVar5 != (short *)0x0) {
    if (*(char *)(param_1 + 0x41) == '\0') {
      sVar1 = *psVar5;
    }
    else {
      iVar2 = *(int *)(param_1 + 0xc);
      if ((*(uint *)(iVar2 + 8) < (int)*(short *)(iVar2 + 0x14) + (int)*(short *)(iVar2 + 0x38) + 1U
          ) && (iVar2 = FUN_0c2de13c(iVar2,0,1), iVar2 != 0)) {
        return iVar2;
      }
      sVar1 = *psVar5;
      if (0 < sVar1) {
        *(short *)(*(int *)(psVar5 + 6) + (sVar1 + 0x7fffffff) * 2) = psVar5[1] + -1;
        sVar1 = *psVar5;
      }
    }
    *psVar5 = sVar1 + 1;
    iVar2 = *(int *)(param_1 + 0xc);
    if (((int)*(short *)(iVar2 + 0x16) + (int)*(short *)(iVar2 + 0x3a) + 1U <= *(uint *)(iVar2 + 4))
       || (iVar2 = FUN_0c2de13c(iVar2,1,0), iVar2 == 0)) {
      iVar3 = *(int *)(param_1 + 0x14);
      if (*(char *)(param_1 + 0x41) != '\0') {
        iVar6 = (int)*(short *)(iVar3 + 2);
        iVar7 = *(int *)(iVar3 + 4);
        iVar4 = *(int *)(iVar3 + 8);
        iVar2 = FUN_0c2da9e8(param_2);
        *(int *)(iVar7 + iVar6 * 8) = iVar2 >> 0x10;
        iVar2 = FUN_0c2da9e8(param_3);
        *(int *)(iVar7 + iVar6 * 8 + 4) = iVar2 >> 0x10;
        *(undefined1 *)(iVar4 + iVar6) = 1;
      }
      iVar2 = 0;
      *(short *)(iVar3 + 2) = *(short *)(iVar3 + 2) + 1;
    }
  }
  return iVar2;
}


