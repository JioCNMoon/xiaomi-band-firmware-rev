// FUN_0c004508 @ 0xc004508  (thumb)

undefined4 FUN_0c004508(int param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  undefined *puVar8;
  uint uVar9;
  
  puVar6 = (undefined *)*param_2;
  if (puVar6 == &UNK_0c65d400) {
    puVar6 = (undefined *)0xbebc200;
  }
  iVar2 = *(int *)((uint)*(byte *)(param_1 + 0x200819c8) * 4 + 0x2007fe64);
  puVar4 = *(undefined **)(iVar2 + 0x10);
  uVar3 = (uint)*(byte *)(iVar2 + 3);
  if (puVar4 == (undefined *)0x0) {
    puVar4 = (undefined *)0x632ea00;
  }
  puVar8 = (undefined *)param_2[1];
  if (puVar6 <= (undefined *)param_2[1]) {
    puVar8 = puVar6;
  }
  if (puVar4 <= puVar8) {
    puVar8 = puVar4;
  }
  puVar1 = (undefined *)((uint)(puVar4 + (uVar3 & 7) * (int)puVar4) >> 3);
  if (puVar8 <= (undefined *)((uint)(puVar4 + (uVar3 & 7) * (int)puVar4) >> 3)) {
    puVar1 = puVar8;
  }
  puVar6 = puVar6 + -1;
  puVar5 = (undefined *)((uint)(puVar4 + ((uVar3 << 0x1a) >> 0x1d) * (int)puVar4) >> 3);
  if (puVar8 <= (undefined *)((uint)(puVar4 + ((uVar3 << 0x1a) >> 0x1d) * (int)puVar4) >> 3)) {
    puVar5 = puVar8;
  }
  uVar9 = (uint)(puVar8 + (int)puVar6) / (uint)puVar8;
  uVar3 = uVar9;
  if (0xfe < uVar9) {
    uVar3 = 0xff;
  }
  *(char *)(param_1 + 0x200819c2) = (char)uVar3;
  uVar3 = (uint)(puVar1 + (int)puVar6) / (uint)puVar1;
  if (0xfe < uVar3) {
    uVar3 = 0xff;
  }
  uVar7 = (uint)(puVar5 + (int)puVar6) / (uint)puVar5;
  *(char *)(param_1 + 0x200819c4) = (char)uVar3;
  if (0xfe < uVar7) {
    uVar7 = 0xff;
  }
  *(char *)(param_1 + 0x200819c0) = (char)uVar7;
  if ((uVar9 == 2) && ((undefined *)0x496ed3f < puVar8)) {
    *(undefined1 *)(param_1 + 0x200819d4) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x200819d4) = 0;
    if (CARRY4((uint)puVar8,(uint)puVar6)) {
      return 1;
    }
  }
  if ((!CARRY4((uint)puVar1,(uint)puVar6)) && (!CARRY4((uint)puVar5,(uint)puVar6))) {
    FUN_0c0044cc(param_1);
    FUN_0c002b88(param_1,*(undefined1 *)(param_1 + 0x200819c0));
    return 0;
  }
  return 1;
}


