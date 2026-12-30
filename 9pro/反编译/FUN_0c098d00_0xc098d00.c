// FUN_0c098d00 @ 0xc098d00  (thumb)

void FUN_0c098d00(int *param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  
  if (param_1[0x21] < 1) {
    uVar6 = param_3 + 5;
    iVar3 = 0;
    uVar14 = uVar6;
  }
  else {
    if (*(int *)(*param_1 + 0x2c) == 2) {
      uVar6 = 0xf3ffc07f;
      piVar4 = param_1;
      do {
        if (((int)(uVar6 << 0x1f) < 0) && ((short)piVar4[0x25] != 0)) {
          uVar2 = 0;
          goto LAB_0c098d6e;
        }
        piVar4 = piVar4 + 1;
        uVar6 = uVar6 >> 1;
      } while (piVar4 != param_1 + 0x20);
      if ((((short)param_1[0x2e] == 0) && ((short)param_1[0x2f] == 0)) &&
         ((short)param_1[0x32] == 0)) {
        piVar4 = param_1;
        do {
          if ((short)piVar4[0x45] != 0) goto LAB_0c098e20;
          piVar4 = piVar4 + 1;
          uVar2 = 0;
        } while (piVar4 != param_1 + 0xe0);
      }
      else {
LAB_0c098e20:
        uVar2 = 1;
      }
LAB_0c098d6e:
      *(undefined4 *)(*param_1 + 0x2c) = uVar2;
    }
    FUN_0c097782(param_1,param_1 + 0x2c6);
    FUN_0c097782(param_1,param_1 + 0x2c9);
    uVar2 = FUN_0c097b04(param_1,param_1 + 0x25,param_1[0x2c7]);
    uVar2 = FUN_0c097b04(uVar2,param_1 + 0x262,param_1[0x2ca]);
    FUN_0c097782(uVar2,param_1 + 0x2cc);
    iVar3 = 0x12;
    do {
      if (*(short *)((int)param_1 + (uint)*(byte *)(iVar3 + 0x2c626a0c) * 4 + 0xa7e) != 0) break;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 2);
    iVar11 = param_1[0x5aa] + 0xe + (iVar3 + 1) * 3;
    uVar14 = param_1[0x5ab] + 10U >> 3;
    uVar6 = iVar11 + 10U >> 3;
    if (uVar14 <= uVar6) {
      uVar6 = uVar14;
    }
    param_1[0x5aa] = iVar11;
  }
  if ((uVar6 < param_3 + 4U) || (param_2 == 0)) {
    uVar9 = param_1[0x5af];
    uVar7 = (uint)*(ushort *)(param_1 + 0x5ae);
    if ((param_1[0x22] == 4) || (uVar6 == uVar14)) {
      uVar6 = param_4 + 2;
      if ((int)uVar9 < 0xe) {
        uVar1 = (ushort)((uVar6 & 0xffff) << (uVar9 & 0xff)) | *(ushort *)(param_1 + 0x5ae);
        iVar3 = uVar9 + 3;
      }
      else {
        uVar7 = uVar6 << (uVar9 & 0xff) & 0xffff | uVar7;
        *(short *)(param_1 + 0x5ae) = (short)uVar7;
        iVar3 = param_1[5];
        param_1[5] = iVar3 + 1;
        *(char *)(param_1[2] + iVar3) = (char)uVar7;
        iVar3 = param_1[5];
        param_1[5] = iVar3 + 1;
        *(char *)(param_1[2] + iVar3) = (char)((ushort)(short)param_1[0x5ae] >> 8);
        uVar1 = (ushort)((int)uVar6 >> (0x10U - param_1[0x5af] & 0xff));
        iVar3 = param_1[0x5af] + -0xd;
      }
      *(ushort *)(param_1 + 0x5ae) = uVar1;
      param_1[0x5af] = iVar3;
      piVar8 = (int *)0x2c628690;
      piVar10 = (int *)0x2c628604;
      piVar4 = param_1;
    }
    else {
      uVar6 = param_4 + 4;
      if ((int)uVar9 < 0xe) {
        uVar7 = uVar7 | (uVar6 & 0xffff) << (uVar9 & 0xff) & 0xffff;
        uVar9 = uVar9 + 3;
      }
      else {
        uVar7 = uVar6 << (uVar9 & 0xff) & 0xffff | uVar7;
        *(short *)(param_1 + 0x5ae) = (short)uVar7;
        iVar11 = param_1[5];
        param_1[5] = iVar11 + 1;
        *(char *)(param_1[2] + iVar11) = (char)uVar7;
        iVar11 = param_1[5];
        param_1[5] = iVar11 + 1;
        *(char *)(param_1[2] + iVar11) = (char)((ushort)(short)param_1[0x5ae] >> 8);
        uVar7 = (int)uVar6 >> (0x10U - param_1[0x5af] & 0xff) & 0xffff;
        uVar9 = param_1[0x5af] - 0xd;
      }
      param_1[0x5af] = uVar9;
      uVar6 = param_1[0x2ca];
      uVar14 = param_1[0x2c7] - 0x100U & 0xffff;
      if ((int)uVar9 < 0xc) {
        uVar7 = uVar7 | uVar14 << (uVar9 & 0xff) & 0xffff;
        uVar9 = uVar9 + 5;
      }
      else {
        uVar7 = uVar7 | uVar14 << (uVar9 & 0xff) & 0xffff;
        *(short *)(param_1 + 0x5ae) = (short)uVar7;
        iVar11 = param_1[5];
        param_1[5] = iVar11 + 1;
        *(char *)(param_1[2] + iVar11) = (char)uVar7;
        iVar11 = param_1[5];
        param_1[5] = iVar11 + 1;
        *(char *)(param_1[2] + iVar11) = (char)((ushort)(short)param_1[0x5ae] >> 8);
        uVar7 = (int)uVar14 >> (0x10U - param_1[0x5af] & 0xff) & 0xffff;
        uVar9 = param_1[0x5af] - 0xb;
      }
      param_1[0x5af] = uVar9;
      uVar14 = uVar6 & 0xffff;
      if ((int)uVar9 < 0xc) {
        uVar7 = uVar7 | uVar14 << (uVar9 & 0xff) & 0xffff;
        uVar9 = uVar9 + 5;
      }
      else {
        uVar7 = uVar7 | uVar14 << (uVar9 & 0xff) & 0xffff;
        *(short *)(param_1 + 0x5ae) = (short)uVar7;
        iVar11 = param_1[5];
        param_1[5] = iVar11 + 1;
        *(char *)(param_1[2] + iVar11) = (char)uVar7;
        iVar11 = param_1[5];
        param_1[5] = iVar11 + 1;
        *(char *)(param_1[2] + iVar11) = (char)((ushort)(short)param_1[0x5ae] >> 8);
        uVar7 = (int)uVar14 >> (0x10U - param_1[0x5af] & 0xff) & 0xffff;
        uVar9 = param_1[0x5af] - 0xb;
      }
      param_1[0x5af] = uVar9;
      uVar14 = iVar3 - 3U & 0xffff;
      if ((int)uVar9 < 0xd) {
        uVar1 = (ushort)uVar7 | (ushort)(uVar14 << (uVar9 & 0xff));
        iVar11 = uVar9 + 4;
      }
      else {
        uVar7 = uVar7 | uVar14 << (uVar9 & 0xff) & 0xffff;
        *(short *)(param_1 + 0x5ae) = (short)uVar7;
        iVar11 = param_1[5];
        param_1[5] = iVar11 + 1;
        *(char *)(param_1[2] + iVar11) = (char)uVar7;
        iVar11 = param_1[5];
        param_1[5] = iVar11 + 1;
        *(char *)(param_1[2] + iVar11) = (char)((ushort)(short)param_1[0x5ae] >> 8);
        uVar1 = (ushort)((int)uVar14 >> (0x10U - param_1[0x5af] & 0xff));
        iVar11 = param_1[0x5af] + -0xc;
      }
      *(ushort *)(param_1 + 0x5ae) = uVar1;
      iVar13 = 0;
      param_1[0x5af] = iVar11;
      pbVar12 = (byte *)0x2c626a0c;
      do {
        uVar9 = param_1[0x5af];
        uVar7 = (uint)*(ushort *)((int)param_1 + (uint)*pbVar12 * 4 + 0xa7e);
        uVar14 = uVar7 << (uVar9 & 0xff) & 0xffff | (uint)*(ushort *)(param_1 + 0x5ae);
        uVar5 = (undefined2)uVar14;
        if ((int)uVar9 < 0xe) {
          iVar11 = uVar9 + 3;
        }
        else {
          *(undefined2 *)(param_1 + 0x5ae) = uVar5;
          iVar11 = param_1[5];
          param_1[5] = iVar11 + 1;
          *(char *)(param_1[2] + iVar11) = (char)uVar14;
          iVar11 = param_1[5];
          param_1[5] = iVar11 + 1;
          *(char *)(param_1[2] + iVar11) = (char)((ushort)(short)param_1[0x5ae] >> 8);
          uVar5 = (undefined2)((int)uVar7 >> (0x10U - param_1[0x5af] & 0xff));
          iVar11 = param_1[0x5af] + -0xd;
        }
        iVar13 = iVar13 + 1;
        *(undefined2 *)(param_1 + 0x5ae) = uVar5;
        param_1[0x5af] = iVar11;
        pbVar12 = pbVar12 + 1;
      } while (iVar13 != iVar3 + 1);
      piVar8 = param_1 + 0x25;
      uVar2 = FUN_0c097bc8(param_1,piVar8);
      piVar10 = param_1 + 0x262;
      piVar4 = (int *)FUN_0c097bc8(uVar2,piVar10,uVar6);
    }
    FUN_0c097f5c(piVar4,piVar8,piVar10);
  }
  else {
    FUN_0c098910(param_1,param_2,param_3,param_4);
  }
  FUN_0c097688(param_1);
  if (param_4 != 0) {
    algo_all_day_event(param_1);
  }
  return;
}


