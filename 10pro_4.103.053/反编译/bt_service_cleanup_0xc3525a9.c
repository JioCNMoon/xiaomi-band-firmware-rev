// bt_service_cleanup @ 0xc3525a9  (thumb)

int bt_service_cleanup(ushort *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uStack_3c = (uint)*param_1;
  uStack_38 = (uint)param_1[4];
  uStack_34 = (uint)param_1[8];
  uStack_30 = (uint)param_1[0xc];
  uStack_2c = (uint)param_1[0x10];
  iVar8 = *(int *)(param_1 + 2);
  puVar7 = *(undefined4 **)(param_1 + 6);
  uVar11 = *(undefined4 *)(param_1 + 10);
  uVar10 = *(undefined4 *)(param_1 + 0xe);
  iVar2 = func_0x0c1cbb60(1,&uStack_3c);
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 4);
    *(undefined4 *)(iVar3 + 0x50) = *(undefined4 *)(iVar8 + 0x4c);
    *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)(iVar8 + 0x40);
    *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(iVar8 + 0x44);
    *(undefined4 *)(iVar3 + 0x4c) = *(undefined4 *)(iVar8 + 0x48);
    func_0x0ca4ecfc(iVar3,iVar8,0x41);
    if (0 < (int)uStack_38) {
      iVar8 = 0;
      puVar9 = *(undefined4 **)(iVar2 + 0xc);
      do {
        *puVar9 = *puVar7;
        *(undefined2 *)(puVar9 + 1) = *(undefined2 *)(puVar7 + 1);
        *(undefined1 *)((int)puVar9 + 6) = *(undefined1 *)((int)puVar7 + 6);
        func_0x0ca4ecfc((int)puVar9 + 7,(int)puVar7 + 7,0x41);
        func_0x0ca4ecfc(puVar9 + 0x12,(int)puVar7 + 0x47,0x41);
        puVar9[0x23] = puVar7[0x22];
        uVar6 = puVar7[0x26];
        uVar4 = puVar7[0x24];
        uVar5 = puVar7[0x25];
        puVar9[0x24] = puVar7[0x23];
        puVar9[0x25] = uVar4;
        puVar9[0x26] = uVar5;
        puVar9[0x27] = uVar6;
        iVar8 = iVar8 + 1;
        *(undefined1 *)(puVar9 + 0x28) = *(undefined1 *)(puVar7 + 0x27);
        puVar1 = (undefined1 *)((int)puVar7 + 0x9d);
        puVar7 = puVar7 + 0x28;
        *(undefined1 *)((int)puVar9 + 0xa1) = *puVar1;
        puVar9 = puVar9 + 0x29;
      } while (iVar8 < (int)uStack_38);
    }
    if (0 < (int)uStack_34) {
      func_0x0c595e30(*(undefined4 *)(iVar2 + 0x14),uVar11,param_1[9]);
    }
    if (0 < (int)uStack_30) {
      func_0x0c595e30(*(undefined4 *)(iVar2 + 0x1c),uVar10,param_1[0xd]);
    }
  }
  return iVar2;
}


