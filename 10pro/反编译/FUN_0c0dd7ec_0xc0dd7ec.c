// FUN_0c0dd7ec @ 0xc0dd7ec  (thumb)

int FUN_0c0dd7ec(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  FUN_0c130d20(4,0x2cc1ad48,0x2ccbdd04,0x218,param_4);
  iVar2 = FUN_0c146944(param_1 + 4);
  if (-1 < iVar2) {
    uRam200ed7cc = func_0x0c4c8940();
    puVar1 = (undefined4 *)0x200ed79c;
    puVar8 = param_2;
    do {
      puVar7 = puVar8;
      puVar6 = puVar1;
      uVar3 = puVar7[1];
      uVar4 = puVar7[2];
      uVar5 = puVar7[3];
      puVar8 = puVar7 + 4;
      *puVar6 = *puVar7;
      puVar6[1] = uVar3;
      puVar6[2] = uVar4;
      puVar6[3] = uVar5;
      puVar1 = puVar6 + 4;
    } while (puVar8 != param_2 + 8);
    uVar3 = puVar7[5];
    uVar4 = puVar7[6];
    puVar6[4] = *puVar8;
    puVar6[5] = uVar3;
    puVar6[6] = uVar4;
    createForFragment(param_2);
    FUN_0c1470d0(param_1 + 4);
  }
  return iVar2;
}


