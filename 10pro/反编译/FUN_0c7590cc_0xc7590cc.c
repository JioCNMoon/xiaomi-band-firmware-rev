// FUN_0c7590cc @ 0xc7590cc  (thumb)

void FUN_0c7590cc(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar1 = (undefined4 *)0x2013c23c;
  puVar7 = param_3;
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
  } while (puVar7 != param_3 + 8);
  uVar2 = puVar6[5];
  puVar5[4] = *puVar7;
  puVar5[5] = uVar2;
  FUN_0c75b4a8(param_1,param_2,1);
  return;
}


