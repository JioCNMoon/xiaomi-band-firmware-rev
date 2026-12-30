// FUN_0c741710 @ 0xc741710  (thumb)

void FUN_0c741710(int *param_1)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  
  iVar9 = *param_1;
  bVar6 = *(byte *)(param_1 + 0x1e);
  if (-1 < (int)((uint)*(byte *)(iVar9 + 0x2b) << 0x1f)) {
    iVar3 = param_1[0x1c];
    puVar4 = (undefined2 *)FUN_0c72ac14(0x10);
    iVar8 = bVar6 - 0x84;
    if (iVar8 != 0) {
      iVar8 = 1;
    }
    *(undefined **)(puVar4 + 4) = &UNK_0c802a6d;
    uVar1 = *(undefined2 *)(iVar9 + 0x26);
    *puVar4 = (short)iVar3;
    puVar4[6] = uVar1;
    *(undefined1 *)(puVar4 + 7) = 2;
    *(undefined1 *)(puVar4 + 2) = 2;
    puVar4[1] = puVar4[1] | (ushort)(iVar8 << 5);
    CapHeight();
    return;
  }
  if (bVar6 == 0x84) {
    puVar5 = (undefined4 *)ctrl_data_init(0x14);
    puVar4 = (undefined2 *)ctrl_data_init(4);
    puVar5[2] = &UNK_0c802aad;
    uVar7 = *(undefined4 *)(iVar9 + 0x10);
    puVar5[1] = *(undefined4 *)(iVar9 + 0x14);
    *puVar5 = uVar7;
    puVar4[1] = (short)param_1[0x1c];
    *puVar4 = *(undefined2 *)(iVar9 + 0x26);
    puVar5[3] = puVar4;
    *(undefined1 *)(puVar5 + 4) = 0;
    FUN_0c779afc(puVar5);
    return;
  }
  if (*(char *)((int)param_1 + 0x7a) == '\0') {
    puVar4 = (undefined2 *)ctrl_data_init(0x44);
    func_0x0c4c8980(puVar4,0,0x44);
    uVar7 = *(undefined4 *)(iVar9 + 0x14);
    *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(iVar9 + 0x10);
    *(undefined4 *)(puVar4 + 10) = uVar7;
    *puVar4 = (short)param_1[0x1d];
    puVar4[1] = (short)param_1[0x1c];
    *(undefined1 *)(param_1 + 0x1e) = 2;
    (*(code *)param_1[5])(1,puVar4);
    return;
  }
  puVar4 = (undefined2 *)ctrl_data_init(0x28);
  func_0x0c4c8980(puVar4,0,0x28);
  puVar5 = puRam2013bdbc;
  bVar6 = 0;
  uVar7 = *(undefined4 *)(iVar9 + 0x14);
  *(undefined4 *)(puVar4 + 0xc) = *(undefined4 *)(iVar9 + 0x10);
  *(undefined4 *)(puVar4 + 0xe) = uVar7;
  cVar2 = *(char *)((int)param_1 + 0x7a);
  for (iVar9 = *(int *)*puVar5; iVar9 != 0; iVar9 = *(int *)(iVar9 + -8)) {
    while (*(char *)(iVar9 + 0x7a) != cVar2) {
      iVar9 = *(int *)(iVar9 + -8);
      if (iVar9 == 0) goto LAB_0c741832;
    }
    puVar4[bVar6 + 3] = *(undefined2 *)(iVar9 + 0x74);
    bVar6 = bVar6 + 1;
    *(undefined1 *)(iVar9 + 0x78) = 2;
    cVar2 = *(char *)((int)param_1 + 0x7a);
  }
LAB_0c741832:
  *(byte *)(puVar4 + 8) = bVar6;
  *puVar4 = (short)param_1[0x1c];
  if ((int)((uint)*(byte *)(*param_1 + 0x2b) << 0x1f) < 0) {
    *(byte *)((int)puVar4 + 0x11) = *(byte *)((int)puVar4 + 0x11) | 1;
  }
  (*(code *)param_1[5])(0xc,puVar4);
  return;
}


