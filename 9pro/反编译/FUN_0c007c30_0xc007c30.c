// FUN_0c007c30 @ 0xc007c30  (thumb)

undefined4 FUN_0c007c30(uint param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uStack_20;
  uint uStack_1c;
  
  do {
    *param_4 = param_3;
    puVar1 = param_4 + 0x40000;
    param_4 = param_4 + 1;
    *puVar1 = param_3;
  } while (param_4 != (undefined4 *)0x38000400);
  puVar3 = (uint *)0x38000000;
  uVar4 = 0;
  do {
    uVar5 = uVar4 << 8 | uVar4 << 0x10 | uVar4 | uVar4 << 0x18;
    uVar4 = uVar4 + 1;
    *puVar3 = uVar5 ^ 0xff00ff00;
    puVar3[0x40000] = uVar5 ^ 0xffff00;
    puVar3 = puVar3 + 1;
  } while (uVar4 != 0x100);
  uStack_20 = param_1;
  uStack_1c = param_2;
  FUN_0c0077d4();
  iVar6 = 0x38000000;
  FUN_0c0077c4();
  uVar4 = 0;
  while( true ) {
    uVar5 = uVar4 << 8 | uVar4 << 0x10 | uVar4 | uVar4 << 0x18;
    iVar2 = FUN_0c0078fc(iVar6,&uStack_20);
    if ((iVar2 < 0) || (iVar2 = FUN_0c0078fc(iVar6 + 0x100000,&uStack_1c), iVar2 < 0)) {
      return 0xffffffff;
    }
    if ((uStack_20 != (uVar5 ^ 0xff00ff00)) || (uStack_1c != (uVar5 ^ 0xffff00))) break;
    uVar4 = uVar4 + 1;
    iVar6 = iVar6 + 4;
    if (uVar4 == 0x100) {
      return 1;
    }
  }
  return 0;
}


