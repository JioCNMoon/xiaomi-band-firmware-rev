// FUN_0c3db394 @ 0xc3db394  (thumb)

undefined4 FUN_0c3db394(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar6;
  int *piVar5;
  
  if (iRam200d6bb8 != 0) {
    iVar6 = 0;
    piVar4 = (int *)0x200d6bb8;
    do {
      piVar5 = piVar4 + 1;
      iVar2 = *piVar4;
      uVar3 = 0;
      uVar1 = *(uint *)(iVar2 + 4);
      if (uVar1 != 0) {
        do {
          iVar2 = func_0x0c597140(param_1,*(undefined4 *)(*(int *)(iVar2 + 8) + uVar3 * 8),uVar1,
                                  *(int *)(iVar2 + 8),param_4);
          uVar3 = uVar3 + 1;
          if (iVar2 == 0) {
            return *(undefined4 *)(iVar6 * 4 + 0x200d6bb8);
          }
          iVar2 = *piVar4;
          uVar1 = *(uint *)(iVar2 + 4);
        } while (uVar3 < uVar1);
      }
      iVar6 = iVar6 + 1;
      piVar4 = piVar5;
    } while (*piVar5 != 0);
  }
  return 0;
}


