// FUN_0ca9537c @ 0xca9537c  (thumb)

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

uint FUN_0ca9537c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  char cVar9;
  code *pcVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined4 unaff_r4;
  bool bVar13;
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
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (param_1 == (int *)0x0) {
    return 0xffff8f00;
  }
  if (*param_1 == 0) {
    return 0xffff8f00;
  }
  uStack_18 = param_4;
  if (*(char *)(*param_1 + 4) != '\x01') {
    if (param_1[2] != 1) {
      if (param_1[1] < 0x1c) {
        return 0xffff8f00;
      }
      uVar4 = FUN_0ca94e34();
      if (uVar4 != 0) {
        return uVar4;
      }
      if ((*(char *)(*param_1 + 5) == '\x01') && (param_1[2] == 3)) {
        iVar12 = param_1[0x10];
        bVar13 = *(char *)(*param_1 + 4) == '\x01';
        if (bVar13) {
          *(undefined4 *)(iVar12 + 0x214) = 1;
        }
        if (!bVar13) {
          *(undefined4 *)(iVar12 + 0x218) = 1;
        }
      }
      param_1[1] = 0;
      param_1[2] = 1;
    }
    if (param_1 == (int *)0x0) {
      return 0xffff8f00;
    }
    if ((*param_1 == 0) ||
       ((*(char *)(*param_1 + 5) == '\x01' && ((param_1[0x16] == 0 || (param_1[0x17] == 0)))))) {
      return 0xffff8f00;
    }
LAB_0ca94cae:
    iVar12 = param_1[1];
    do {
      if (iVar12 == 0x1c) {
        return 0;
      }
      if (*param_1 == 0) {
        return 0xffff8f00;
      }
      if (param_1[0x10] == 0) {
        return 0xffff8f00;
      }
      uVar4 = FUN_0ca911c0(param_1);
      if (uVar4 != 0) {
        return uVar4;
      }
      if (((*(char *)(*param_1 + 5) == '\x01') && (*(char *)(param_1[0x10] + 9) == '\x01')) &&
         (uVar4 = FUN_0ca917a8(param_1), uVar4 != 0)) {
        return uVar4;
      }
      uVar4 = FUN_0ca93cf4(param_1);
      if (uVar4 != 0) {
        return uVar4;
      }
      piVar8 = (int *)*param_1;
      if ((char)piVar8[1] == '\0') {
        if (param_1[1] == 0) {
          param_1[1] = 1;
          if (((char)piVar8[1] != '\x01') || (*piVar8 != 0x3030303)) goto LAB_0ca94cae;
        }
        else {
          if (param_1[1] == 1) {
            uVar4 = FUN_0ca902d4(param_1);
            piVar8 = (int *)*param_1;
            cVar9 = (char)piVar8[1];
          }
          else {
            uVar4 = FUN_0ca96df0(param_1);
            piVar8 = (int *)*param_1;
            cVar9 = (char)piVar8[1];
          }
          if ((cVar9 != '\x01') || (*piVar8 != 0x3030303)) {
            if (uVar4 != 0) goto LAB_0ca94ce4;
            goto LAB_0ca94cae;
          }
        }
LAB_0ca94d46:
        uVar4 = FUN_0ca98148(param_1);
        if (uVar4 == 0) goto LAB_0ca94cae;
      }
      else {
        if (((char)piVar8[1] == '\x01') && (*piVar8 == 0x3030303)) goto LAB_0ca94d46;
        uVar4 = 0xffff8f00;
      }
LAB_0ca94ce4:
      if (((char)param_1[0x2d] == '\0') || (uVar4 = FUN_0ca93cf4(param_1), uVar4 != 0)) {
        return uVar4;
      }
      iVar12 = param_1[1];
    } while( true );
  }
  if (param_1[1] < 0x1c) {
    return 0xffff8f00;
  }
  param_1[2] = 3;
  if (param_1[0x39] != 0) goto code_r0x0ca911c0;
  param_1[0x37] = 0x16;
  param_1[0x38] = 4;
  *(undefined1 *)param_1[0x36] = 0;
  pcVar3 = (char *)param_1[0x36];
  iVar12 = param_1[0x37];
  uVar4 = param_1[0x38];
  cVar9 = *pcVar3;
  uStack_20 = param_4;
  uStack_1c = unaff_r4;
  if (iVar12 != 0x16) {
    if (iVar12 != 0x14) goto LAB_0ca91dda;
LAB_0ca91c12:
    if (param_1[0x10] == 0) {
LAB_0ca91dda:
      uVar4 = 0xffff9400;
    }
    else {
      if (*(char *)(*param_1 + 5) == '\x01') {
        if ((*(char *)(param_1[0x10] + 9) == '\x01') || (0x4000 < uVar4)) goto LAB_0ca91dda;
        if (iVar12 == 0x16) goto LAB_0ca91c4e;
      }
      else {
        if (0x4000 < uVar4) goto LAB_0ca91dda;
        if (iVar12 != 0x16) goto FUN_0ca91460;
LAB_0ca91c4e:
        iVar12 = uVar4 - 4;
        pcVar3[1] = (char)((uint)iVar12 >> 0x10);
        *(char *)(param_1[0x36] + 2) = (char)((uint)iVar12 >> 8);
        *(char *)(param_1[0x36] + 3) = (char)iVar12;
        if (*(char *)(*param_1 + 5) == '\x01') goto LAB_0ca91cc6;
        if (cVar9 == '\0') goto FUN_0ca91460;
LAB_0ca91c76:
        uVar4 = (**(code **)(param_1[0x10] + 0x10))(param_1,param_1[0x36],param_1[0x38]);
        if (uVar4 != 0) {
          return uVar4;
        }
        if (*(char *)(*param_1 + 5) != '\x01') goto FUN_0ca91460;
      }
LAB_0ca91d3c:
      piVar8 = (int *)ps_record_2(1,0x10);
      if (piVar8 != (int *)0x0) {
        iVar5 = param_1[0x38];
        iVar12 = ps_record_2(1,iVar5);
        *piVar8 = iVar12;
        if (iVar12 != 0) {
          func_0x0cbbb388(iVar12,param_1[0x36],iVar5);
          iVar12 = param_1[0x37];
          iVar5 = param_1[0x10];
          piVar8[1] = param_1[0x38];
          *(char *)(piVar8 + 2) = (char)iVar12;
          piVar8[3] = 0;
          iVar12 = *(int *)(iVar5 + 0x220);
          if (iVar12 == 0) {
            *(int **)(iVar5 + 0x220) = piVar8;
          }
          else {
            do {
              iVar5 = iVar12;
              iVar12 = *(int *)(iVar5 + 0xc);
            } while (iVar12 != 0);
            *(int **)(iVar5 + 0xc) = piVar8;
          }
          return 0;
        }
        FUN_0ca57f88(piVar8);
      }
      uVar4 = 0xffff8100;
    }
    return uVar4;
  }
  if (cVar9 != '\0') goto LAB_0ca91c12;
  if (*(char *)(*param_1 + 5) == '\x01') {
    if (((param_1[0x10] != 0) && (*(char *)(param_1[0x10] + 9) == '\x01')) || (0x4000 < uVar4))
    goto LAB_0ca91dda;
    goto LAB_0ca91c4e;
  }
  if (0x4000 < uVar4) goto LAB_0ca91dda;
  iVar12 = uVar4 - 4;
  pcVar3[1] = (char)((uint)iVar12 >> 0x10);
  *(char *)(param_1[0x36] + 2) = (char)((uint)iVar12 >> 8);
  *(char *)(param_1[0x36] + 3) = (char)iVar12;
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
      iVar12 = param_1[0x36];
      *(undefined2 *)(iVar12 + 6) = 0;
      *(undefined1 *)(iVar12 + 8) = 0;
      iVar12 = param_1[0x36];
      *(undefined2 *)(iVar12 + 9) = *(undefined2 *)(iVar12 + 1);
      *(undefined1 *)(iVar12 + 0xb) = *(undefined1 *)(iVar12 + 3);
      goto LAB_0ca91c76;
    }
    *(undefined1 *)(param_1[0x36] + 4) = 0;
    *(undefined1 *)(param_1[0x36] + 5) = 0;
    iVar12 = param_1[0x36];
    *(undefined2 *)(iVar12 + 6) = 0;
    *(undefined1 *)(iVar12 + 8) = 0;
    iVar12 = param_1[0x36];
    *(undefined2 *)(iVar12 + 9) = *(undefined2 *)(iVar12 + 1);
    *(undefined1 *)(iVar12 + 0xb) = *(undefined1 *)(iVar12 + 3);
    if ((*(char *)(*param_1 + 5) == '\x01') && (param_1[0x37] != 0x16)) goto LAB_0ca91d3c;
  }
