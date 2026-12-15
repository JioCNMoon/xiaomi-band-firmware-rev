// FUN_0cb588f8 @ 0xcb588f8  (thumb)

void FUN_0cb588f8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  
  puVar7 = (undefined2 *)((int)param_2 + 0x44e);
  puVar6 = param_2;
  do {
    uVar3 = uRam2ce9b9c8;
    uVar2 = uRam2ce9b9c4;
    uVar1 = uRam2ce9b9c0;
    *puVar6 = uRam2ce9b9c0;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar5 = puVar6 + 3;
    puVar6[0x60] = uVar1;
    puVar6[0x61] = uVar2;
    puVar6[0x62] = uVar3;
    puVar7 = puVar7 + 1;
    *puVar7 = 0x8000;
    uVar3 = uRam2ce9b9a8;
    uVar2 = uRam2ce9b9a4;
    uVar1 = uRam2ce9b9a0;
    puVar6 = puVar5;
  } while (puVar5 != param_2 + 0x60);
  param_2[0xc0] = uRam2ce9b99c;
  param_2[0xc1] = uVar1;
  param_2[0xc2] = uVar2;
  param_2[0xc3] = uVar3;
  uVar3 = uRam2ce9b9b8;
  uVar2 = uRam2ce9b9b4;
  uVar1 = uRam2ce9b9b0;
  param_2[0xc4] = uRam2ce9b9ac;
  param_2[0xc5] = uVar1;
  param_2[0xc6] = uVar2;
  param_2[199] = uVar3;
  uVar4 = uRam2ce9b9bc;
  param_2[200] = uRam2ce9b9bc;
  uVar3 = uRam2ce9b9a8;
  uVar2 = uRam2ce9b9a4;
  uVar1 = uRam2ce9b9a0;
  param_2[0xc9] = uRam2ce9b99c;
  param_2[0xca] = uVar1;
  param_2[0xcb] = uVar2;
  param_2[0xcc] = uVar3;
  uVar3 = uRam2ce9b9b8;
  uVar2 = uRam2ce9b9b4;
  uVar1 = uRam2ce9b9b0;
  param_2[0xcd] = uRam2ce9b9ac;
  param_2[0xce] = uVar1;
  param_2[0xcf] = uVar2;
  param_2[0xd0] = uVar3;
  param_2[0xd1] = uVar4;
  puVar6 = param_2;
  do {
    uVar3 = uRam2ce9b9c8;
    uVar2 = uRam2ce9b9c4;
    uVar1 = uRam2ce9b9c0;
    puVar6[0x102] = uRam2ce9b9c0;
    puVar6[0x103] = uVar2;
    puVar6[0x104] = uVar3;
    puVar5 = puVar6 + 3;
    puVar6[0x10b] = uVar1;
    puVar6[0x10c] = uVar2;
    puVar6[0x10d] = uVar3;
    puVar6 = puVar5;
  } while (puVar5 != param_2 + 9);
  puVar6 = param_2;
  do {
    uVar3 = uRam2ce9b9c8;
    uVar2 = uRam2ce9b9c4;
    uVar1 = uRam2ce9b9c0;
    puVar6[0xd2] = uRam2ce9b9c0;
    puVar6[0xd3] = uVar2;
    puVar6[0xd4] = uVar3;
    puVar5 = puVar6 + 3;
    puVar6[0xea] = uVar1;
    puVar6[0xeb] = uVar2;
    puVar6[0xec] = uVar3;
    puVar6 = puVar5;
  } while (puVar5 != param_2 + 0x18);
  *param_1 = 0x40001;
  param_1[1] = 0x40004;
  param_1[2] = 0x140050;
  *(undefined2 *)(param_1 + 3) = 10;
  param_1[4] = 0x3e99999a;
  return;
}


