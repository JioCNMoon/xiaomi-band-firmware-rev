// FUN_0c6dd07c @ 0xc6dd07c  (thumb)

undefined1 * FUN_0c6dd07c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar7;
  
  puVar1 = puRam201356ec;
  if (puRam201356ec == (uint *)0x0) {
LAB_0c6dd084:
    FUN_0c3da634();
    return (undefined1 *)0x0;
  }
  if (param_1 < 8) {
    param_1 = 8;
  }
  uVar3 = param_1 + 3 & 0xfffffffc;
  uVar9 = uVar3 + 8;
  if (puRam201356ec[10] < uVar9) goto LAB_0c6dd084;
  uVar5 = (uint)(0x400 < uVar3);
  uVar4 = 1 << uVar5;
  if (((uVar4 & *puRam201356ec) == 0) ||
     (uVar8 = uVar4, *(uint *)(puRam201356ec[uVar5 * 2 + 3] + 4) >> 2 < uVar9)) {
    uVar8 = uVar4 * 2;
    uVar5 = uVar4 * -2 & *puRam201356ec;
    if (uVar8 < uVar5 || uVar8 - uVar5 == 0) {
      do {
        if ((uVar5 & 3) <= uVar8 && uVar8 - (uVar5 & 3) != 0) break;
      } while (0x400 < uVar3);
      uVar5 = 1;
      goto LAB_0c6dd0ca;
    }
  }
  else {
LAB_0c6dd0ca:
    puVar2 = (undefined1 *)unsubscribe_eventbus(puRam201356ec,uVar9,uVar5,uVar8,param_4);
    if (puVar2 != (undefined1 *)0x0) goto LAB_0c6dd0fa;
  }
  uVar5 = puVar1[7];
  uVar3 = *(uint *)(uVar5 + 4);
  if (uVar3 < uVar9 * 4) {
    return (undefined1 *)0x0;
  }
  *(uint *)(uVar5 + 4) = uVar9 * 4 | 3;
  uVar4 = uVar5 + (uVar9 & 0x3fffffff);
  puVar1[7] = uVar4;
  *(uint *)(uVar4 + 4) = uVar3 + uVar9 * -4;
  if (uVar5 == 0xfffffff8) {
    return (undefined1 *)0x0;
  }
  puVar2 = (undefined1 *)(uVar5 + 8);
LAB_0c6dd0fa:
  puVar7 = puVar2;
  do {
    puVar6 = puVar7 + 1;
    *puVar7 = 0;
    puVar7 = puVar6;
  } while (puVar6 != puVar2 + param_1);
  return puVar2;
}


