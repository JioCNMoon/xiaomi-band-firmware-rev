// FUN_0ca7d510 @ 0xca7d510  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca87d62) */

void FUN_0ca7d510(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x60) != 1) {
    FUN_0ca7177c(param_1 + 0x10);
    FUN_0ca7177c(param_1 + 0x1c);
    FUN_0ca7177c(param_1 + 0x28);
    FUN_0ca7177c(param_1 + 0x34);
    FUN_0ca7177c(param_1 + 0x40);
  }
  iVar1 = *(int *)(param_1 + 0x74);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(param_1 + 0x78);
    if (uVar2 != 0) {
      uVar4 = 0;
      do {
        while (iVar3 = iVar1 + uVar4 * 0x24, iVar3 != 0) {
          FUN_0ca7177c(iVar3);
          FUN_0ca7177c(iVar3 + 0xc);
          FUN_0ca7177c(iVar3 + 0x18);
          uVar2 = *(uint *)(param_1 + 0x78);
          uVar4 = uVar4 + 1;
          iVar1 = *(int *)(param_1 + 0x74);
          if (uVar2 <= uVar4) goto LAB_0ca7d554;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar2);
    }
LAB_0ca7d554:
    FUN_0ca57f88();
  }
                    /* WARNING: Could not recover jumptable at 0x0ca87d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam2ce37898)(param_1,0,0x7c);
  return;
}


