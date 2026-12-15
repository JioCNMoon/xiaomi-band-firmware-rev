// device_get_remote_uuids @ 0xc352765  (thumb)

int device_get_remote_uuids(ushort *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  uStack_34 = (uint)*param_1;
  uStack_30 = (uint)param_1[4];
  uStack_2c = (uint)param_1[8];
  uStack_28 = (uint)param_1[0xc];
  uStack_24 = (uint)param_1[0x10];
  iVar5 = *(int *)(param_1 + 2);
  puVar4 = *(undefined4 **)(param_1 + 6);
  puVar8 = *(undefined4 **)(param_1 + 10);
  puVar7 = *(undefined4 **)(param_1 + 0xe);
  iVar1 = func_0x0c1cbb60(3,&uStack_34);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar5 + 0x50);
    *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(iVar5 + 0x44);
    *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar5 + 0x48);
    *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(iVar5 + 0x4c);
    func_0x0ca4ecfc(iVar2,iVar5,0x41);
    puVar6 = *(undefined4 **)(iVar1 + 0xc);
    if (0 < (int)uStack_30) {
      iVar5 = 0;
      do {
        *puVar6 = *puVar4;
        *(undefined2 *)(puVar6 + 1) = *(undefined2 *)(puVar4 + 1);
        *(undefined1 *)((int)puVar6 + 6) = *(undefined1 *)((int)puVar4 + 6);
        func_0x0ca4ecfc((int)puVar6 + 7,(int)puVar4 + 7,0x41);
        func_0x0ca4ecfc(puVar6 + 0x12,puVar4 + 0x12,0x41);
        puVar6[0x27] = puVar4[0x23];
        uVar3 = puVar4[0x27];
        uVar10 = puVar4[0x24];
        uVar9 = puVar4[0x25];
        puVar6[0x25] = puVar4[0x26];
        puVar6[0x23] = uVar10;
        puVar6[0x24] = uVar9;
        puVar6[0x26] = uVar3;
        *(undefined1 *)((int)puVar6 + 0x89) = *(undefined1 *)(puVar4 + 0x28);
        *(undefined1 *)((int)puVar6 + 0x8a) = *(undefined1 *)((int)puVar4 + 0xa1);
        func_0x0c595e30(puVar6 + 0x28,(int)puVar4 + 0xa2,0x50);
        iVar5 = iVar5 + 1;
        puVar6 = puVar6 + 0x3c;
        puVar4 = puVar4 + 0x3d;
      } while (iVar5 < (int)uStack_30);
    }
    puVar4 = *(undefined4 **)(iVar1 + 0x14);
    if (0 < (int)uStack_2c) {
      iVar5 = 0;
      do {
        *puVar4 = *puVar8;
        *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(puVar8 + 1);
        *(undefined1 *)((int)puVar4 + 6) = *(undefined1 *)((int)puVar8 + 6);
        iVar5 = iVar5 + 1;
        *(undefined1 *)((int)puVar4 + 7) = *(undefined1 *)((int)puVar8 + 0x57);
        func_0x0c595e30(puVar4 + 2,(int)puVar8 + 7,0x50);
        puVar4 = puVar4 + 0x16;
        puVar8 = puVar8 + 0x16;
      } while (iVar5 < (int)uStack_2c);
    }
    puVar4 = *(undefined4 **)(iVar1 + 0x1c);
    if (0 < (int)uStack_28) {
      iVar5 = 0;
      do {
        *puVar4 = *puVar7;
        *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(puVar7 + 1);
        *(undefined1 *)((int)puVar4 + 6) = *(undefined1 *)((int)puVar7 + 6);
        iVar5 = iVar5 + 1;
        *(undefined1 *)((int)puVar4 + 7) = *(undefined1 *)((int)puVar7 + 0x57);
        func_0x0c595e30(puVar4 + 2,(int)puVar7 + 7,0x50);
        puVar4 = puVar4 + 0x16;
        puVar7 = puVar7 + 0x16;
      } while (iVar5 < (int)uStack_28);
    }
  }
  return iVar1;
}


