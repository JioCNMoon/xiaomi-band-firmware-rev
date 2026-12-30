// FUN_0c4b990c @ 0xc4b990c  (thumb)

void FUN_0c4b990c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  undefined1 auStack_d8 [8];
  undefined2 uStack_d0;
  undefined1 uStack_ce;
  undefined1 uStack_cd;
  
  puVar4 = (undefined1 *)0x200d47b8;
  puVar6 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar6);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(puVar6 + 4);
      uVar5 = (undefined2)uVar2;
      goto LAB_0c4b9932;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200d48f8);
  uVar2 = 0;
  uVar5 = 0;
LAB_0c4b9932:
  FUN_0c130d20(3,0x2cbb0aa0,0x2cb7aa24,0x2cd26b00,param_1,uVar2);
  do {
    iVar1 = FUN_0c4c05c8(*puVar4);
    if (iVar1 != 0) {
      uVar3 = puVar4[1];
      goto LAB_0c4b9952;
    }
    puVar4 = puVar4 + 0x40;
  } while (puVar4 != (undefined1 *)0x200d48f8);
  uVar3 = 0;
LAB_0c4b9952:
  func_0x0c4c8980(auStack_d8,0,0xc0);
  auStack_d8[0] = 1;
  uStack_ce = (undefined1)param_1;
  uStack_d0 = uVar5;
  uStack_cd = uVar3;
  PcCmd(auStack_d8);
  return;
}


