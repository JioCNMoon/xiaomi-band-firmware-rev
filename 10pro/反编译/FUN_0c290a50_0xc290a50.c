// FUN_0c290a50 @ 0xc290a50  (thumb)

int FUN_0c290a50(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iStack_30;
  
  iVar8 = *(int *)(param_1 + 0x328);
  iVar13 = *(int *)(param_1 + 0x330);
  uVar14 = iVar8 + *(int *)(param_1 + 0x32c);
  if (iVar13 == 0) {
    iStack_30 = 0;
  }
  else if (uVar14 < iVar8 + 10U) {
    iStack_30 = 0;
  }
  else {
    uVar12 = 1;
    param_3 = param_3 | param_2 << 0x10;
    iStack_30 = 0;
    uVar6 = iVar8 + 4;
    do {
      uVar9 = uVar6 + ((*(ushort *)(uVar6 + 2) & 0xff) << 8 | (uint)(*(ushort *)(uVar6 + 2) >> 8));
      if (uVar14 <= uVar9) {
        uVar9 = uVar14;
      }
      iVar8 = iStack_30;
      if ((*(uint *)(param_1 + 0x334) & uVar12) != 0) {
        puVar3 = (uint *)(uVar6 + 0xe);
        uVar10 = (*(ushort *)(uVar6 + 6) & 0xff) << 8 | (uint)(*(ushort *)(uVar6 + 6) >> 8);
        iVar4 = uVar9 - (int)puVar3;
        if ((int)(iVar4 + uVar10 * -6) < 0 != SBORROW4(iVar4,uVar10 * 6)) {
          uVar10 = iVar4 / 6;
        }
        uVar1 = *(ushort *)(uVar6 + 4);
        uVar6 = uVar1 & 0xff;
        if ((uVar1 & 0xff) == 0) {
          if ((uVar12 & *(uint *)(param_1 + 0x338)) == 0) {
            if (uVar10 != 0) {
LAB_0c290ae4:
              uVar6 = *puVar3;
              if (param_3 !=
                  (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18)) goto LAB_0c290adc;
              uVar2 = (ushort)(((ushort)puVar3[1] & 0xff) << 8) | (ushort)puVar3[1] >> 8;
LAB_0c290af0:
              iVar8 = (int)(short)uVar2;
              if (-1 < (int)((uint)(uVar1 >> 8) << 0x1c)) {
                iVar8 = iStack_30 + (short)uVar2;
              }
            }
          }
          else {
            while( true ) {
              uVar11 = uVar10;
              uVar7 = uVar11 + uVar6;
              iVar4 = (uVar7 & 0xfffffffe) + (uVar7 >> 1);
              if (uVar11 <= uVar6) break;
              uVar10 = *(uint *)((int)puVar3 + iVar4 * 2);
              uVar5 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                      uVar10 >> 0x18;
              if (uVar5 == param_3) {
                uVar2 = *(ushort *)((int)puVar3 + iVar4 * 2 + 4);
                uVar2 = (ushort)((uVar2 & 0xff) << 8) | uVar2 >> 8;
                goto LAB_0c290af0;
              }
              uVar10 = uVar7 >> 1;
              if (uVar5 < param_3) {
                uVar6 = (uVar7 >> 1) + 1;
                uVar10 = uVar11;
              }
            }
          }
        }
      }
LAB_0c290afe:
      iStack_30 = iVar8;
      iVar13 = iVar13 + -1;
      uVar12 = uVar12 << 1;
    } while ((iVar13 != 0) && (uVar6 = uVar9, uVar9 + 6 <= uVar14));
  }
  return iStack_30;
LAB_0c290adc:
  uVar10 = uVar10 - 1;
  puVar3 = (uint *)((int)puVar3 + 6);
  if (uVar10 == 0) goto LAB_0c290afe;
  goto LAB_0c290ae4;
}


