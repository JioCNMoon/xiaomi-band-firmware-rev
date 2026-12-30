// FUN_0c75b88e @ 0xc75b88e  (thumb)

int FUN_0c75b88e(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *in_r12;
  undefined4 *puVar7;
  
  puVar1 = (undefined4 *)0x2013c214;
  do {
    puVar7 = in_r12;
    puVar6 = puVar1;
    uVar3 = puVar7[1];
    uVar4 = puVar7[2];
    uVar5 = puVar7[3];
    in_r12 = puVar7 + 4;
    *puVar6 = *puVar7;
    puVar6[1] = uVar3;
    puVar6[2] = uVar4;
    puVar6[3] = uVar5;
    puVar1 = puVar6 + 4;
  } while (in_r12 != (undefined4 *)(param_1 + 0x20));
  uVar3 = puVar7[5];
  puVar6[4] = *in_r12;
  puVar6[5] = uVar3;
  iVar2 = FUN_0c75216c(&UNK_0c8193c9,0);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return iVar2;
}