FUN_0ca91460:
  uStack_18 = uStack_1c;
  uVar4 = param_1[0x38];
  uVar7 = (uint)*(ushort *)(param_1 + 4);
  uVar2 = uVar7;
  if (*(char *)(*param_1 + 5) == '\x01') {
    iVar12 = 0x201;
    if (uVar7 == 0x302) {
      iVar12 = 0x202;
    }
    uVar2 = (iVar12 - uVar7) - 1 & 0xffff;
  }
  *(ushort *)(param_1[0x32] + 1) = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8);
  piVar8 = (int *)param_1[0x31];
  iVar12 = param_1[0x3b];
  *piVar8 = param_1[0x3a];
  piVar8[1] = iVar12;
  *(ushort *)param_1[0x34] = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
  if (param_1[0x12] != 0) {
    iStack_4c = param_1[0x35];
    iStack_48 = 0x417d - (iStack_4c - param_1[0x30]);
    uStack_40 = param_1[0x38];
    iVar12 = *param_1;
    iStack_44 = param_1[0x36] - iStack_4c;
    uStack_58 = *(undefined4 *)param_1[0x31];
    uStack_54 = ((undefined4 *)param_1[0x31])[1];
    if (*(char *)(iVar12 + 5) == '\x01') {
      iVar5 = 0x201;
      if (uVar7 == 0x302) {
        iVar5 = 0x202;
      }
      uVar7 = (iVar5 - uVar7) - 1 & 0xffff;
    }
    uStack_4f = (ushort)((uVar7 & 0xff) << 8) | (ushort)(uVar7 >> 8);
    bStack_50 = (byte)param_1[0x37];
    uStack_3c = 0;
    uVar4 = FUN_0ca909fc(param_1,param_1[0x12],&uStack_58,*(undefined4 *)(iVar12 + 0x20),
                         *(undefined4 *)(iVar12 + 0x24));
    if (uVar4 != 0) {
      return uVar4;
    }
    if (iStack_44 != 0) {
      return 0xffff9400;
    }
    param_1[0x37] = (uint)bStack_50;
    func_0x0cbbb388(param_1[0x33],auStack_3b,uStack_3c);
    param_1[0x38] = uStack_40;
    *(ushort *)param_1[0x34] = (ushort)((uStack_40 & 0xff) << 8) | (ushort)(uStack_40 >> 8) & 0xff;
    uVar4 = uStack_40;
  }
  puVar11 = (undefined1 *)param_1[0x32];
  uVar4 = (param_1[0x35] - (int)puVar11) + uVar4;
  if (*(char *)(*param_1 + 5) == '\x01') {
    uVar7 = param_1[0x39];
    uVar2 = FUN_0ca94b60(param_1);
    if (uVar2 == 0) {
      if (0x417d < uVar7) {
        return 0xffff9400;
      }
      uVar2 = 0x417d - uVar7;
    }
    else {
      if (0x417c < uVar2) {
        uVar2 = 0x417d;
      }
      if (uVar2 < uVar7) {
        return 0xffff9400;
      }
      uVar2 = uVar2 - uVar7;
      if ((int)uVar2 < 0) {
        return uVar2;
      }
    }
    if (uVar2 < uVar4) {
      return 0xffff9400;
    }
    puVar11 = (undefined1 *)param_1[0x32];
  }
  *puVar11 = (char)param_1[0x37];
  iVar1 = param_1[0x32] + uVar4;
  iVar6 = *param_1;
  param_1[0x39] = param_1[0x39] + uVar4;
  param_1[0x32] = iVar1;
  iVar5 = param_1[0x12];
  iVar12 = iVar1 + 3;
  if (*(char *)(iVar6 + 5) == '\x01') {
    param_1[0x31] = iVar12;
    iVar12 = iVar1 + 0xb;
    param_1[0x33] = iVar12;
    param_1[0x34] = iVar12;
    if (iVar5 != 0) {
      iVar12 = iVar12 + (uint)*(byte *)(iVar5 + 0xdd);
      iVar1 = iVar12 + 2;
      param_1[0x34] = iVar12;
      param_1[0x35] = iVar1;
      param_1[0x36] = iVar1;
      goto LAB_0ca9157a;
    }
    param_1[0x35] = iVar1 + 0xd;
    param_1[0x36] = iVar1 + 0xd;
  }
  else {
    iVar1 = iVar1 + 5;
    param_1[0x33] = iVar12;
    param_1[0x34] = iVar12;
    param_1[0x35] = iVar1;
    param_1[0x36] = iVar1;
    if (iVar5 != 0) {
LAB_0ca9157a:
      param_1[0x36] = iVar1 + (*(int *)(iVar5 + 4) - *(int *)(iVar5 + 8));
    }
  }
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
    if (*(char *)(iVar6 + 5) == '\x01') {
      return 0xffff9480;
    }
    cVar9 = *(char *)((int)param_1 + 0xe9) + '\x01';
    *(char *)((int)param_1 + 0xe9) = cVar9;
    if (cVar9 == '\0') {
      if (((*(char *)(iVar6 + 5) != '\x01') &&
          (cVar9 = (char)param_1[0x3a] + '\x01', *(char *)(param_1 + 0x3a) = cVar9, cVar9 == '\0'))
         && (*(char *)(iVar6 + 5) != '\x01')) {
        return 0xffff9480;
      }
    }
    else if (*(char *)(iVar6 + 5) == '\x01') {
      return 0xffff9480;
    }
  }
