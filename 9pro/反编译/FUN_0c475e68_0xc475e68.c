// FUN_0c475e68 @ 0xc475e68  (thumb)

void FUN_0c475e68(uint param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  
  iVar7 = 0;
  piVar2 = *(int **)(param_5 + 0x968);
  while (piVar2 != (int *)0x0) {
    piVar5 = (int *)piVar2[2];
    iVar7 = *piVar2;
    uVar3 = *(uint *)(iVar7 + 0x10) - param_1;
    iVar9 = (*(int *)(iVar7 + 0x14) - param_2) - (uint)(*(uint *)(iVar7 + 0x10) < param_1);
    if ((int)((0x20c49b - iVar9) - (uint)(0xa5e353f6 < uVar3)) < 0 !=
        (SBORROW4(0x20c49b,iVar9) != SBORROW4(0x20c49b - iVar9,(uint)(0xa5e353f6 < uVar3)))) break;
    if (((int)((iVar9 + 0x20c49c) - (uint)(uVar3 < 0x5a1cac0a)) < 0 ==
         (SBORROW4(iVar9,-0x20c49c) != SBORROW4(iVar9 + 0x20c49c,(uint)(uVar3 < 0x5a1cac0a)))) &&
       (uVar6 = (*(int *)(iVar7 + 0x18) - param_3) / 1000, uVar4 = (uint)((ulonglong)uVar3 * 1000),
       (int)(uint)(uVar6 + uVar4 == 0) <=
       (int)(iVar9 * 1000 + (int)((ulonglong)uVar3 * 1000 >> 0x20) +
            ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar4)))) break;
    FUN_0c12d15a(param_5 + 0x968,piVar2,0);
    piVar2 = piVar5;
  }
  puVar8 = (undefined4 *)(param_5 + 0x930);
  if (*(int *)(param_5 + 0x968) == 0) {
    *puVar8 = 0;
    *(undefined4 *)(param_5 + 0x934) = 0;
    *(undefined4 *)(param_5 + 0x938) = 0;
  }
  else {
    func_0x0c4349f0(puVar8,iVar7 + 0x10);
    uVar1 = show_incoming(*puVar8,*(undefined4 *)(param_5 + 0x934),*(undefined4 *)(param_5 + 0x938),
                          *(undefined4 *)(param_5 + 0x93c),*(undefined4 *)(param_4 + 0x5c),
                          param_5 + 0x940);
    *(undefined4 *)(param_4 + 0x5c) = uVar1;
  }
  return;
}


