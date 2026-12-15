// FUN_0ca95e5c @ 0xca95e5c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca9169e) */
/* WARNING: Removing unreachable block (ram,0x0ca916a8) */
/* WARNING: Removing unreachable block (ram,0x0ca916b4) */
/* WARNING: Removing unreachable block (ram,0x0ca916b8) */
/* WARNING: Removing unreachable block (ram,0x0ca9170a) */
/* WARNING: Removing unreachable block (ram,0x0ca91792) */
/* WARNING: Removing unreachable block (ram,0x0ca91716) */
/* WARNING: Removing unreachable block (ram,0x0ca9171e) */
/* WARNING: Removing unreachable block (ram,0x0ca91720) */
/* WARNING: Removing unreachable block (ram,0x0ca91724) */
/* WARNING: Removing unreachable block (ram,0x0ca9172e) */
/* WARNING: Removing unreachable block (ram,0x0ca91744) */
/* WARNING: Removing unreachable block (ram,0x0ca9174c) */
/* WARNING: Removing unreachable block (ram,0x0ca916fc) */
/* WARNING: Removing unreachable block (ram,0x0ca91752) */
/* WARNING: Removing unreachable block (ram,0x0ca9179a) */
/* WARNING: Removing unreachable block (ram,0x0ca91756) */
/* WARNING: Removing unreachable block (ram,0x0ca9175a) */
/* WARNING: Removing unreachable block (ram,0x0ca91764) */
/* WARNING: Removing unreachable block (ram,0x0ca9176a) */
/* WARNING: Removing unreachable block (ram,0x0ca9176c) */
/* WARNING: Removing unreachable block (ram,0x0ca91770) */
/* WARNING: Removing unreachable block (ram,0x0ca91776) */
/* WARNING: Removing unreachable block (ram,0x0ca9177a) */
/* WARNING: Removing unreachable block (ram,0x0ca91782) */
/* WARNING: Removing unreachable block (ram,0x0ca91784) */

