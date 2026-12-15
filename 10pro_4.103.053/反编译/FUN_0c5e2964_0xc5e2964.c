// FUN_0c5e2964 @ 0xc5e2964  (thumb)

void FUN_0c5e2964(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 in_stack_000000bc;
  undefined4 in_stack_000000c0;
  undefined4 in_stack_000000c4;
  undefined4 in_stack_000000c8;
  undefined4 in_stack_000000cc;
  undefined2 in_stack_000000d0;
  undefined4 in_stack_000000d4;
  undefined4 in_stack_000000d8;
  undefined4 in_stack_000000dc;
  char cStack000000e0;
  byte bStack000000e1;
  undefined4 in_stack_000000e4;
  undefined4 in_stack_000000e8;
  undefined4 in_stack_000000ec;
  char in_stack_000000f0;
  undefined4 auStack_10 [4];
  undefined4 *puVar5;
  
  auStack_10[0] = param_1;
  auStack_10[1] = param_2;
  auStack_10[2] = param_3;
  auStack_10[3] = param_4;
  if (in_stack_000000f0 == '\x01') {
    FUN_0ca4ef40(6,0,0x2cc3e0bc,0x2cc3e0b0);
  }
  else {
    if (in_stack_000000f0 == '\x02') {
      uVar1 = 0x2cc3e0d8;
    }
    else {
      uVar1 = 0x2cc3e0f4;
    }
    FUN_0ca4ef40(6,0,uVar1,0x2cc3e0b0);
  }
  puVar6 = &stack0x0000005f;
  puVar4 = auStack_10;
  do {
    puVar5 = puVar4 + 1;
    uVar1 = *puVar4;
    puVar7 = puVar6 + (-0x6f - (int)auStack_10);
    FUN_0ca9d35c(puVar4[0x2c]);
    FUN_0ca9d35c(puVar4[0x25]);
    FUN_0ca9d35c(puVar4[0x1e]);
    puVar6 = puVar6 + 1;
    FUN_0ca9d35c(puVar4[0x15]);
    FUN_0ca9d35c(puVar4[0xe]);
    FUN_0ca9d35c(puVar4[7]);
    FUN_0ca9d35c(uVar1);
    FUN_0ca4ef40(6,0,0x2cc3e10c,0x2cc3e0b0,puVar7);
    puVar4 = puVar5;
  } while (puVar5 != (undefined4 *)&stack0x0000000c);
  FUN_0ca9d35c(in_stack_000000d4);
  uVar8 = FUN_0ca9d35c(in_stack_000000cc);
  uVar9 = FUN_0ca9d35c(in_stack_000000c8);
  uVar10 = FUN_0ca9d35c(in_stack_000000c4);
  uVar11 = FUN_0ca9d35c(in_stack_000000c0);
  uVar12 = FUN_0ca9d35c(in_stack_000000bc);
  FUN_0ca4ef40(6,0,0x2cc3e134,0x2cc3e0b0,uVar12,uVar11,uVar10,uVar9,uVar8);
  uVar8 = FUN_0ca9d35c(in_stack_000000ec);
  uVar9 = FUN_0ca9d35c(in_stack_000000e8);
  uVar10 = FUN_0ca9d35c(in_stack_000000e4);
  uVar2 = (uint)bStack000000e1;
  iVar3 = (int)cStack000000e0;
  uVar11 = FUN_0ca9d35c(in_stack_000000dc);
  uVar12 = FUN_0ca9d35c(in_stack_000000d8);
  FUN_0ca4ef40(6,0,0x2cc3e160,0x2cc3e0b0,uVar12,uVar11,iVar3,uVar2,uVar10,uVar9,uVar8);
  return;
}