code_r0x0ca911c0:
  pcVar10 = (code *)param_1[8];
  if (pcVar10 == (code *)0x0) {
    return 0xffff8f00;
  }
  iVar12 = param_1[0x39];
  if (iVar12 != 0) {
    while( true ) {
      uVar4 = (*pcVar10)(param_1[0xb],param_1[0x32] - iVar12);
      if ((int)uVar4 < 1) {
        return uVar4;
      }
      iVar12 = param_1[0x39] - uVar4;
      if ((uint)param_1[0x39] < uVar4) {
        return 0xffff9400;
      }
      param_1[0x39] = iVar12;
      if (iVar12 == 0) break;
      pcVar10 = (code *)param_1[8];
    }
    iVar12 = param_1[0x30];
    if (*(char *)(*param_1 + 5) != '\x01') {
      iVar12 = iVar12 + 8;
    }
    param_1[0x32] = iVar12;
    iVar5 = iVar12 + 3;
    iVar6 = param_1[0x12];
    if (*(char *)(*param_1 + 5) == '\x01') {
      iVar1 = iVar12 + 0xb;
      param_1[0x33] = iVar1;
      param_1[0x34] = iVar1;
      param_1[0x31] = iVar5;
      if (iVar6 == 0) {
        param_1[0x35] = iVar12 + 0xd;
        param_1[0x36] = iVar12 + 0xd;
        return 0;
      }
      iVar1 = iVar1 + (uint)*(byte *)(iVar6 + 0xdd);
      iVar12 = iVar1 + 2;
      param_1[0x34] = iVar1;
      param_1[0x35] = iVar12;
      param_1[0x36] = iVar12;
    }
    else {
      iVar12 = iVar12 + 5;
      param_1[0x33] = iVar5;
      param_1[0x34] = iVar5;
      param_1[0x35] = iVar12;
      param_1[0x36] = iVar12;
      if (iVar6 == 0) {
        return 0;
      }
    }
    param_1[0x36] = iVar12 + (*(int *)(iVar6 + 4) - *(int *)(iVar6 + 8));
  }
  return 0;
}


