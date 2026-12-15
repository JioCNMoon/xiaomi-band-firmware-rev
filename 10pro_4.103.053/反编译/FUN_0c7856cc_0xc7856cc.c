// FUN_0c7856cc @ 0xc7856cc  (thumb)

undefined4 FUN_0c7856cc(undefined4 *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if ((param_1 != (undefined4 *)0x0) && ((param_2 | param_3) < 8)) {
    uVar5 = *(undefined4 *)(param_3 * 4 + 0x2cddf120);
    uVar1 = *(undefined4 *)(param_2 * 4 + 0x2cddf100);
    uVar6 = *(undefined4 *)(param_2 * 4 + 0x2cddf120);
    param_1[3] = *(undefined4 *)(param_3 * 4 + 0x2cddf100);
    uVar4 = *(undefined4 *)(param_2 * 4 + 0x2cddf0e0);
    uVar3 = *(undefined4 *)(param_3 * 4 + 0x2cddf0e0);
    param_1[2] = uVar1;
    param_1[5] = uVar3;
    uVar2 = *(undefined4 *)(param_3 * 4 + 0x2cddf0a0);
    uVar1 = *(undefined4 *)(param_2 * 4 + 0x2cddf0c0);
    uVar3 = *(undefined4 *)(param_3 * 4 + 0x2cddf0c0);
    param_1[6] = *(undefined4 *)(param_2 * 4 + 0x2cddf0a0);
    param_1[7] = uVar2;
    param_1[8] = uVar1;
    param_1[9] = uVar3;
    param_1[4] = uVar4;
    *param_1 = uVar6;
    param_1[1] = uVar5;
    return 1;
  }
  return 0;
}