uint FUN_0ca95e5c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char *pcVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  code *pcVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  undefined1 uVar14;
  int *piVar15;
  undefined4 uStack_58;
  undefined4 uStack_54;
  byte bStack_50;
  ushort uStack_4f;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  undefined1 uStack_3c;
  undefined1 auStack_3b [27];
  undefined4 uStack_20;
  
  iVar4 = param_1[0x10];
  uVar13 = *(byte *)(*(int *)(iVar4 + 0xc) + 10) - 1 & 0xff;
  if ((9 < uVar13) || (-1 < (int)((0x34fU >> uVar13) << 0x1f))) {
LAB_0ca95ef0:
    param_1[1] = param_1[1] + 1;
    return 0;
  }
  iVar8 = *param_1;
  uStack_20 = param_4;
  if (*(char *)(iVar8 + 4) == '\0') {
    if (*(char *)(iVar4 + 0x278) == '\0') goto LAB_0ca95ef0;
LAB_0ca95e8c:
    if (*(undefined4 **)(iVar4 + 0x1b8) == (undefined4 *)0x0) {
      piVar15 = *(int **)(iVar8 + 0x6c);
      if (piVar15 != (int *)0x0) {
LAB_0ca95f14:
        piVar15 = (int *)*piVar15;
        goto LAB_0ca95e96;
      }
    }
    else {
      piVar15 = (int *)**(undefined4 **)(iVar4 + 0x1b8);
LAB_0ca95e96:
      if (piVar15 != (int *)0x0) goto LAB_0ca95e9a;
    }
    uVar3 = SUB41(piVar15,0);
    iVar4 = 7;
    uVar5 = uVar3;
    uVar14 = uVar3;
  }
  else {
    if (*(char *)(iVar8 + 4) != '\x01') goto LAB_0ca95e8c;
    if (*(undefined4 **)(iVar4 + 0x1b8) == (undefined4 *)0x0) {
      piVar15 = *(int **)(iVar8 + 0x6c);
      if (piVar15 == (int *)0x0) {
        return 0xffff9400;
      }
      if (*piVar15 == 0) {
        return 0xffff9400;
      }
      goto LAB_0ca95f14;
    }
    piVar15 = (int *)**(undefined4 **)(iVar4 + 0x1b8);
    if (piVar15 == (int *)0x0) {
      return 0xffff9400;
    }
LAB_0ca95e9a:
    iVar4 = 7;
    do {
      uVar13 = piVar15[2];
      if (0x3ffdU - iVar4 < uVar13) {
        return 0xffff9600;
      }
      *(char *)(param_1[0x36] + iVar4) = (char)(uVar13 >> 0x10);
      *(char *)(param_1[0x36] + iVar4 + 1) = (char)(uVar13 >> 8);
      *(char *)(param_1[0x36] + iVar4 + 2) = (char)uVar13;
      func_0x0cbbb388(param_1[0x36] + iVar4 + 3,piVar15[3],uVar13);
      piVar15 = (int *)piVar15[0x54];
      iVar4 = uVar13 + iVar4 + 3;
    } while (piVar15 != (int *)0x0);
    iVar8 = iVar4 + -7;
    uVar3 = (undefined1)((uint)iVar8 >> 0x10);
    uVar5 = (char)((uint)iVar8 >> 8);
    uVar14 = (char)iVar8;
  }
  *(undefined1 *)(param_1[0x36] + 4) = uVar3;
  *(undefined1 *)(param_1[0x36] + 5) = uVar5;
  *(undefined1 *)(param_1[0x36] + 6) = uVar14;
  param_1[0x38] = iVar4;
  param_1[0x37] = 0x16;
  *(undefined1 *)param_1[0x36] = 0xb;
  param_1[1] = param_1[1] + 1;
  pcVar2 = (char *)param_1[0x36];
  iVar4 = param_1[0x37];
  uVar13 = param_1[0x38];
  cVar9 = *pcVar2;
  if (iVar4 == 0x16) {
    if (cVar9 != '\0') goto LAB_0ca91c12;
    if (*(char *)(*param_1 + 5) == '\x01') {
      if (((param_1[0x10] != 0) && (*(char *)(param_1[0x10] + 9) == '\x01')) || (0x4000 < uVar13))
      goto LAB_0ca91dda;
      goto LAB_0ca91c4e;
    }
    if (0x4000 < uVar13) goto LAB_0ca91dda;
    iVar4 = uVar13 - 4;
    pcVar2[1] = (char)((uint)iVar4 >> 0x10);
    *(char *)(param_1[0x36] + 2) = (char)((uint)iVar4 >> 8);
    *(char *)(param_1[0x36] + 3) = (char)iVar4;
    if (*(char *)(*param_1 + 5) == '\x01') {
LAB_0ca91cc6:
      if (0x4000U - param_1[0x38] < 8) {
        return 0xffff8f00;
      }
      func_0x0cbbb490(param_1[0x36] + 0xc,param_1[0x36] + 4);
      param_1[0x38] = param_1[0x38] + 8;
      if (cVar9 != '\0') {
        *(ushort *)(param_1[0x36] + 4) =
             (ushort)((*(uint *)(param_1[0x10] + 0x214) & 0xff) << 8) |
             (ushort)(*(uint *)(param_1[0x10] + 0x214) >> 8) & 0xff;
        *(int *)(param_1[0x10] + 0x214) = *(int *)(param_1[0x10] + 0x214) + 1;
        iVar4 = param_1[0x36];
        *(undefined2 *)(iVar4 + 6) = 0;
        *(undefined1 *)(iVar4 + 8) = 0;
        iVar4 = param_1[0x36];
        *(undefined2 *)(iVar4 + 9) = *(undefined2 *)(iVar4 + 1);
        *(undefined1 *)(iVar4 + 0xb) = *(undefined1 *)(iVar4 + 3);
        goto LAB_0ca91c76;
      }
      *(undefined1 *)(param_1[0x36] + 4) = 0;
      *(undefined1 *)(param_1[0x36] + 5) = 0;
      iVar4 = param_1[0x36];
      *(undefined2 *)(iVar4 + 6) = 0;
      *(undefined1 *)(iVar4 + 8) = 0;
      iVar4 = param_1[0x36];
      *(undefined2 *)(iVar4 + 9) = *(undefined2 *)(iVar4 + 1);
      *(undefined1 *)(iVar4 + 0xb) = *(undefined1 *)(iVar4 + 3);
      if ((*(char *)(*param_1 + 5) == '\x01') && (param_1[0x37] != 0x16)) goto LAB_0ca91d3c;
    }
FUN_0ca91460:
    uVar13 = param_1[0x38];
    uVar6 = (uint)*(ushort *)(param_1 + 4);
    uVar1 = uVar6;
    if (*(char *)(*param_1 + 5) == '\x01') {
      iVar4 = 0x201;
      if (uVar6 == 0x302) {
        iVar4 = 0x202;
      }
      uVar1 = (iVar4 - uVar6) - 1 & 0xffff;
    }
    *(ushort *)(param_1[0x32] + 1) = (ushort)((uVar1 & 0xff) << 8) | (ushort)(uVar1 >> 8);
    piVar15 = (int *)param_1[0x31];
    iVar4 = param_1[0x3b];
    *piVar15 = param_1[0x3a];
    piVar15[1] = iVar4;
    *(ushort *)param_1[0x34] = (ushort)((uVar13 & 0xff) << 8) | (ushort)(uVar13 >> 8) & 0xff;
    if (param_1[0x12] != 0) {
      iStack_4c = param_1[0x35];
      iStack_48 = 0x417d - (iStack_4c - param_1[0x30]);
      uStack_40 = param_1[0x38];
      iVar4 = *param_1;
      iStack_44 = param_1[0x36] - iStack_4c;
      uStack_58 = *(undefined4 *)param_1[0x31];
      uStack_54 = ((undefined4 *)param_1[0x31])[1];
      if (*(char *)(iVar4 + 5) == '\x01') {
        iVar8 = 0x201;
        if (uVar6 == 0x302) {
          iVar8 = 0x202;
        }
        uVar6 = (iVar8 - uVar6) - 1 & 0xffff;
      }
      uStack_4f = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8);
      bStack_50 = (byte)param_1[0x37];
      uStack_3c = 0;
      uVar13 = FUN_0ca909fc(param_1,param_1[0x12],&uStack_58,*(undefined4 *)(iVar4 + 0x20),
                            *(undefined4 *)(iVar4 + 0x24));
      if (uVar13 != 0) {
        return uVar13;
      }
      if (iStack_44 != 0) {
        return 0xffff9400;
      }
      param_1[0x37] = (uint)bStack_50;
      func_0x0cbbb388(param_1[0x33],auStack_3b,uStack_3c);
      param_1[0x38] = uStack_40;
      *(ushort *)param_1[0x34] = (ushort)((uStack_40 & 0xff) << 8) | (ushort)(uStack_40 >> 8) & 0xff
      ;
      uVar13 = uStack_40;
    }
    puVar11 = (undefined1 *)param_1[0x32];
    uVar13 = (param_1[0x35] - (int)puVar11) + uVar13;
    if (*(char *)(*param_1 + 5) == '\x01') {
      uVar6 = param_1[0x39];
      uVar1 = FUN_0ca94b60(param_1);
      if (uVar1 == 0) {
        if (0x417d < uVar6) {
          return 0xffff9400;
        }
        uVar1 = 0x417d - uVar6;
      }
      else {
        if (0x417c < uVar1) {
          uVar1 = 0x417d;
        }
        if (uVar1 < uVar6) {
          return 0xffff9400;
        }
        uVar1 = uVar1 - uVar6;
        if ((int)uVar1 < 0) {
          return uVar1;
        }
      }
      if (uVar1 < uVar13) {
        return 0xffff9400;
      }
      puVar11 = (undefined1 *)param_1[0x32];
    }
    *puVar11 = (char)param_1[0x37];
    iVar12 = param_1[0x32] + uVar13;
    iVar7 = *param_1;
    param_1[0x39] = param_1[0x39] + uVar13;
    param_1[0x32] = iVar12;
    iVar8 = param_1[0x12];
    iVar4 = iVar12 + 3;
    if (*(char *)(iVar7 + 5) == '\x01') {
      param_1[0x31] = iVar4;
      iVar4 = iVar12 + 0xb;
      param_1[0x33] = iVar4;
      param_1[0x34] = iVar4;
      if (iVar8 == 0) {
        param_1[0x35] = iVar12 + 0xd;
        param_1[0x36] = iVar12 + 0xd;
        goto LAB_0ca91586;
      }
      iVar4 = iVar4 + (uint)*(byte *)(iVar8 + 0xdd);
      iVar12 = iVar4 + 2;
      param_1[0x34] = iVar4;
      param_1[0x35] = iVar12;
      param_1[0x36] = iVar12;
    }
    else {
      iVar12 = iVar12 + 5;
      param_1[0x33] = iVar4;
      param_1[0x34] = iVar4;
      param_1[0x35] = iVar12;
      param_1[0x36] = iVar12;
      if (iVar8 == 0) goto LAB_0ca91586;
    }
    param_1[0x36] = iVar12 + (*(int *)(iVar8 + 4) - *(int *)(iVar8 + 8));
