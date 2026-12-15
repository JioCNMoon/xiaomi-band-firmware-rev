// FUN_0c91fd30 @ 0xc91fd30  (thumb)

undefined4
FUN_0c91fd30(int param_1,int param_2,uint param_3,uint param_4,undefined1 *param_5,byte *param_6)

{
  byte bVar1;
  undefined1 uVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  byte bVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  int iStack_38;
  uint uStack_30;
  
  uVar10 = 0;
  *param_6 = 0;
  if (param_2 < 1) {
    uVar14 = 0;
    bVar11 = 0;
    param_3 = 0;
  }
  else if (param_3 == 0) {
    bVar11 = 0;
    uVar14 = 0;
  }
  else {
    uVar14 = 0;
    bVar11 = 0;
    iStack_38 = 0;
    bVar4 = false;
    uStack_30 = 0;
    bVar3 = false;
    do {
      iVar8 = iStack_38 + 0x13;
      puVar13 = (uint *)(param_1 + iStack_38);
      iStack_38 = iVar8;
      if (puVar13 != (uint *)0x0) {
        if ((char)puVar13[2] < '\0') {
          if ((0x21 < ((byte)puVar13[2] & 0x7f)) && (!bVar3)) goto LAB_0c91fda8;
          uVar15 = (uint)*param_6;
          if (uVar15 < 100) {
            if (((byte)puVar13[2] & 0x7f) == 2) {
              uVar5 = 0;
            }
            else {
              uVar5 = uVar15 + 1 & 0xff;
            }
            *(uint *)(param_6 + uVar15 * 4 + 4) = uVar5;
            iVar9 = *(int *)((int)puVar13 + 0xd) + *(int *)(param_6 + uVar15 * 4 + 0x194);
            *(int *)(param_6 + uVar15 * 4 + 0x194) = iVar9;
            iVar6 = *(int *)((int)puVar13 + 9) + *(int *)(param_6 + uVar15 * 4 + 0x4b4);
            *(int *)(param_6 + uVar15 * 4 + 0x4b4) = iVar6;
            uVar7 = FUN_0c923218(iVar6,iVar9,1000);
            *(undefined4 *)(param_6 + uVar15 * 4 + 0x324) = uVar7;
            *param_6 = *param_6 + 1;
          }
          bVar3 = true;
        }
        else {
          bVar1 = *param_6;
          *(int *)(param_6 + (uint)bVar1 * 4 + 0x194) =
               *(int *)(param_6 + (uint)bVar1 * 4 + 0x194) + *(int *)((int)puVar13 + 0xd);
          *(int *)(param_6 + (uint)bVar1 * 4 + 0x4b4) =
               *(int *)(param_6 + (uint)bVar1 * 4 + 0x4b4) + *(int *)((int)puVar13 + 9);
LAB_0c91fda8:
          bVar3 = false;
        }
        uVar15 = 0;
        iVar6 = param_1 + iVar8;
        while( true ) {
          uVar5 = uStack_30 + uVar15;
          if (*puVar13 <= uVar15) break;
          if (param_3 <= uVar10) goto LAB_0c91fe78;
          uVar15 = uVar15 + 1;
          *(undefined2 *)(param_5 + uVar10 * 2 + 2) = *(undefined2 *)(iVar6 + 10);
          *(ushort *)(param_5 + uVar10 * 2 + 0x7c) = (ushort)*(byte *)(iVar6 + 9);
          bVar1 = *(byte *)(iVar6 + 1);
          iVar9 = iVar6 + 0x12;
          param_5[uVar10 + 0xf5] = bVar1;
          bVar12 = bVar11;
          if (bVar11 < bVar1) {
            bVar12 = bVar1;
          }
          if (bVar11 < bVar1) {
            uVar14 = uVar5;
          }
          *(ushort *)(param_5 + uVar10 * 2 + 0x1ae) = (ushort)*(byte *)(iVar6 + 3);
          *(undefined2 *)(param_5 + uVar10 * 2 + 0x228) = *(undefined2 *)(iVar6 + 0xc);
          *(undefined2 *)(param_5 + uVar10 * 2 + 0x2a2) = *(undefined2 *)(iVar6 + 0xe);
          *(undefined2 *)(param_5 + uVar10 * 2 + 0x31c) = *(undefined2 *)(iVar6 + 0x10);
          *(ushort *)(param_5 + uVar10 * 2 + 0x396) =
               (ushort)*(byte *)(iVar6 + 6) << 3 | (ushort)(*(byte *)(iVar6 + 5) >> 5) |
               (ushort)((*(byte *)(iVar6 + 7) & 3) << 0xb);
          iVar6 = iVar9;
          bVar11 = bVar12;
          if (((bVar4) || (uVar5 == param_4 * (uVar5 / param_4))) &&
             (uVar10 = uVar10 + 1 & 0xff, param_3 <= uVar10)) {
            bVar4 = true;
            uVar10 = param_3 - 1 & 0xff;
          }
        }
        iStack_38 = iVar8 + uVar15 * 0x12;
        uStack_30 = uVar5;
      }
    } while ((iStack_38 < param_2) && (uVar10 < param_3));
LAB_0c91fe78:
    if (!bVar4) {
      param_3 = uVar10;
    }
  }
  uVar2 = (undefined1)param_3;
  param_5[0x7a] = uVar2;
  param_5[0xf4] = uVar2;
  *param_5 = uVar2;
  param_5[0x1ac] = uVar2;
  param_5[0x226] = uVar2;
  param_5[0x2a0] = uVar2;
  param_5[0x31a] = uVar2;
  param_5[0x394] = uVar2;
  FUN_0c923278(param_5 + 0xf4,param_4,uVar14,bVar11);
  return 0;
}


