// FUN_0c3db404 @ 0xc3db404  (thumb)

int FUN_0c3db404(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar5;
  int iVar6;
  int *piVar4;
  
  if (iRam200d6bb8 != 0) {
    iVar5 = 0;
    piVar3 = (int *)0x200d6bb8;
    do {
      piVar4 = piVar3 + 1;
      iVar1 = *piVar3;
      uVar2 = 0;
      if (*(int *)(iVar1 + 4) != 0) {
        do {
          iVar1 = func_0x0c597140(param_1,*(undefined4 *)(*(int *)(iVar1 + 8) + uVar2 * 8));
          iVar6 = uVar2 * 8;
          uVar2 = uVar2 + 1;
          if (iVar1 == 0) {
            return *(int *)(*(int *)(iVar5 * 4 + 0x200d6bb8) + 8) + iVar6;
          }
          iVar1 = *piVar3;
        } while (uVar2 < *(uint *)(iVar1 + 4));
      }
      iVar5 = iVar5 + 1;
      piVar3 = piVar4;
    } while (*piVar4 != 0);
  }
  return 0;
}


