// FUN_0ca4807a @ 0xca4807a  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4811a) */
/* WARNING: Removing unreachable block (ram,0x0ca48134) */

void FUN_0ca4807a(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 *extraout_r1;
  undefined1 *puVar3;
  int unaff_r4;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  
  FUN_0ca45df0(1,0);
  FUN_0ca53e28(*(undefined4 *)(iRam200b8060 + 0x74));
  FUN_0ca53d60();
  FUN_0ca53d20();
  FUN_0ca47870(0);
  uVar2 = FUN_0ca6b1b0();
  *(undefined2 *)(unaff_r4 + 2) = uVar2;
  if (param_3 - 2U < 0x23) {
    iVar4 = 0xb;
    puVar3 = extraout_r1;
    do {
      iVar6 = iVar4 / param_3;
      puVar5 = puVar3 + 1;
      *puVar3 = *(undefined1 *)((iVar4 - param_3 * iVar6) + 0x2ccfd300);
      iVar4 = iVar6;
      puVar3 = puVar5;
    } while (iVar6 != 0);
    iVar4 = (int)puVar5 - (int)extraout_r1;
    if (1 < iVar4) {
      puVar7 = extraout_r1 + -1;
      do {
        puVar3 = puVar3 + -1;
        uVar1 = *puVar3;
        puVar7 = puVar7 + 1;
        *puVar3 = *puVar7;
        *puVar7 = uVar1;
      } while ((int)(extraout_r1 + (iVar4 - (int)puVar3)) < iVar4 / 2);
    }
    *puVar5 = 0;
    return;
  }
  *extraout_r1 = 0;
  return;
}


