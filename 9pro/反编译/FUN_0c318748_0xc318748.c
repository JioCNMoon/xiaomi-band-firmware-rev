// FUN_0c318748 @ 0xc318748  (thumb)

undefined4 FUN_0c318748(int *param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  char *pcVar18;
  char *pcVar19;
  uint uVar20;
  uint uVar21;
  
  uVar4 = *(ushort *)((int)param_1 + 0x5e);
  uVar20 = uVar4 & 0x100;
  if ((uVar4 & 0x100) == 0) {
    uVar21 = param_3;
    if (*(char *)((int)param_1 + 0x47) == '\x03') {
      uVar21 = param_3 & 0xff;
      uVar16 = (param_3 << 0x10) >> 0x18;
      if (uVar21 == 3) {
        uVar20 = param_2;
        if (uVar16 == 0x10) goto LAB_0c31878a;
      }
      else {
        if (uVar21 == 1) {
          uVar3 = *(ushort *)((int)param_1 + 0x4e);
        }
        else {
          uVar3 = *(ushort *)(param_1 + 0x14);
        }
        uVar20 = (uint)uVar3;
LAB_0c31878a:
        if (*(ushort *)((int)param_1 + 0x56) != uVar20) {
          FUN_0c30ec40(param_1 + 4);
          *(short *)((int)param_1 + 0x56) = (short)uVar20;
        }
      }
      if ((uVar4 & 0x40) == 0) {
        uVar20 = uVar16 | uVar20 << 8;
      }
      else {
        uVar20 = uVar20 << 2;
        if (uVar16 == 0x80) {
          uVar20 = uVar20 | 2;
        }
        else if (uVar16 == 0x10) {
          uVar20 = uVar20 | 0x40000;
        }
      }
    }
    uVar16 = (uint)*(byte *)((int)param_1 + 0x49);
    if (uVar21 < 4) {
      if ((uVar4 & 0x40) == 0) {
        iVar14 = 2;
      }
      else {
        iVar14 = 0x10;
      }
      piVar17 = (int *)0x0;
      uVar20 = uVar21 << iVar14 | uVar20 | 1;
    }
    else {
      if (uVar21 != 4) {
        for (piVar17 = (int *)param_1[7]; piVar17 != (int *)0x0; piVar17 = (int *)piVar17[-1]) {
          if (*(ushort *)(piVar17 + 1) == param_2) goto LAB_0c318818;
        }
        goto LAB_0c318760;
      }
      piVar17 = (int *)*param_1;
      uVar9 = (uint)*(ushort *)(piVar17 + 2);
      uVar13 = (*(ushort *)*piVar17 - uVar9) - (uint)((ushort *)*piVar17)[1] & 0xffff;
      uVar7 = (uint)*(ushort *)(param_1 + 0xe);
      if (uVar13 <= *(ushort *)(param_1 + 0xe)) {
        uVar7 = uVar13;
      }
      *(short *)((int)piVar17 + 6) = (short)uVar7;
      uVar12 = (uint)*(ushort *)(param_1 + 0xe) - (uint)*(byte *)((int)param_1 + 0x49);
      if (uVar12 < uVar7) {
        *(short *)((int)piVar17 + 6) = (short)uVar12;
      }
      if (*(ushort *)((int)piVar17 + 6) == uVar13) {
        if (uVar9 != 0) {
          uVar9 = 1;
        }
        *(char *)((int)piVar17 + 10) = (char)(uVar9 << 1);
      }
      else {
        piVar8 = (int *)FUN_0c30e954(0xc);
        *piVar8 = *piVar17;
        iVar14 = piVar17[2];
        *(short *)(piVar8 + 2) = (short)iVar14;
        if ((short)iVar14 == 0) {
          *(undefined1 *)((int)piVar8 + 10) = 1;
          *(short *)((int)piVar17 + 6) = *(short *)((int)piVar17 + 6) + -2;
        }
        else {
          *(undefined1 *)((int)piVar8 + 10) = 3;
        }
        sVar2 = *(short *)((int)piVar17 + 6);
        *(short *)((int)piVar8 + 6) = sVar2;
        *(short *)(piVar17 + 2) = sVar2 + (short)piVar17[2];
        piVar17 = (int *)FUN_0c30e990(param_1 + 7,piVar17);
      }
      *param_1 = piVar17[-1];
      *(undefined2 *)(piVar17 + 1) = *(undefined2 *)((int)param_1 + 0x4a);
      *(ushort *)((int)param_1 + 0x4a) =
           *(short *)((int)param_1 + 0x4a) + 1U & *(ushort *)((int)param_1 + 0x5a);
LAB_0c318818:
      *(char *)((int)piVar17 + 0xb) = *(char *)((int)piVar17 + 0xb) + '\x01';
      uVar16 = *(ushort *)((int)piVar17 + 6) + uVar16 +
               (uint)(*(byte *)((int)piVar17 + 10) == 1) * 2 & 0xffff;
      if ((uVar4 & 0x40) == 0) {
        iVar14 = 1;
        iVar10 = 0xe;
      }
      else {
        iVar14 = 0x12;
        iVar10 = 0x10;
      }
      uVar20 = (uint)*(byte *)((int)piVar17 + 10) << iVar10 | param_2 << iVar14 | uVar20;
    }
    iVar14 = FUN_0c30eac0(uVar16,8);
    uVar3 = *(ushort *)(iVar14 + 2);
    *(undefined1 *)(iVar14 + 8) = 3;
    iVar15 = iVar14 + 4;
    iVar10 = iVar15 + (uint)uVar3;
    *(char *)(iVar10 + 1) = (char)(uVar16 - 4 >> 8);
    *(char *)(iVar15 + (uint)uVar3) = (char)(uVar16 - 4);
    *(char *)(iVar10 + 3) = (char)((ushort)*(undefined2 *)((int)param_1 + 0x66) >> 8);
    *(char *)(iVar10 + 2) = (char)*(undefined2 *)((int)param_1 + 0x66);
    if ((uVar4 & 0x40) == 0) {
      pcVar18 = (char *)(iVar10 + 6);
    }
    else {
      *(char *)(iVar10 + 6) = (char)(uVar20 >> 0x10);
      *(char *)(iVar10 + 7) = (char)(uVar20 >> 0x18);
      pcVar18 = (char *)(iVar10 + 8);
    }
    *(char *)(iVar10 + 5) = (char)(uVar20 >> 8);
    *(char *)(iVar10 + 4) = (char)uVar20;
    if (3 < uVar21) {
      pcVar19 = pcVar18;
      if (*(char *)((int)piVar17 + 10) == '\x01') {
        pcVar18[1] = (char)((uint)*(ushort *)*piVar17 - (uint)((ushort *)*piVar17)[1] >> 8);
        pcVar19 = pcVar18 + 2;
        *pcVar18 = (char)*(undefined2 *)*piVar17 - (char)((undefined2 *)*piVar17)[1];
      }
      func_0x0c4349f0(pcVar19,(uint)*(ushort *)(*piVar17 + 2) + (uint)*(ushort *)(piVar17 + 2) +
                              *piVar17 + 4,*(undefined2 *)((int)piVar17 + 6));
      if ((short)param_1[0x19] != 3) {
        if (*(byte *)((int)piVar17 + 10) < 3) {
          uVar11 = *(undefined1 *)(*(byte *)((int)piVar17 + 10) + 0x2c6f7d56);
        }
        else {
          uVar11 = 2;
        }
        uVar1 = *(undefined1 *)(*piVar17 + 8);
        *(undefined1 *)(iVar14 + 10) = uVar11;
        *(undefined1 *)(iVar14 + 8) = uVar1;
      }
      pcVar18 = pcVar19 + *(ushort *)((int)piVar17 + 6);
    }
    if ((int)((uint)*(ushort *)((int)param_1 + 0x5e) << 0x18) < 0) {
      uVar5 = FUN_0c316dc0((uint)*(ushort *)(iVar14 + 2) + iVar15,uVar16 - 2 & 0xffff);
      pcVar18[1] = (char)((ushort)uVar5 >> 8);
      *pcVar18 = (char)uVar5;
    }
    FUN_0c426e28(iVar14,*(undefined2 *)((int)param_1 + 0x62),(short)param_1[0x19]);
    uVar6 = 1;
  }
  else {
LAB_0c318760:
    uVar6 = 0;
  }
  return uVar6;
}


