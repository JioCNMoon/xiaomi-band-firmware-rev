// FUN_0c7440b4 @ 0xc7440b4  (thumb)

undefined4 FUN_0c7440b4(int *param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int *piVar5;
  undefined1 uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar11;
  short sVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  bool bVar23;
  uint uStack_2c;
  byte *pbVar10;
  
  uVar2 = *(ushort *)((int)param_1 + 0x5e);
  uVar17 = uVar2 & 0x100;
  if ((uVar2 & 0x100) != 0) {
    return 0;
  }
  if (*(char *)((int)param_1 + 0x47) == '\x03') {
    uVar19 = param_3 & 0xff;
    uVar13 = (param_3 << 0x10) >> 0x18;
    if (uVar19 != 3) {
      if (uVar19 == 1) {
        uVar3 = *(ushort *)((int)param_1 + 0x4e);
      }
      else {
        uVar3 = *(ushort *)(param_1 + 0x14);
      }
      uStack_2c = (uint)uVar3;
      if (*(ushort *)((int)param_1 + 0x56) != uStack_2c) {
LAB_0c74427e:
        FUN_0c72b33c(param_1 + 4);
        *(short *)((int)param_1 + 0x56) = (short)uStack_2c;
      }
      uVar20 = (uint)*(byte *)((int)param_1 + 0x49);
      param_3 = param_3 & 0xfc;
      if ((uVar2 & 0x40) == 0) {
        uStack_2c = uVar13 | uStack_2c << 8;
        if (param_3 == 0) {
          param_3 = uStack_2c | uVar19 << 2;
          goto LAB_0c7442ce;
        }
      }
      else {
        uStack_2c = uStack_2c << 2;
        if (uVar13 == 0x80) {
          uStack_2c = uStack_2c | 2;
        }
        else if (uVar13 == 0x10) {
          uStack_2c = uStack_2c | 0x40000;
          if (param_3 == 0) goto LAB_0c7443e8;
          goto LAB_0c7440ea;
        }
        if (param_3 == 0) {
          param_3 = uStack_2c | uVar19 << 0x10;
          goto LAB_0c7442ce;
        }
      }
LAB_0c7440ea:
      if (uVar19 == 4) {
        piVar18 = (int *)*param_1;
        uVar11 = (uint)*(ushort *)(piVar18 + 2);
        uVar16 = (*(ushort *)*piVar18 - uVar11) - (uint)((ushort *)*piVar18)[1] & 0xffff;
        uVar13 = (uint)*(ushort *)(param_1 + 0xe);
        if (uVar16 <= *(ushort *)(param_1 + 0xe)) {
          uVar13 = uVar16;
        }
        *(short *)((int)piVar18 + 6) = (short)uVar13;
        uVar4 = (uint)*(ushort *)(param_1 + 0xe) - (uint)*(byte *)((int)param_1 + 0x49);
        bVar23 = uVar4 < uVar13;
        if (bVar23) {
          uVar13 = uVar4 & 0xffff;
        }
        if (bVar23) {
          *(short *)((int)piVar18 + 6) = (short)uVar13;
        }
        if (uVar16 == uVar13) {
          if (uVar11 != 0) {
            uVar11 = 1;
          }
          *(char *)((int)piVar18 + 10) = (char)(uVar11 << 1);
        }
        else {
          piVar5 = (int *)FUN_0c72add4(0xc);
          *piVar5 = *piVar18;
          iVar14 = piVar18[2];
          *(short *)(piVar5 + 2) = (short)iVar14;
          if ((short)iVar14 == 0) {
            *(undefined1 *)((int)piVar5 + 10) = 1;
            sVar12 = *(short *)((int)piVar18 + 6) + -2;
            *(short *)((int)piVar18 + 6) = sVar12;
          }
          else {
            *(undefined1 *)((int)piVar5 + 10) = 3;
            sVar12 = *(short *)((int)piVar18 + 6);
          }
          *(short *)((int)piVar5 + 6) = sVar12;
          *(short *)(piVar18 + 2) = sVar12 + (short)piVar18[2];
          piVar18 = (int *)FUN_0c72ae34(param_1 + 7,piVar18);
        }
        sVar12 = *(short *)((int)param_1 + 0x4a);
        *param_1 = piVar18[-1];
        *(short *)(piVar18 + 1) = sVar12;
        *(ushort *)((int)param_1 + 0x4a) = sVar12 + 1U & *(ushort *)((int)param_1 + 0x5a);
      }
      else {
LAB_0c7440f2:
        piVar18 = (int *)param_1[7];
        while( true ) {
          if (piVar18 == (int *)0x0) {
            return 0;
          }
          if (*(ushort *)(piVar18 + 1) == param_2) break;
          piVar18 = (int *)piVar18[-1];
        }
      }
      uVar13 = *(ushort *)((int)piVar18 + 6) + uVar20 +
               (uint)(*(byte *)((int)piVar18 + 10) == 1) * 2;
      *(char *)((int)piVar18 + 0xb) = *(char *)((int)piVar18 + 0xb) + '\x01';
      if ((uVar2 & 0x40) == 0) {
        param_2 = param_2 << 1;
        iVar14 = 0xe;
      }
      else {
        param_2 = param_2 << 0x12;
        iVar14 = 0x10;
      }
      param_3 = uStack_2c | param_2 | (uint)*(byte *)((int)piVar18 + 10) << iVar14;
      uVar20 = uVar13 & 0xff;
      uVar13 = uVar13 & 0xffff;
      goto LAB_0c74413e;
    }
    if (uVar13 == 0x10) {
      uStack_2c = param_2;
      if (param_2 != *(ushort *)((int)param_1 + 0x56)) goto LAB_0c74427e;
      if ((uVar2 & 0x40) != 0) {
        uVar20 = (uint)*(byte *)((int)param_1 + 0x49);
        uStack_2c = param_2 << 2 | 0x40000;
        if ((param_3 & 0xfc) == 0) {
LAB_0c7443e8:
          param_3 = uStack_2c | uVar19 << 0x10;
          goto LAB_0c7442ce;
        }
        goto LAB_0c7440f2;
      }
      uVar20 = (uint)*(byte *)((int)param_1 + 0x49);
    }
    else {
      uVar20 = (uint)*(byte *)((int)param_1 + 0x49);
      if ((uVar2 & 0x40) != 0) {
        if (uVar13 == 0x80) {
          param_3 = param_2 << 2 | 0x30002;
        }
        else {
          param_3 = param_2 << 2 | 0x30000;
        }
        goto LAB_0c7442ce;
      }
    }
    uVar19 = 3;
    param_3 = uVar13 | 0xc | param_2 << 8;
  }
  else {
    uVar20 = (uint)*(byte *)((int)param_1 + 0x49);
    uVar19 = param_3;
    uStack_2c = uVar17;
    if (3 < param_3) goto LAB_0c7440ea;
    if ((uVar2 & 0x40) == 0) {
      param_3 = param_3 << 2;
    }
    else {
      param_3 = param_3 << 0x10;
    }
  }
LAB_0c7442ce:
  piVar18 = (int *)0x0;
  param_3 = param_3 | 1;
  uVar13 = uVar20;
LAB_0c74413e:
  iVar14 = FUN_0c72afbc(uVar13,8);
  uVar3 = *(ushort *)(iVar14 + 2);
  *(undefined1 *)(iVar14 + 8) = 3;
  iVar15 = iVar14 + 4;
  iVar7 = iVar15 + (uint)uVar3;
  *(char *)(iVar7 + 1) = (char)(uVar13 - 4 >> 8);
  *(char *)(iVar15 + (uint)uVar3) = (char)uVar20 + -4;
  *(char *)(iVar7 + 3) = (char)((ushort)*(undefined2 *)((int)param_1 + 0x66) >> 8);
  *(char *)(iVar7 + 2) = (char)*(undefined2 *)((int)param_1 + 0x66);
  if ((uVar2 & 0x40) == 0) {
    pcVar21 = (char *)(iVar7 + 6);
  }
  else {
    *(char *)(iVar7 + 7) = (char)(param_3 >> 0x18);
    *(char *)(iVar7 + 6) = (char)(param_3 >> 0x10);
    pcVar21 = (char *)(iVar7 + 8);
  }
  *(char *)(iVar7 + 4) = (char)param_3;
  *(char *)(iVar7 + 5) = (char)(param_3 >> 8);
  if (3 < uVar19) {
    pcVar22 = pcVar21;
    if (*(char *)((int)piVar18 + 10) == '\x01') {
      pcVar21[1] = (char)((uint)*(ushort *)*piVar18 - (uint)((ushort *)*piVar18)[1] >> 8);
      pcVar22 = pcVar21 + 2;
      *pcVar21 = (char)*(undefined2 *)*piVar18 - (char)((undefined2 *)*piVar18)[1];
    }
    func_0x0c4c8db0(pcVar22,(uint)*(ushort *)(*piVar18 + 2) + (uint)*(ushort *)(piVar18 + 2) +
                            *piVar18 + 4,*(undefined2 *)((int)piVar18 + 6));
    if ((short)param_1[0x19] != 3) {
      if (*(byte *)((int)piVar18 + 10) < 3) {
        uVar6 = *(undefined1 *)(*(byte *)((int)piVar18 + 10) + 0x2cd9f95c);
      }
      else {
        uVar6 = 2;
      }
      uVar1 = *(undefined1 *)(*piVar18 + 8);
      *(undefined1 *)(iVar14 + 10) = uVar6;
      *(undefined1 *)(iVar14 + 8) = uVar1;
    }
    pcVar21 = pcVar22 + *(ushort *)((int)piVar18 + 6);
  }
  if ((int)((uint)*(ushort *)((int)param_1 + 0x5e) << 0x18) < 0) {
    pbVar8 = (byte *)((uint)*(ushort *)(iVar14 + 2) + iVar15);
    pbVar10 = pbVar8;
    do {
      pbVar9 = pbVar10 + 1;
      uVar17 = (uint)*(ushort *)(((*pbVar10 ^ uVar17) & 0xf) * 2 + 0x2cd9f960) ^ uVar17 >> 4;
      uVar17 = (uint)*(ushort *)(((uVar17 ^ *pbVar10 >> 4) & 0xf) * 2 + 0x2cd9f960) ^ uVar17 >> 4;
      pbVar10 = pbVar9;
    } while (pbVar9 != pbVar8 + (uVar13 - 3 & 0xffff) + 1);
    pcVar21[1] = (char)(uVar17 >> 8);
    *pcVar21 = (char)uVar17;
  }
  MetricsSets(iVar14,*(undefined2 *)((int)param_1 + 0x62),(short)param_1[0x19],0);
  return 1;
}


