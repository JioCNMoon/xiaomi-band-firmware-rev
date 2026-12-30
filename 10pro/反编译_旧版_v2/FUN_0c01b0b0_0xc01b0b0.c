// FUN_0c01b0b0 @ 0xc01b0b0  (FUN_0c3a2658)

void FUN_0c01b0b0(undefined1 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  undefined2 *puVar7;
  undefined8 uVar8;
  
  if (param_2 == 0) {
    uVar6 = 7;
  }
  else {
    uVar6 = 0xb;
  }
  *param_1 = (char)param_2;
  param_1[0x2f3] = uVar6;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[0xe] = 0;
  puVar3 = param_1 + 7;
  puVar5 = (undefined4 *)(param_1 + 0x40);
  puVar7 = (undefined2 *)(param_1 + 0x12);
  do {
    puVar1 = puVar5 + 1;
    *puVar1 = 0;
    puVar5[4] = 0;
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
    puVar7[1] = 0;
    puVar7[4] = 0;
    puVar7[7] = 0xfc18;
    puVar7[10] = 1000;
    puVar7[0xd] = 0;
    puVar5 = puVar1;
    puVar7 = puVar7 + 1;
  } while (puVar1 != (undefined4 *)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  func_0x0c016e60(param_1 + 0x7c);
  func_0x0c016e60(param_1 + 0x88);
  func_0x0c016e60(param_1 + 0x94);
  func_0x0c016e60(param_1 + 0xa0);
  uVar2 = func_0x0c0295a4(9,0x200a4600,0x200a4648);
  *(undefined4 *)(param_1 + 0xac) = uVar2;
  uVar2 = func_0x0c0295a4(5,0x200a45b0,0x200a45d8);
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0x700;
  *(undefined4 *)(param_1 + 0xb0) = uVar2;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined2 *)(param_1 + 0x106) = 0;
  *(undefined2 *)(param_1 + 0x108) = 0;
  puVar7 = (undefined2 *)(param_1 + 0xbe);
  do {
    puVar7 = puVar7 + 1;
    *puVar7 = 0;
  } while (puVar7 != (undefined2 *)(param_1 + 0x104));
  puVar3 = param_1 + 0x160;
  puVar4 = param_1 + 0x2f0;
  do {
    uVar8 = func_0x0c016e70(puVar3,puVar4);
    puVar4 = (undefined1 *)((ulonglong)uVar8 >> 0x20);
    puVar3 = (undefined1 *)((int)uVar8 + 0x28);
  } while (puVar3 != puVar4);
  param_1[0xbc] = 0x14;
  *(undefined4 *)(param_1 + 0x2f4) = 0;
  *(undefined4 *)(param_1 + 0x2f8) = 0;
  *(undefined4 *)(param_1 + 0x2fc) = 0;
  *(undefined4 *)(param_1 + 0x300) = 0;
  *(undefined4 *)(param_1 + 0x304) = 0;
  *(undefined4 *)(param_1 + 0x308) = 0;
  *(undefined4 *)(param_1 + 0x30c) = 0;
  *(undefined4 *)(param_1 + 0x310) = 0;
  *(undefined4 *)(param_1 + 0x31c) = 0;
  *(undefined4 *)(param_1 + 800) = 0;
  *(undefined4 *)(param_1 + 0x324) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0;
  *(undefined2 *)(param_1 + 0x2f0) = 0;
  param_1[0x2f2] = 0;
  param_1[0x318] = 0;
  *(undefined4 *)(param_1 + 0x330) = 0;
  *(undefined4 *)(param_1 + 0x334) = 0;
  func_0x0c0295c4(2,0x2009e881,0x2009e94b,(int)cRam2cd5489a,0x2009e881,0x27e3);
  return;
}


