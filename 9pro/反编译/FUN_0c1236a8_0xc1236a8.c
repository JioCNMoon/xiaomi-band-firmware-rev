// FUN_0c1236a8 @ 0xc1236a8  (thumb)

int FUN_0c1236a8(undefined1 *param_1,uint param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  bool bVar10;
  
  iVar4 = 0;
  do {
    puVar8 = param_1;
    if (*(uint *)(param_4 + 100) <= *(uint *)(param_4 + 0x60)) {
      if (param_3 != 0) {
        if (param_2 < 4) {
LAB_0c12373c:
          if (iVar4 == 0) {
            iVar4 = -2;
          }
        }
        else {
LAB_0c1236d0:
          puVar8[3] = 0x3d;
          puVar8[2] = 0x3d;
          iVar6 = *(int *)(param_4 + 0x60);
          if (*(int *)(param_4 + 100) != iVar6) {
            bVar10 = *(int *)(param_4 + 100) - iVar6 != 2;
            if (bVar10) {
              uVar7 = 0;
            }
            else {
              uVar7 = (uint)*(byte *)(param_4 + iVar6 + 0x69);
            }
            uVar5 = (uint)*(byte *)(param_4 + iVar6 + 0x68);
            if (!bVar10) {
              uVar7 = uVar7 << 8;
            }
            uVar7 = uVar7 | uVar5 << 0x10;
            *puVar8 = *(undefined1 *)(((uVar5 << 0x10) >> 0x12) + 0x2c6553c1);
            puVar8[1] = *(undefined1 *)(((uVar7 << 0xe) >> 0x1a) + 0x2c6553c1);
            iVar6 = *(int *)(param_4 + 0x60) + 1;
            *(int *)(param_4 + 0x60) = iVar6;
            if (iVar6 != *(int *)(param_4 + 100)) {
              puVar8[2] = *(undefined1 *)(((int)uVar7 >> 6 & 0x3fU) + 0x2c6553c1);
              *(int *)(param_4 + 0x60) = *(int *)(param_4 + 0x60) + 1;
            }
            iVar4 = iVar4 + 4;
            *(int *)(param_4 + 0x5c) = *(int *)(param_4 + 0x5c) + 4;
          }
        }
      }
      return iVar4;
    }
    if (0x48 < *(uint *)(param_4 + 0x5c)) {
      if (param_2 < 2) goto LAB_0c12373c;
      puVar8 = param_1 + 2;
      *param_1 = 0xd;
      param_1[1] = 10;
      *(undefined4 *)(param_4 + 0x5c) = 0;
      iVar4 = iVar4 + 2;
      param_2 = param_2 - 2;
    }
    if (param_2 < 4) goto LAB_0c12373c;
    iVar6 = *(int *)(param_4 + 0x60);
    if ((uint)(*(int *)(param_4 + 100) - iVar6) < 3) {
      if (param_3 == 0) {
        return iVar4;
      }
      goto LAB_0c1236d0;
    }
    iVar9 = param_4 + iVar6;
    uVar1 = *(undefined1 *)(iVar9 + 0x68);
    uVar2 = *(undefined1 *)(iVar9 + 0x69);
    *(int *)(param_4 + 0x60) = iVar6 + 3;
    uVar3 = CONCAT11(uVar1,uVar2);
    uVar7 = (uint)CONCAT21(uVar3,*(undefined1 *)(iVar9 + 0x6a));
    uVar1 = *(undefined1 *)((((uint)uVar3 << 8) >> 0x12) + 0x2c6553c1);
    puVar8[1] = *(undefined1 *)((((uint)uVar3 << 0x16) >> 0x1a) + 0x2c6553c1);
    puVar8[2] = *(undefined1 *)(((uVar7 << 0x14) >> 0x1a) + 0x2c6553c1);
    uVar2 = *(undefined1 *)((uVar7 & 0x3f) + 0x2c6553c1);
    *puVar8 = uVar1;
    puVar8[3] = uVar2;
    iVar4 = iVar4 + 4;
    *(int *)(param_4 + 0x5c) = *(int *)(param_4 + 0x5c) + 4;
    param_2 = param_2 - 4;
    param_1 = puVar8 + 4;
  } while( true );
}


