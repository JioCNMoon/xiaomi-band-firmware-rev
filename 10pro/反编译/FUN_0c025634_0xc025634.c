// FUN_0c025634 @ 0xc025634  (thumb)

undefined4 FUN_0c025634(uint param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int iVar7;
  uint uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  
  puVar5 = (undefined4 *)0x38000000;
  do {
    *puVar5 = 0xffffffff;
    puVar1 = puVar5 + 0x40000;
    puVar5 = puVar5 + 1;
    *puVar1 = 0xffffffff;
  } while (puVar5 != (undefined4 *)0x38000400);
  puVar6 = (uint *)0x38000000;
  uVar4 = 0;
  do {
    *puVar6 = uVar4 ^ 0xff00ff00;
    puVar2 = puVar6 + 0x40000;
    puVar6 = puVar6 + 1;
    *puVar2 = uVar4 ^ 0xffff00;
    uVar4 = uVar4 + 0x1010101;
  } while (puVar6 != (uint *)0x38000400);
  uStack_28 = param_1;
  uStack_24 = param_2;
  uStack_20 = param_3;
  FUN_0c0251e0();
  iVar7 = 0x38000000;
  FUN_0c0251d0();
  uVar4 = 0;
  while( true ) {
    iVar3 = FUN_0c025308(iVar7,&uStack_28);
    if ((iVar3 < 0) || (iVar3 = FUN_0c025308(iVar7 + 0x100000,&uStack_24), iVar3 < 0)) {
      return 0xffffffff;
    }
    if ((uStack_28 != (uVar4 ^ 0xff00ff00)) || (uStack_24 != (uVar4 ^ 0xffff00))) break;
    iVar7 = iVar7 + 4;
    uVar4 = uVar4 + 0x1010101;
    if (iVar7 == 0x38000400) {
      return 1;
    }
  }
  return 0;
}


