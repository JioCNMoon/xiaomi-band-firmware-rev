// pm_prepare @ 0xc007c28  (thumb)

undefined4 pm_prepare(uint param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint uStack_20;
  uint uStack_1c;
  
  puVar5 = (undefined4 *)0x38000000;
  do {
    *puVar5 = 0xffffffff;
    puVar1 = puVar5 + 0x40000;
    puVar5 = puVar5 + 1;
    *puVar1 = 0xffffffff;
  } while (puVar5 != (undefined4 *)0x38000400);
  puVar3 = (uint *)0x38000000;
  uVar4 = 0;
  do {
    uVar6 = uVar4 << 8 | uVar4 << 0x10 | uVar4 | uVar4 << 0x18;
    uVar4 = uVar4 + 1;
    *puVar3 = uVar6 ^ 0xff00ff00;
    puVar3[0x40000] = uVar6 ^ 0xffff00;
    puVar3 = puVar3 + 1;
  } while (uVar4 != 0x100);
  uStack_20 = param_1;
  uStack_1c = param_2;
  func_0x0c0077d4();
  iVar7 = 0x38000000;
  func_0x0c0077c4();
  uVar4 = 0;
  while( true ) {
    uVar6 = uVar4 << 8 | uVar4 << 0x10 | uVar4 | uVar4 << 0x18;
    iVar2 = FUN_0c0078fc(iVar7,&uStack_20);
    if ((iVar2 < 0) || (iVar2 = FUN_0c0078fc(iVar7 + 0x100000,&uStack_1c), iVar2 < 0)) {
      return 0xffffffff;
    }
    if ((uStack_20 != (uVar6 ^ 0xff00ff00)) || (uStack_1c != (uVar6 ^ 0xffff00))) break;
    uVar4 = uVar4 + 1;
    iVar7 = iVar7 + 4;
    if (uVar4 == 0x100) {
      return 1;
    }
  }
  return 0;
}


