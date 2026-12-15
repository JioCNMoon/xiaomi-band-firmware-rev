// FUN_0cb8fed2 @ 0xcb8fed2  (thumb)

int FUN_0cb8fed2(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *in_r12;
  undefined4 *puVar7;
  
  puVar1 = (undefined4 *)0x2014f8b8;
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
  uVar4 = puVar7[6];
  puVar6[4] = *in_r12;
  puVar6[5] = uVar3;
  puVar6[6] = uVar4;
  iVar2 = FUN_0cb86334(0xcb8d8b1,0,uVar4,puVar6 + 7);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return iVar2;
}


