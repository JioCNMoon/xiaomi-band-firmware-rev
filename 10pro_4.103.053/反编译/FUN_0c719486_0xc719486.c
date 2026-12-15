// FUN_0c719486 @ 0xc719486  (thumb)

void FUN_0c719486(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *in_r12;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  *(undefined1 *)(param_4 + 0x2c) = param_3;
  puVar1 = (undefined4 *)0x2010b82c;
  puVar7 = in_r12;
  do {
    puVar6 = puVar7;
    puVar5 = puVar1;
    uVar2 = puVar6[1];
    uVar3 = puVar6[2];
    uVar4 = puVar6[3];
    puVar7 = puVar6 + 4;
    *puVar5 = *puVar6;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    puVar1 = puVar5 + 4;
  } while (puVar7 != in_r12 + 8);
  uVar2 = puVar6[5];
  uVar3 = puVar6[6];
  puVar5[4] = *puVar7;
  puVar5[5] = uVar2;
  puVar5[6] = uVar3;
  return;
}


