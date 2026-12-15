// FUN_0cb1b334 @ 0xcb1b334  (thumb)

void FUN_0cb1b334(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [36];
  
  FUN_0cb1a9cc(auStack_48);
  FUN_0cb1a9cc(auStack_88,param_2 + 0x20);
  FUN_0cb1b140(auStack_48,auStack_88,auStack_68,auStack_a8,param_4);
  for (param_5 = param_5 + -2; 0 < param_5; param_5 = param_5 + -1) {
    iVar1 = FUN_0cb1a976(param_3,param_5);
    uVar2 = (uint)(iVar1 == 0);
    FUN_0cb1b244(auStack_68 + (1 - uVar2) * 0x20,auStack_a8 + (1 - uVar2) * 0x20,
                 auStack_68 + uVar2 * 0x20,auStack_a8 + uVar2 * 0x20);
    FUN_0cb1b194(auStack_68 + uVar2 * 0x20,auStack_a8 + uVar2 * 0x20,auStack_68 + (1 - uVar2) * 0x20
                 ,auStack_a8 + (1 - uVar2) * 0x20);
  }
  iVar1 = FUN_0cb1a976(param_3,0);
  uVar2 = (uint)(iVar1 == 0);
  puVar4 = auStack_68 + (1 - uVar2) * 0x20;
  puVar3 = auStack_a8 + (1 - uVar2) * 0x20;
  FUN_0cb1b244(puVar4,puVar3,auStack_68 + uVar2 * 0x20,auStack_a8 + uVar2 * 0x20);
  FUN_0cb1ac74(auStack_c8,auStack_48,auStack_68,0x2ce927f8);
  FUN_0cb1ae20(auStack_c8,auStack_c8,puVar3);
  FUN_0cb1ae20(auStack_c8,auStack_c8,param_2);
  FUN_0cb1ae50(auStack_c8,auStack_c8,0x2ce927f8);
  FUN_0cb1ae20(auStack_c8,auStack_c8,param_2 + 0x20);
  FUN_0cb1ae20(auStack_c8,auStack_c8,puVar4);
  FUN_0cb1b194(auStack_68 + uVar2 * 0x20,auStack_a8 + uVar2 * 0x20,puVar4,puVar3);
  FUN_0cb1b10c(auStack_68,auStack_a8,auStack_c8);
  FUN_0cb1a9cc(param_1,auStack_68);
  FUN_0cb1a9cc(param_1 + 0x20,auStack_a8);
  return;
}


