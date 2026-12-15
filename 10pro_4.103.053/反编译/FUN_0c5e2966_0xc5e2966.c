// FUN_0c5e2966 @ 0xc5e2966  (thumb)

void FUN_0c5e2966(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_000000cc;
  undefined4 in_stack_000000d0;
  undefined4 in_stack_000000d4;
  undefined4 in_stack_000000d8;
  undefined4 in_stack_000000dc;
  undefined2 in_stack_000000e0;
  undefined4 in_stack_000000e4;
  undefined4 in_stack_000000e8;
  undefined4 in_stack_000000ec;
  char cStack000000f0;
  byte bStack000000f1;
  undefined4 in_stack_000000f4;
  undefined4 in_stack_000000f8;
  undefined4 in_stack_000000fc;
  char in_stack_00000100;
  undefined4 *puVar5;
  
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  if (in_stack_00000100 == '\x01') {
    FUN_0ca4ef40(6,0,0x2cc3e0bc,0x2cc3e0b0);
  }
  else {
    if (in_stack_00000100 == '\x02') {
      uVar1 = 0x2cc3e0d8;
    }
    else {
      uVar1 = 0x2cc3e0f4;
    }
    FUN_0ca4ef40(6,0,uVar1,0x2cc3e0b0);
  }
  puVar6 = &stack0x0000006f;
  puVar4 = (undefined4 *)register0x00000054;
  do {
    puVar5 = puVar4 + 1;
    uVar1 = *puVar4;
    puVar7 = puVar6 + (-0x6f - (int)&stack0x00000000);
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
  } while (puVar5 != (undefined4 *)&stack0x0000001c);
  FUN_0ca9d35c(in_stack_000000e4);
  uVar8 = FUN_0ca9d35c(in_stack_000000dc);
  uVar9 = FUN_0ca9d35c(in_stack_000000d8);
  uVar10 = FUN_0ca9d35c(in_stack_000000d4);
  uVar11 = FUN_0ca9d35c(in_stack_000000d0);
  uVar12 = FUN_0ca9d35c(in_stack_000000cc);
  FUN_0ca4ef40(6,0,0x2cc3e134,0x2cc3e0b0,uVar12,uVar11,uVar10,uVar9,uVar8);
  uVar8 = FUN_0ca9d35c(in_stack_000000fc);
  uVar9 = FUN_0ca9d35c(in_stack_000000f8);
  uVar10 = FUN_0ca9d35c(in_stack_000000f4);
  uVar2 = (uint)bStack000000f1;
  iVar3 = (int)cStack000000f0;
  uVar11 = FUN_0ca9d35c(in_stack_000000ec);
  uVar12 = FUN_0ca9d35c(in_stack_000000e8);
  FUN_0ca4ef40(6,0,0x2cc3e160,0x2cc3e0b0,uVar12,uVar11,iVar3,uVar2,uVar10,uVar9,uVar8);
  return;
}


