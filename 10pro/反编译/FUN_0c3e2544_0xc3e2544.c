// FUN_0c3e2544 @ 0xc3e2544  (thumb)

void FUN_0c3e2544(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  byte *pbVar5;
  byte *pbVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 in_stack_000000bc;
  undefined4 in_stack_000000c0;
  undefined4 in_stack_000000c4;
  undefined4 in_stack_000000c8;
  undefined4 in_stack_000000cc;
  undefined2 in_stack_000000d0;
  undefined4 in_stack_000000d4;
  undefined4 in_stack_000000d8;
  undefined4 in_stack_000000dc;
  undefined1 in_stack_000000e0;
  undefined4 in_stack_000000e4;
  undefined4 in_stack_000000e8;
  undefined4 in_stack_000000ec;
  char in_stack_000000f0;
  undefined4 auStack_10 [4];
  undefined4 *puVar4;
  
  auStack_10[0] = param_1;
  auStack_10[1] = param_2;
  auStack_10[2] = param_3;
  auStack_10[3] = param_4;
  if (in_stack_000000f0 == '\x01') {
    FUN_0c130d20(6,0x2cb7fd24,0x2cb7fd18);
  }
  else {
    if (in_stack_000000f0 == '\x02') {
      uVar1 = 0x2cb7fd40;
    }
    else {
      uVar1 = 0x2cb7fd5c;
    }
    FUN_0c130d20(6,uVar1,0x2cb7fd18);
  }
  pbVar5 = &stack0x0000005f;
  puVar3 = auStack_10;
  do {
    puVar4 = puVar3 + 1;
    uVar1 = *puVar3;
    pbVar6 = pbVar5 + (-0x6f - (int)auStack_10);
    FUN_0c67ddfc(puVar3[0x2c]);
    FUN_0c67ddfc(puVar3[0x25]);
    FUN_0c67ddfc(puVar3[0x1e]);
    pbVar5 = pbVar5 + 1;
    uVar2 = (uint)*pbVar5;
    uVar7 = FUN_0c67ddfc(puVar3[0x15]);
    uVar8 = FUN_0c67ddfc(puVar3[0xe]);
    uVar9 = FUN_0c67ddfc(puVar3[7]);
    uVar10 = FUN_0c67ddfc(uVar1);
    FUN_0c130d20(6,0x2cb7fd74,0x2cb7fd18,pbVar6,uVar10,uVar9,uVar8,uVar7,uVar2);
    puVar3 = puVar4;
  } while (puVar4 != (undefined4 *)&stack0x0000000c);
  FUN_0c67ddfc(in_stack_000000ec);
  FUN_0c67ddfc(in_stack_000000e8);
  FUN_0c67ddfc(in_stack_000000e4);
  FUN_0c67ddfc(in_stack_000000dc);
  FUN_0c67ddfc(in_stack_000000d8);
  FUN_0c67ddfc(in_stack_000000d4);
  FUN_0c67ddfc(in_stack_000000cc);
  FUN_0c67ddfc(in_stack_000000c8);
  FUN_0c67ddfc(in_stack_000000c4);
  FUN_0c67ddfc(in_stack_000000c0);
  FUN_0c67ddfc(in_stack_000000bc);
  FUN_0c130d20(6,0x2cb7fd9c,0x2cb7fd18);
  return;
}


