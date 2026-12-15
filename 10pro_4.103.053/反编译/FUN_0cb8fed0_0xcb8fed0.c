// FUN_0cb8fed0 @ 0xcb8fed0  (thumb)

int FUN_0cb8fed0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar1 = (undefined4 *)0x2014f8b8;
  puVar8 = param_1;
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
  } while (puVar8 != param_1 + 8);
  uVar3 = puVar7[5];
  uVar4 = puVar7[6];
  puVar6[4] = *puVar8;
  puVar6[5] = uVar3;
  puVar6[6] = uVar4;
  iVar2 = FUN_0cb86334(0xcb8d8b1,0,uVar4,puVar6 + 7);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return iVar2;
}


