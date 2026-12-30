// FUN_0c233354 @ 0xc233354  (thumb)

void FUN_0c233354(int *param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  ushort uVar2;
  undefined4 uVar3;
  int *piVar4;
  ushort uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  
  if (param_1[0x21] < 1) {
    piVar4 = (int *)((int)param_3 + 5);
    iVar9 = 0;
    piVar7 = piVar4;
  }
  else {
    iVar9 = *(int *)(*param_1 + 0x2c);
    piVar7 = param_3;
    if (iVar9 == 2) {
      uVar14 = 0xf3ffc07f;
      piVar7 = param_1 + 0x20;
      piVar4 = param_1;
      do {
        uVar10 = uVar14 & 1;
        uVar14 = uVar14 >> 1;
        if ((uVar10 != 0) && ((short)piVar4[0x25] != 0)) {
          iVar9 = 0;
          goto LAB_0c23353e;
        }
        piVar4 = piVar4 + 1;
      } while (piVar7 != piVar4);
      if ((((short)param_1[0x2e] == 0) && ((short)param_1[0x2f] == 0)) &&
         ((short)param_1[0x32] == 0)) {
        piVar7 = param_1 + 0xe0;
        piVar4 = param_1;
        do {
          piVar1 = piVar4 + 0x45;
          piVar4 = piVar4 + 1;
          if ((short)*piVar1 != 0) goto LAB_0c23353c;
          iVar9 = 0;
        } while (piVar4 != piVar7);
      }
      else {
LAB_0c23353c:
        iVar9 = 1;
      }
LAB_0c23353e:
      *(int *)(*param_1 + 0x2c) = iVar9;
    }
    FUN_0c232844(param_1,param_1 + 0x2c6,piVar7,iVar9,param_4);
    FUN_0c232844(param_1,param_1 + 0x2c9);
    uVar3 = FUN_0c231f30(param_1,param_1 + 0x25,param_1[0x2c7]);
    uVar3 = FUN_0c231f30(uVar3,param_1 + 0x262,param_1[0x2ca]);
    FUN_0c232844(uVar3,param_1 + 0x2cc);
    if (*(short *)((int)param_1 + 0xaba) == 0) {
      if (*(short *)((int)param_1 + 0xa82) != 0) {
        iVar9 = 0x11;
        goto LAB_0c233786;
      }
      if (*(short *)((int)param_1 + 0xab6) != 0) {
        iVar9 = 0x10;
        goto LAB_0c233786;
      }
      if (*(short *)((int)param_1 + 0xa86) != 0) {
        iVar9 = 0xf;
        goto LAB_0c233786;
      }
      if (*(short *)((int)param_1 + 0xab2) != 0) {
        iVar9 = 0xe;
        goto LAB_0c233786;
      }
      if (*(short *)((int)param_1 + 0xa8a) != 0) {
        iVar9 = 0xd;
        goto LAB_0c233786;
      }
      if (*(short *)((int)param_1 + 0xaae) != 0) {
        iVar9 = 0xc;
        goto LAB_0c233786;
      }
      if (*(short *)((int)param_1 + 0xa8e) != 0) {
        iVar9 = 0xb;
        goto LAB_0c233786;
      }
      if (*(short *)((int)param_1 + 0xaaa) != 0) {
        iVar9 = 10;
        goto LAB_0c233786;
      }
      if (*(short *)((int)param_1 + 0xa92) != 0) {
        iVar9 = 9;
        goto LAB_0c233786;
      }
      if (*(short *)((int)param_1 + 0xaa6) != 0) {
        iVar9 = 8;
        goto LAB_0c233786;
      }
      if (*(short *)((int)param_1 + 0xa96) != 0) {
        iVar9 = 7;
        goto LAB_0c233786;
      }
      if (*(short *)((int)param_1 + 0xaa2) != 0) {
        iVar9 = 6;
        goto LAB_0c233786;
      }
      if (*(short *)((int)param_1 + 0xa9a) != 0) {
        iVar9 = 5;
        goto LAB_0c233786;
      }
      if (*(short *)((int)param_1 + 0xa9e) != 0) {
        iVar9 = 4;
        goto LAB_0c233786;
      }
      iVar9 = 3;
      if (*(short *)((int)param_1 + 0xa7e) != 0) goto LAB_0c233786;
      iVar6 = 6;
      iVar9 = 2;
    }
    else {
      iVar9 = 0x12;
LAB_0c233786:
      iVar6 = iVar9 * 3;
    }
    piVar4 = (int *)(param_1[0x5ab] + 10U >> 3);
    piVar7 = (int *)(iVar6 + param_1[0x5aa] + 0x1bU >> 3);
    if (piVar4 <= piVar7) {
      piVar7 = piVar4;
    }
    param_1[0x5aa] = iVar6 + param_1[0x5aa] + 0x11;
  }
  if ((param_3 + 1 <= piVar7) && (param_2 != 0)) {
    FUN_0c233100(param_1,param_2,param_3,param_4);
    goto LAB_0c233498;
  }
  uVar10 = param_1[0x5af];
  uVar14 = (uint)*(ushort *)(param_1 + 0x5ae);
  if ((param_1[0x22] == 4) || (piVar7 == piVar4)) {
    if ((int)uVar10 < 0xe) {
      uVar5 = *(ushort *)(param_1 + 0x5ae) | (ushort)((param_4 + 2U & 0xffff) << (uVar10 & 0xff));
      iVar9 = uVar10 + 3;
    }
    else {
      uVar8 = param_4 + 2U & 0xffff;
      uVar14 = uVar14 | uVar8 << (uVar10 & 0xff) & 0xffff;
      *(short *)(param_1 + 0x5ae) = (short)uVar14;
      iVar9 = param_1[5];
      param_1[5] = iVar9 + 1;
      *(char *)(param_1[2] + iVar9) = (char)uVar14;
      iVar9 = param_1[5];
      param_1[5] = iVar9 + 1;
      *(char *)(param_1[2] + iVar9) = (char)((ushort)(short)param_1[0x5ae] >> 8);
      uVar5 = (ushort)((int)uVar8 >> (0x10U - param_1[0x5af] & 0xff));
      iVar9 = param_1[0x5af] + -0xd;
    }
    *(ushort *)(param_1 + 0x5ae) = uVar5;
    param_1[0x5af] = iVar9;
    FUN_0c232474(param_1,0x2ccf53d8,0x2ccf5360);
    goto LAB_0c233498;
  }
  uVar8 = param_4 + 4U & 0xffff;
  if ((int)uVar10 < 0xe) {
    uVar11 = uVar10 + 3;
    param_1[0x5af] = uVar11;
    iVar6 = param_1[0x2c7];
    uVar13 = param_1[0x2ca];
    uVar14 = uVar14 | uVar8 << (uVar10 & 0xff) & 0xffff;
    if ((int)uVar11 < 0xc) goto LAB_0c233816;
LAB_0c233584:
    uVar10 = iVar6 - 0x100U & 0xffff;
    uVar14 = uVar14 | uVar10 << (uVar11 & 0xff) & 0xffff;
    *(short *)(param_1 + 0x5ae) = (short)uVar14;
    iVar12 = param_1[5];
    param_1[5] = iVar12 + 1;
    *(char *)(param_1[2] + iVar12) = (char)uVar14;
    iVar12 = param_1[5];
    param_1[5] = iVar12 + 1;
    *(char *)(param_1[2] + iVar12) = (char)((ushort)(short)param_1[0x5ae] >> 8);
    uVar8 = param_1[0x5af] - 0xb;
    uVar14 = (int)uVar10 >> (0x10U - param_1[0x5af] & 0xff) & 0xffff;
    param_1[0x5af] = uVar8;
    uVar10 = uVar13 & 0xffff;
    if ((int)uVar8 < 0xc) goto LAB_0c233836;
LAB_0c2335d6:
    uVar14 = uVar14 | uVar10 << (uVar8 & 0xff) & 0xffff;
    *(short *)(param_1 + 0x5ae) = (short)uVar14;
    iVar12 = param_1[5];
    param_1[5] = iVar12 + 1;
    *(char *)(param_1[2] + iVar12) = (char)uVar14;
    iVar12 = param_1[5];
    param_1[5] = iVar12 + 1;
    *(char *)(param_1[2] + iVar12) = (char)((ushort)(short)param_1[0x5ae] >> 8);
    uVar11 = param_1[0x5af] - 0xb;
    uVar14 = (int)uVar10 >> (0x10U - param_1[0x5af] & 0xff) & 0xffff;
    param_1[0x5af] = uVar11;
  }
  else {
    uVar14 = uVar14 | uVar8 << (uVar10 & 0xff) & 0xffff;
    *(short *)(param_1 + 0x5ae) = (short)uVar14;
    iVar6 = param_1[5];
    param_1[5] = iVar6 + 1;
    *(char *)(param_1[2] + iVar6) = (char)uVar14;
    iVar6 = param_1[5];
    param_1[5] = iVar6 + 1;
    *(char *)(param_1[2] + iVar6) = (char)((ushort)(short)param_1[0x5ae] >> 8);
    iVar12 = param_1[0x5af];
    uVar11 = iVar12 - 0xd;
    param_1[0x5af] = uVar11;
    iVar6 = param_1[0x2c7];
    uVar13 = param_1[0x2ca];
    uVar14 = (int)uVar8 >> (0x10U - iVar12 & 0xff) & 0xffff;
    if (0xb < (int)uVar11) goto LAB_0c233584;
LAB_0c233816:
    uVar8 = uVar11 + 5;
    uVar14 = uVar14 | (iVar6 - 0x100U & 0xffff) << (uVar11 & 0xff) & 0xffff;
    param_1[0x5af] = uVar8;
    uVar10 = uVar13 & 0xffff;
    if (0xb < (int)uVar8) goto LAB_0c2335d6;
LAB_0c233836:
    uVar11 = uVar8 + 5;
    uVar14 = uVar14 | uVar10 << (uVar8 & 0xff) & 0xffff;
    param_1[0x5af] = uVar11;
  }
  uVar10 = iVar9 - 3U & 0xffff;
  if ((int)uVar11 < 0xd) {
    uVar14 = uVar14 | uVar10 << (uVar11 & 0xff) & 0xffff;
    uVar11 = uVar11 + 4;
  }
  else {
    uVar14 = uVar14 | uVar10 << (uVar11 & 0xff) & 0xffff;
    *(short *)(param_1 + 0x5ae) = (short)uVar14;
    iVar12 = param_1[5];
    param_1[5] = iVar12 + 1;
    *(char *)(param_1[2] + iVar12) = (char)uVar14;
    iVar12 = param_1[5];
    param_1[5] = iVar12 + 1;
    *(char *)(param_1[2] + iVar12) = (char)((ushort)(short)param_1[0x5ae] >> 8);
    uVar14 = (int)uVar10 >> (0x10U - param_1[0x5af] & 0xff) & 0xffff;
    uVar11 = param_1[0x5af] - 0xc;
  }
  pbVar15 = (byte *)0x2ccf5858;
  uVar10 = 0x10;
  param_1[0x5af] = uVar11;
  while( true ) {
    uVar5 = *(ushort *)((int)param_1 + uVar10 * 4 + 0xa7e);
    uVar2 = (ushort)uVar14 | uVar5 << (uVar11 & 0xff);
    uVar14 = (uint)uVar2;
    *(ushort *)(param_1 + 0x5ae) = uVar2;
    if ((int)uVar11 < 0xe) {
      param_1[0x5af] = uVar11 + 3;
      uVar11 = uVar11 + 3;
    }
    else {
      iVar12 = param_1[5];
      param_1[5] = iVar12 + 1;
      *(char *)(param_1[2] + iVar12) = (char)uVar2;
      iVar12 = param_1[5];
      param_1[5] = iVar12 + 1;
      *(char *)(param_1[2] + iVar12) = (char)((ushort)(short)param_1[0x5ae] >> 8);
      uVar10 = (int)(uint)uVar5 >> (0x10U - param_1[0x5af] & 0xff);
      uVar14 = uVar10 & 0xffff;
      uVar11 = param_1[0x5af] - 0xd;
      *(short *)(param_1 + 0x5ae) = (short)uVar10;
      param_1[0x5af] = uVar11;
    }
    if ((byte *)(iVar9 + 0x2ccf5858) == pbVar15) break;
    pbVar15 = pbVar15 + 1;
    uVar10 = (uint)*pbVar15;
  }
  uVar3 = FUN_0c232050(param_1,param_1 + 0x25,iVar6);
  uVar3 = FUN_0c232050(uVar3,param_1 + 0x262,uVar13);
  FUN_0c232474(uVar3,param_1 + 0x25,param_1 + 0x262);
LAB_0c233498:
  piVar7 = param_1;
  do {
    *(undefined2 *)(piVar7 + 0x25) = 0;
    piVar7 = piVar7 + 1;
  } while (piVar7 != param_1 + 0x11e);
  piVar7 = param_1;
  do {
    *(undefined2 *)(piVar7 + 0x262) = 0;
    piVar7 = piVar7 + 1;
  } while (piVar7 != param_1 + 0x1e);
  piVar7 = param_1;
  do {
    *(undefined2 *)(piVar7 + 0x29f) = 0;
    piVar7 = piVar7 + 1;
  } while (piVar7 != param_1 + 0x13);
  *(undefined2 *)(param_1 + 0x125) = 1;
  param_1[0x5aa] = 0;
  param_1[0x5ab] = 0;
  param_1[0x5ac] = 0;
  param_1[0x5a8] = 0;
  if (param_4 != 0) {
    if (param_1[0x5af] < 9) {
      if (0 < param_1[0x5af]) {
        iVar9 = param_1[5];
        param_1[5] = iVar9 + 1;
        *(char *)(param_1[2] + iVar9) = (char)(short)param_1[0x5ae];
      }
    }
    else {
      iVar9 = param_1[5];
      param_1[5] = iVar9 + 1;
      *(char *)(param_1[2] + iVar9) = (char)(short)param_1[0x5ae];
      iVar9 = param_1[5];
      param_1[5] = iVar9 + 1;
      *(char *)(param_1[2] + iVar9) = (char)((ushort)(short)param_1[0x5ae] >> 8);
    }
    *(undefined2 *)(param_1 + 0x5ae) = 0;
    param_1[0x5af] = 0;
    return;
  }
  return;
}


