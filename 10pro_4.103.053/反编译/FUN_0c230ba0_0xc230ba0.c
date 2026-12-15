// FUN_0c230ba0 @ 0xc230ba0  (thumb)

byte * FUN_0c230ba0(int param_1,uint *param_2,int *param_3,int param_4,int param_5)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  ushort *puVar12;
  byte *pbVar13;
  ushort *puVar14;
  int iVar15;
  undefined8 uVar16;
  
  if (param_4 == -7) {
    *param_3 = *param_3 + 1;
    uVar10 = 0xfffffff9;
  }
  else {
    uVar16 = FUN_0c21a550();
    uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
    param_3 = (int *)uVar16;
    if (uVar10 == 6) goto LAB_0c230c94;
  }
  uVar7 = param_3[1] & 0x7fffffff;
  if (*(char *)((int)param_3 + 7) < '\0') {
    iVar5 = FUN_0c230b48(param_1,uVar7 * 3);
    if (iVar5 != 0) {
      pbVar6 = (byte *)(iVar5 + 0x10);
      pbVar9 = pbVar6;
      if (uVar7 != 0) {
        if (param_5 == 0) {
          iVar8 = 0;
          pbVar11 = pbVar6;
          do {
            uVar2 = *(ushort *)((int)param_3 + iVar8 * 2 + 0x10);
            uVar3 = (uint)uVar2;
            iVar15 = iVar8 + 1;
            if (uVar3 < 0x80) {
              pbVar9 = pbVar11 + 1;
              *pbVar11 = (byte)uVar2;
              iVar8 = iVar15;
            }
            else {
              if (uVar3 - 0xd800 < 0x400) {
                if ((int)uVar7 <= iVar15) {
                  iVar8 = FUN_0c276f84(pbVar11,uVar3);
                  pbVar9 = pbVar11 + iVar8;
                  break;
                }
                uVar4 = (uint)*(ushort *)((int)param_3 + iVar8 * 2 + 0x12);
                if (uVar4 - 0xdc00 < 0x400) {
                  uVar3 = ((uVar3 & 0x3ff) << 10 | uVar4 & 0x3ff) + 0x10000;
                  iVar15 = iVar8 + 2;
                }
              }
              iVar8 = FUN_0c276f84(pbVar11,uVar3);
              pbVar9 = pbVar11 + iVar8;
              iVar8 = iVar15;
            }
            pbVar11 = pbVar9;
          } while (iVar8 < (int)uVar7);
        }
        else {
          puVar12 = (ushort *)((int)param_3 + 0xe);
          puVar14 = puVar12 + uVar7;
          pbVar11 = pbVar6;
          do {
            puVar12 = puVar12 + 1;
            if (*puVar12 < 0x80) {
              pbVar9 = pbVar11 + 1;
              *pbVar11 = (byte)*puVar12;
            }
            else {
              iVar8 = FUN_0c276f84(pbVar11);
              pbVar9 = pbVar11 + iVar8;
            }
            pbVar11 = pbVar9;
          } while (puVar14 != puVar12);
        }
      }
LAB_0c230c44:
      *pbVar9 = 0;
      *(uint *)(iVar5 + 4) =
           *(uint *)(iVar5 + 4) & 0x80000000 | (int)pbVar9 - (int)pbVar6 & 0x7fffffffU;
      if ((0xfffffff4 < uVar10) && (iVar8 = *param_3, *param_3 = iVar8 + -1, iVar8 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,param_3,uVar10);
      }
      if (param_2 == (uint *)0x0) {
        return pbVar6;
      }
      *param_2 = *(uint *)(iVar5 + 4) & 0x7fffffff;
      return pbVar6;
    }
LAB_0c230c94:
    if (param_2 != (uint *)0x0) {
      *param_2 = 0;
    }
    return (byte *)0x0;
  }
  if (uVar7 != 0) {
    pbVar11 = (byte *)((int)param_3 + 0xf);
    iVar5 = 0;
    pbVar13 = pbVar11 + uVar7;
    pbVar9 = pbVar11;
    do {
      pbVar9 = pbVar9 + 1;
      iVar5 = iVar5 + (uint)(*pbVar9 >> 7);
    } while (pbVar13 != pbVar9);
    if (iVar5 != 0) {
      iVar5 = FUN_0c230b48(param_1,iVar5 + uVar7);
      if (iVar5 != 0) {
        pbVar6 = (byte *)(iVar5 + 0x10);
        pbVar9 = pbVar6;
        do {
          pbVar11 = pbVar11 + 1;
          bVar1 = *pbVar11;
          if (bVar1 < 0x80) {
            *pbVar9 = bVar1;
            pbVar9 = pbVar9 + 1;
          }
          else {
            pbVar9[1] = bVar1 & 0x3f | 0x80;
            *pbVar9 = (byte)((int)(uint)bVar1 >> 6) | 0xc0;
            pbVar9 = pbVar9 + 2;
          }
        } while (pbVar13 != pbVar11);
        goto LAB_0c230c44;
      }
      goto LAB_0c230c94;
    }
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar7;
  }
  return (byte *)(param_3 + 4);
}