LAB_0ca91586:
    cVar9 = *(char *)((int)param_1 + 0xef) + '\x01';
    *(char *)((int)param_1 + 0xef) = cVar9;
    if (((cVar9 == '\0') &&
        (cVar9 = *(char *)((int)param_1 + 0xee) + '\x01', *(char *)((int)param_1 + 0xee) = cVar9,
        cVar9 == '\0')) &&
       ((cVar9 = *(char *)((int)param_1 + 0xed) + '\x01', *(char *)((int)param_1 + 0xed) = cVar9,
        cVar9 == '\0' &&
        (((cVar9 = (char)param_1[0x3b] + '\x01', *(char *)(param_1 + 0x3b) = cVar9, cVar9 == '\0' &&
          (cVar9 = *(char *)((int)param_1 + 0xeb) + '\x01', *(char *)((int)param_1 + 0xeb) = cVar9,
          cVar9 == '\0')) &&
         (cVar9 = *(char *)((int)param_1 + 0xea) + '\x01', *(char *)((int)param_1 + 0xea) = cVar9,
         cVar9 == '\0')))))) {
      if (*(char *)(iVar7 + 5) == '\x01') {
        return 0xffff9480;
      }
      cVar9 = *(char *)((int)param_1 + 0xe9) + '\x01';
      *(char *)((int)param_1 + 0xe9) = cVar9;
      if (cVar9 == '\0') {
        if (((*(char *)(iVar7 + 5) != '\x01') &&
            (cVar9 = (char)param_1[0x3a] + '\x01', *(char *)(param_1 + 0x3a) = cVar9, cVar9 == '\0')
            ) && (*(char *)(iVar7 + 5) != '\x01')) {
          return 0xffff9480;
        }
      }
      else if (*(char *)(iVar7 + 5) == '\x01') {
        return 0xffff9480;
      }
    }
    pcVar10 = (code *)param_1[8];
    if (pcVar10 == (code *)0x0) {
      return 0xffff8f00;
    }
    iVar4 = param_1[0x39];
    if (iVar4 != 0) {
      while( true ) {
        uVar13 = (*pcVar10)(param_1[0xb],param_1[0x32] - iVar4);
        if ((int)uVar13 < 1) {
          return uVar13;
        }
        iVar4 = param_1[0x39] - uVar13;
        if ((uint)param_1[0x39] < uVar13) {
          return 0xffff9400;
        }
        param_1[0x39] = iVar4;
        if (iVar4 == 0) break;
        pcVar10 = (code *)param_1[8];
      }
      iVar4 = param_1[0x30];
      if (*(char *)(*param_1 + 5) != '\x01') {
        iVar4 = iVar4 + 8;
      }
      param_1[0x32] = iVar4;
      iVar8 = iVar4 + 3;
      iVar7 = param_1[0x12];
      if (*(char *)(*param_1 + 5) == '\x01') {
        iVar12 = iVar4 + 0xb;
        param_1[0x33] = iVar12;
        param_1[0x34] = iVar12;
        param_1[0x31] = iVar8;
        if (iVar7 == 0) {
          param_1[0x35] = iVar4 + 0xd;
          param_1[0x36] = iVar4 + 0xd;
          return 0;
        }
        iVar12 = iVar12 + (uint)*(byte *)(iVar7 + 0xdd);
        iVar4 = iVar12 + 2;
        param_1[0x34] = iVar12;
        param_1[0x35] = iVar4;
        param_1[0x36] = iVar4;
      }
      else {
        iVar4 = iVar4 + 5;
        param_1[0x33] = iVar8;
        param_1[0x34] = iVar8;
        param_1[0x35] = iVar4;
        param_1[0x36] = iVar4;
        if (iVar7 == 0) {
          return 0;
        }
      }
      param_1[0x36] = iVar4 + (*(int *)(iVar7 + 4) - *(int *)(iVar7 + 8));
    }
    return 0;
  }
  if (iVar4 != 0x14) goto LAB_0ca91dda;
