// FUN_0c6dd39c @ 0xc6dd39c  (thumb)

void FUN_0c6dd39c(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  bool bVar10;
  
  uVar4 = 0;
  puVar2 = param_1;
  do {
    uVar3 = 0;
    uVar5 = param_2 - 1;
    uVar7 = uVar4;
    do {
      uVar1 = uVar5 & 0xff;
      bVar10 = uVar5 != 0;
      uVar5 = uVar5 - 1;
      uVar3 = uVar3 | (uVar7 & 1) << uVar1;
      uVar7 = (int)uVar7 >> 1;
    } while (bVar10);
    if ((int)uVar4 < (int)uVar3) {
      puVar6 = param_1 + uVar3 * 2;
      uVar9 = *puVar2;
      *puVar2 = *puVar6;
      uVar8 = puVar2[1];
      puVar2[1] = puVar6[1];
      *puVar6 = uVar9;
      puVar6[1] = uVar8;
    }
    uVar4 = uVar4 + 1;
    puVar2 = puVar2 + 2;
  } while ((int)uVar4 < 1 << (param_2 & 0xff));
  return;
}


