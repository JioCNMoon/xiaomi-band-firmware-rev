// FUN_0c96b684 @ 0xc96b684  (thumb)

void FUN_0c96b684(int param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_8f [107];
  
  piVar2 = *(int **)(param_1 + 0x70);
  uVar3 = (uint)*(byte *)(*piVar2 + 9);
  if (uVar3 != 0) {
    uVar7 = 0;
    do {
      while( true ) {
        iVar6 = *(int *)(param_1 + 0x60) + uVar7 * 0xe0;
        iVar9 = uVar7 * 0xe0;
        if (-1 < (int)((uint)*(byte *)(iVar6 + 0xaf) << 0x1b)) break;
        uVar3 = (uint)*(byte *)((uint)*(byte *)(*(int *)(iVar6 + 0x24) + 0x9c) +
                                *(int *)(iVar6 + 0x28) + 8);
        iVar8 = uVar3 * 0x1c;
        if (uVar3 != 0xff) {
          FUN_0c9711dc(iVar8 + 0x112,*(undefined2 *)(*(int *)(iVar6 + 0x28) + 0x28));
          FUN_0c9711dc(iVar8 + 0x116,*(undefined2 *)(*(int *)(iVar6 + 0x28) + 0x2e));
          FUN_0c9711dc(iVar8 + 0x118,*(undefined2 *)(*(int *)(iVar6 + 0x28) + 0x30));
          FUN_0c9711dc(iVar8 + 0x11e,*(undefined2 *)(*(int *)(iVar6 + 0x28) + 0x2a));
          FUN_0c9711dc(iVar8 + 0x120,*(undefined2 *)(*(int *)(iVar6 + 0x28) + 0x2c));
          iVar6 = *(int *)(param_1 + 0x60) + iVar9;
        }
        FUN_0c971ae8(iVar6);
        uVar7 = uVar7 + 1;
        iVar9 = *(int *)(param_1 + 0x60) + iVar9;
        *(byte *)(iVar9 + 0xaf) = *(byte *)(iVar9 + 0xaf) & 0xef;
        piVar2 = *(int **)(param_1 + 0x70);
        uVar3 = (uint)*(byte *)(*piVar2 + 9);
        if (uVar3 <= (uVar7 & 0xff)) goto LAB_0c96b750;
      }
      uVar7 = uVar7 + 1;
    } while ((uVar7 & 0xff) < uVar3);
  }
LAB_0c96b750:
  (**(code **)(piVar2[2] + 0x18))(piVar2[1],0);
  FUN_0c96fc70();
  if (*(char *)(param_1 + 0x9c) == '\0') {
    uVar7 = (uint)*(byte *)(**(int **)(param_1 + 0x70) + 9);
    uVar3 = 0;
    if (uVar7 != 0) {
      do {
        while( true ) {
          iVar9 = *(int *)(param_1 + 0x60) + uVar3 * 0xe0;
          puVar4 = *(uint **)(iVar9 + 0x28);
          if ((param_3 & *puVar4) != 0) break;
          uVar3 = uVar3 + 1;
          if (uVar7 <= (uVar3 & 0xff)) goto LAB_0c96b788;
        }
        FUN_0c96b5e0(param_1,puVar4,*(undefined1 *)((int)puVar4 + *(byte *)(param_1 + 0x9c) + 8),
                     *(undefined1 *)(iVar9 + 0xaa));
        uVar3 = uVar3 + 1;
        *(byte *)(iVar9 + 0xaf) = *(byte *)(iVar9 + 0xaf) & 0xbf;
        uVar7 = (uint)*(byte *)(**(int **)(param_1 + 0x70) + 9);
      } while ((uVar3 & 0xff) < uVar7);
    }
  }
LAB_0c96b788:
  FUN_0c9700a8(param_2);
  FUN_0c96f5fc();
  FUN_0c96f030();
  uVar1 = FUN_0c971238(0x50a);
  uVar5 = (uVar1 & 0x3fff) * 4;
  if (uVar5 < 0x65) {
    if ((uVar1 & 0x3fff) == 0) goto LAB_0c96b7f4;
  }
  else {
    do {
      uVar5 = uVar5 - 100;
      FUN_0c971288(auStack_8f,100);
    } while (100 < uVar5);
  }
  FUN_0c971288(auStack_8f,uVar5);
LAB_0c96b7f4:
  FUN_0c96f434(param_3);
  (**(code **)(*(int *)(*(int *)(param_1 + 0x70) + 8) + 0x18))
            (*(undefined4 *)(*(int *)(param_1 + 0x70) + 4),1);
  *(short *)(param_1 + 0x9a) = (short)param_2;
  return;
}


