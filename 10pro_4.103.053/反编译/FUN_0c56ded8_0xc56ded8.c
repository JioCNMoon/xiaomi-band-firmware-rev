// FUN_0c56ded8 @ 0xc56ded8  (thumb)

void FUN_0c56ded8(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 extraout_r1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 auStack_4c [12];
  int iStack_40;
  undefined4 *puStack_24;
  undefined4 uStack_4;
  
  if ((*(int *)(param_1 + 0x44) != 0) && (*(int *)(param_1 + 0x40) != 0)) {
    uStack_88 = *param_2;
    uStack_84 = 0;
    func_0x0c596e18(&uStack_78,0,0x2c);
    FUN_0c561948(&uStack_88,&uStack_78);
    uVar6 = (uint)*(byte *)(param_2 + 0xb);
    puVar7 = *(undefined4 **)(param_1 + 0x44);
    uVar4 = (uint)*(byte *)((int)param_2 + 0x13);
    uVar8 = (uint)*(byte *)((int)puVar7 + 0x12);
    uVar9 = (uint)*(ushort *)(puVar7 + 4);
    uVar10 = (uint)*(ushort *)((int)param_2 + 0xe);
    uVar11 = puVar7[1];
    uVar3 = param_2[2];
    iVar5 = iStack_70 * 2;
    FUN_0ca4ef40(6,0,0x2cc31de4,0x2cc31c4c,iStack_70,*puVar7,uVar3,uVar11,uVar10,uVar9,uVar4,uVar8,
                 uVar6);
    uStack_80 = FUN_0ca4fa14(0);
    func_0x0c596e18(auStack_4c,0,0x2c);
    FUN_0c561948(&uStack_80,auStack_4c);
    if (0x1d < iStack_74) {
      iVar5 = iVar5 + 1;
    }
    if ((iStack_40 == iStack_6c) || (iStack_6c == *(int *)(param_1 + 0x1c))) {
      **(int **)(param_1 + 0x44) = **(int **)(param_1 + 0x44) + param_2[2];
      iVar2 = *(int *)(param_1 + 0x44) + iVar5 * 2;
      *(short *)(iVar2 + 0x14) = *(short *)(iVar2 + 0x14) + (short)param_2[2];
      *(uint *)(*(int *)(param_1 + 0x44) + 4) =
           *(int *)(*(int *)(param_1 + 0x44) + 4) + (uint)*(ushort *)((int)param_2 + 0xe);
      iVar2 = *(int *)(param_1 + 0x44) + iVar5 * 2;
      *(short *)(iVar2 + 0x74) = *(short *)(iVar2 + 0x74) + *(short *)((int)param_2 + 0xe);
      bVar1 = *(byte *)((int)param_2 + 0x13) - 3 < 4;
      *(ushort *)(*(int *)(param_1 + 0x44) + 0x10) =
           *(short *)(*(int *)(param_1 + 0x44) + 0x10) + (ushort)bVar1;
      iVar2 = *(int *)(param_1 + 0x44) + iVar5 * 2;
      *(ushort *)(iVar2 + 0xd4) = (ushort)bVar1 + *(short *)(iVar2 + 0xd4);
      FUN_0c917690(*(undefined1 *)(param_2 + 0xb),*(int *)(param_1 + 0x44) + 0x134 + iStack_70,
                   *(int *)(param_1 + 0x44) + 0x12);
      *(uint *)(*(int *)(param_1 + 0x44) + 8) =
           *(int *)(*(int *)(param_1 + 0x44) + 8) + (uint)*(byte *)((int)param_2 + 0x27);
      iVar2 = *(int *)(param_1 + 0x44) + iVar5;
      *(char *)(iVar2 + 0x14c) = *(char *)(iVar2 + 0x14c) + *(char *)((int)param_2 + 0x27);
      *(uint *)(*(int *)(param_1 + 0x44) + 0xc) =
           *(int *)(*(int *)(param_1 + 0x44) + 0xc) + (uint)*(ushort *)((int)param_2 + 0x16);
      iVar5 = *(int *)(param_1 + 0x44) + iVar5 * 2;
      *(short *)(iVar5 + 0x17c) = *(short *)(iVar5 + 0x17c) + *(short *)((int)param_2 + 0x16);
      if (*(int *)(param_1 + 0x44) != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x44) + 0x13) = 0;
        iVar5 = *(int *)(param_1 + 0x44);
        *(undefined1 *)(iVar5 + 0x1dc) = 0;
        *(undefined1 *)(iVar5 + 0x1dd) = 0;
        iVar5 = *(int *)(param_1 + 0x44);
        *(undefined1 *)(iVar5 + 0x1de) = 0;
        *(undefined1 *)(iVar5 + 0x1df) = 0;
        iVar5 = *(int *)(param_1 + 0x44);
        *(undefined1 *)(iVar5 + 0x1e0) = 0;
        *(undefined1 *)(iVar5 + 0x1e1) = 0;
        iVar5 = *(int *)(param_1 + 0x44);
        *(undefined1 *)(iVar5 + 0x1e2) = 0;
        *(undefined1 *)(iVar5 + 0x1e3) = 0;
        iVar5 = *(int *)(param_1 + 0x44);
        *(undefined1 *)(iVar5 + 0x1e4) = 0;
        *(undefined1 *)(iVar5 + 0x1e5) = 0;
        iVar5 = *(int *)(param_1 + 0x44);
        *(undefined1 *)(iVar5 + 0x1e6) = 0;
        *(undefined1 *)(iVar5 + 0x1e7) = 0;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x40) + 8) = uStack_88;
      FUN_0c556db8(param_1 + 0x20,*(undefined4 *)(param_1 + 0x2c),0x220);
      FUN_0c556500(param_1 + 0x20);
      FUN_0c56ddf0(param_1,extraout_r1,uStack_88,uStack_84,0);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc31e18,0x2cc31c4c,uStack_78,*(int *)(param_1 + 0x1c),uVar3,uVar11,uVar10,
                   uVar9,uVar4,uVar8,uVar6);
      if (*(int *)(param_1 + 0x44) != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x44) + 0x13) = 0;
        iVar5 = *(int *)(param_1 + 0x44);
        *(undefined1 *)(iVar5 + 0x1dc) = 0;
        *(undefined1 *)(iVar5 + 0x1dd) = 0;
        iVar5 = *(int *)(param_1 + 0x44);
        *(undefined1 *)(iVar5 + 0x1de) = 0;
        *(undefined1 *)(iVar5 + 0x1df) = 0;
        iVar5 = *(int *)(param_1 + 0x44);
        *(undefined1 *)(iVar5 + 0x1e0) = 0;
        *(undefined1 *)(iVar5 + 0x1e1) = 0;
        iVar5 = *(int *)(param_1 + 0x44);
        *(undefined1 *)(iVar5 + 0x1e2) = 0;
        *(undefined1 *)(iVar5 + 0x1e3) = 0;
        iVar5 = *(int *)(param_1 + 0x44);
        *(undefined1 *)(iVar5 + 0x1e4) = 0;
        *(undefined1 *)(iVar5 + 0x1e5) = 0;
        iVar5 = *(int *)(param_1 + 0x44);
        *(undefined1 *)(iVar5 + 0x1e6) = 0;
        *(undefined1 *)(iVar5 + 0x1e7) = 0;
        return;
      }
    }
    return;
  }
  uStack_4 = 0x2cc31c4c;
  iVar5 = FUN_0ca4efc4();
  if (iVar5 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(4,0,0x2cc31dc0,&puStack_24);
  }
  return;
}


