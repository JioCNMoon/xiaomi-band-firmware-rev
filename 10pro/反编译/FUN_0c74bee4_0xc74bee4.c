// FUN_0c74bee4 @ 0xc74bee4  (thumb)

void FUN_0c74bee4(undefined4 *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  ushort uVar9;
  
  puVar6 = *(undefined4 **)(*piRam2013c118 + 0x10);
  if (param_2 == 1) {
    uVar9 = 0x200;
    uVar8 = 2;
  }
  else {
    uVar9 = 0x100;
    uVar8 = 1;
  }
  for (; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[-2]) {
    puVar7 = puVar6 + 1;
    iVar2 = FUN_0c73f378(param_1,puVar7);
    if ((iVar2 != 0) && (((uint)*(ushort *)((int)puVar6 + 0xe) << 0x14) >> 0x1c == uVar8))
    goto LAB_0c74bf72;
  }
  puVar6 = (undefined4 *)FUN_0c72ac14(0x14);
  *(undefined2 *)(puVar6 + 3) = 0xffff;
  *(ushort *)((int)puVar6 + 0xe) = uVar9 | *(ushort *)((int)puVar6 + 0xe);
  uVar3 = uRam2013bd98;
  uVar5 = param_1[1];
  puVar6[1] = *param_1;
  puVar6[2] = uVar5;
  FUN_0c780c98(uVar3);
  puVar7 = puVar6 + 1;
  FUN_0c72ac34(*piRam2013c118 + 0x10,puVar6);
  FUN_0c780ca8(uRam2013bd98);
LAB_0c74bf72:
  bVar1 = *(byte *)(puVar6 + 4);
  bVar4 = bVar1;
  if (bVar1 < 0xfe) {
    bVar4 = bVar1 + 1;
  }
  if (bVar1 < 0xfe) {
    *(byte *)(puVar6 + 4) = bVar4;
  }
  uVar3 = FUN_0c73f1cc(puVar7,param_2);
  *puVar6 = uVar3;
  return;
}