LAB_0ca91c12:
  if (param_1[0x10] == 0) {
LAB_0ca91dda:
    uVar13 = 0xffff9400;
  }
  else {
    if (*(char *)(*param_1 + 5) == '\x01') {
      if ((*(char *)(param_1[0x10] + 9) == '\x01') || (0x4000 < uVar13)) goto LAB_0ca91dda;
      if (iVar4 == 0x16) goto LAB_0ca91c4e;
    }
    else {
      if (0x4000 < uVar13) goto LAB_0ca91dda;
      if (iVar4 != 0x16) goto FUN_0ca91460;
LAB_0ca91c4e:
      iVar4 = uVar13 - 4;
      pcVar2[1] = (char)((uint)iVar4 >> 0x10);
      *(char *)(param_1[0x36] + 2) = (char)((uint)iVar4 >> 8);
      *(char *)(param_1[0x36] + 3) = (char)iVar4;
      if (*(char *)(*param_1 + 5) == '\x01') goto LAB_0ca91cc6;
      if (cVar9 == '\0') goto FUN_0ca91460;
LAB_0ca91c76:
      uVar13 = (**(code **)(param_1[0x10] + 0x10))(param_1,param_1[0x36],param_1[0x38]);
      if (uVar13 != 0) {
        return uVar13;
      }
      if (*(char *)(*param_1 + 5) != '\x01') goto FUN_0ca91460;
    }
LAB_0ca91d3c:
    piVar15 = (int *)ps_record_2(1,0x10);
    if (piVar15 != (int *)0x0) {
      iVar8 = param_1[0x38];
      iVar4 = ps_record_2(1,iVar8);
      *piVar15 = iVar4;
      if (iVar4 != 0) {
        func_0x0cbbb388(iVar4,param_1[0x36],iVar8);
        iVar4 = param_1[0x37];
        iVar8 = param_1[0x10];
        piVar15[1] = param_1[0x38];
        *(char *)(piVar15 + 2) = (char)iVar4;
        piVar15[3] = 0;
        iVar4 = *(int *)(iVar8 + 0x220);
        if (iVar4 == 0) {
          *(int **)(iVar8 + 0x220) = piVar15;
        }
        else {
          do {
            iVar8 = iVar4;
            iVar4 = *(int *)(iVar8 + 0xc);
          } while (iVar4 != 0);
          *(int **)(iVar8 + 0xc) = piVar15;
        }
        return 0;
      }
      FUN_0ca57f88(piVar15);
    }
    uVar13 = 0xffff8100;
  }
  return uVar13;
}


