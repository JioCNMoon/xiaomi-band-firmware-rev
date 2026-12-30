// FUN_0c005488 @ 0xc005488  (thumb)

undefined4 FUN_0c005488(int param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  uint uVar8;
  undefined1 uVar9;
  undefined *puVar10;
  uint uVar11;
  
  puVar7 = (undefined *)*param_2;
  if (puVar7 == &UNK_0c65d400) {
    puVar7 = (undefined *)0xbebc200;
  }
  iVar3 = *(int *)((uint)*(byte *)(param_1 + 0x200b1076) * 4 + 0x200a2a50);
  puVar5 = *(undefined **)(iVar3 + 0x10);
  uVar4 = (uint)*(byte *)(iVar3 + 3);
  if (puVar5 == (undefined *)0x0) {
    puVar5 = (undefined *)0x632ea00;
  }
  puVar10 = (undefined *)param_2[1];
  if (puVar7 <= (undefined *)param_2[1]) {
    puVar10 = puVar7;
  }
  if (puVar5 <= puVar10) {
    puVar10 = puVar5;
  }
  puVar1 = (undefined *)((uint)(puVar5 + (uVar4 & 7) * (int)puVar5) >> 3);
  if (puVar10 <= (undefined *)((uint)(puVar5 + (uVar4 & 7) * (int)puVar5) >> 3)) {
    puVar1 = puVar10;
  }
  puVar7 = puVar7 + -1;
  puVar6 = (undefined *)((uint)(puVar5 + ((uVar4 << 0x1a) >> 0x1d) * (int)puVar5) >> 3);
  if (puVar10 <= (undefined *)((uint)(puVar5 + ((uVar4 << 0x1a) >> 0x1d) * (int)puVar5) >> 3)) {
    puVar6 = puVar10;
  }
  uVar11 = (uint)(puVar10 + (int)puVar7) / (uint)puVar10;
  uVar4 = uVar11;
  if (0xfe < uVar11) {
    uVar4 = 0xff;
  }
  *(char *)(param_1 + 0x200b1074) = (char)uVar4;
  uVar4 = (uint)(puVar1 + (int)puVar7) / (uint)puVar1;
  if (0xfe < uVar4) {
    uVar4 = 0xff;
  }
  uVar8 = (uint)(puVar6 + (int)puVar7) / (uint)puVar6;
  *(char *)(param_1 + 0x200b1072) = (char)uVar4;
  if (0xfe < uVar8) {
    uVar8 = 0xff;
  }
  *(char *)(param_1 + 0x200b1070) = (char)uVar8;
  if (uVar11 == 2) {
    puVar5 = puVar10;
    if (puVar10 < (undefined *)0x496ed40) {
      puVar5 = (undefined *)0x0;
    }
    uVar9 = SUB41(puVar5,0);
    if ((undefined *)0x496ed3f < puVar10) {
      uVar9 = 1;
    }
  }
  else {
    uVar9 = 0;
  }
  *(undefined1 *)(param_1 + 0x200b1066) = uVar9;
  if (((CARRY4((uint)puVar10,(uint)puVar7)) || (CARRY4((uint)puVar1,(uint)puVar7))) ||
     (CARRY4((uint)puVar6,(uint)puVar7))) {
    uVar2 = 1;
  }
  else {
    sport_dot_data_get(param_1);
    FUN_0c0043bc(param_1,*(undefined1 *)(param_1 + 0x200b1070));
    uVar2 = 0;
  }
  return uVar2;
}


