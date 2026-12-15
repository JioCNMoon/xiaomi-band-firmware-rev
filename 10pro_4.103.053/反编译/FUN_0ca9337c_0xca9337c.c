// FUN_0ca9337c @ 0xca9337c  (thumb)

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

uint FUN_0ca9337c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  code *pcVar9;
  int *piVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined4 uStack_58;
  undefined4 uStack_54;
  byte bStack_50;
  ushort uStack_4f;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  undefined1 uStack_3c;
  undefined1 auStack_3b [35];
  undefined4 uStack_18;
  
  param_1[0x37] = 0x14;
  param_1[0x38] = 1;
  *(undefined1 *)param_1[0x36] = 1;
  iVar4 = param_1[0x37];
  pcVar2 = (char *)param_1[0x36];
  param_1[1] = param_1[1] + 1;
  uVar7 = param_1[0x38];
  cVar8 = *pcVar2;
  uStack_18 = param_4;
  if (iVar4 == 0x16) {
    if (cVar8 != '\0') goto LAB_0ca933ae;
    if (*(char *)(*param_1 + 5) == '\x01') {
      if ((param_1[0x10] != 0) && (*(char *)(param_1[0x10] + 9) == '\x01')) {
        return 0xffff9400;
      }
      if (0x4000 < uVar7) {
        return 0xffff9400;
      }
      goto LAB_0ca933ec;
    }
    if (0x4000 < uVar7) {
      return 0xffff9400;
    }
    iVar4 = uVar7 - 4;
    pcVar2[1] = (char)((uint)iVar4 >> 0x10);
    *(char *)(param_1[0x36] + 2) = (char)((uint)iVar4 >> 8);
    *(char *)(param_1[0x36] + 3) = (char)iVar4;
    if (*(char *)(*param_1 + 5) != '\x01') goto FUN_0ca91460;
LAB_0ca9345a:
    if (0x4000U - param_1[0x38] < 8) {
      return 0xffff8f00;
    }
    func_0x0cbbb490(param_1[0x36] + 0xc,param_1[0x36] + 4);
    param_1[0x38] = param_1[0x38] + 8;
    if (cVar8 == '\0') {
      *(undefined1 *)(param_1[0x36] + 4) = 0;
      *(undefined1 *)(param_1[0x36] + 5) = 0;
      iVar4 = param_1[0x36];
      *(undefined2 *)(iVar4 + 6) = 0;
      *(undefined1 *)(iVar4 + 8) = 0;
      iVar4 = param_1[0x36];
      *(undefined2 *)(iVar4 + 9) = *(undefined2 *)(iVar4 + 1);
      *(undefined1 *)(iVar4 + 0xb) = *(undefined1 *)(iVar4 + 3);
      if ((*(char *)(*param_1 + 5) == '\x01') && (param_1[0x37] != 0x16)) goto LAB_0ca934c6;
    }
    else {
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
LAB_0ca9340c:
      uVar7 = (**(code **)(param_1[0x10] + 0x10))(param_1,param_1[0x36],param_1[0x38]);
      if (uVar7 != 0) {
        return uVar7;
      }
      if (*(char *)(*param_1 + 5) == '\x01') {
LAB_0ca934c6:
        piVar10 = (int *)ps_record_2(1,0x10);
        if (piVar10 != (int *)0x0) {
          iVar3 = param_1[0x38];
          iVar4 = ps_record_2(1,iVar3);
          *piVar10 = iVar4;
          if (iVar4 != 0) {
            func_0x0cbbb388(iVar4,param_1[0x36],iVar3);
            iVar4 = param_1[0x37];
            iVar3 = param_1[0x10];
            piVar10[1] = param_1[0x38];
            *(char *)(piVar10 + 2) = (char)iVar4;
            piVar10[3] = 0;
            iVar4 = *(int *)(iVar3 + 0x220);
            if (iVar4 == 0) {
              *(int **)(iVar3 + 0x220) = piVar10;
            }
            else {
              do {
                iVar3 = iVar4;
                iVar4 = *(int *)(iVar3 + 0xc);
              } while (iVar4 != 0);
              *(int **)(iVar3 + 0xc) = piVar10;
            }
            return 0;
          }
          FUN_0ca57f88(piVar10);
        }
        return 0xffff8100;
      }
    }
  }
  else {
    if (iVar4 != 0x14) {
      return 0xffff9400;
    }
LAB_0ca933ae:
    if (param_1[0x10] == 0) {
      return 0xffff9400;
    }
    if (*(char *)(*param_1 + 5) == '\x01') {
      if (*(char *)(param_1[0x10] + 9) == '\x01') {
        return 0xffff9400;
      }
      if (0x4000 < uVar7) {
        return 0xffff9400;
      }
      if (iVar4 != 0x16) goto LAB_0ca934c6;
LAB_0ca933ec:
      iVar4 = uVar7 - 4;
      pcVar2[1] = (char)((uint)iVar4 >> 0x10);
      *(char *)(param_1[0x36] + 2) = (char)((uint)iVar4 >> 8);
      *(char *)(param_1[0x36] + 3) = (char)iVar4;
      if (*(char *)(*param_1 + 5) == '\x01') goto LAB_0ca9345a;
      if (cVar8 == '\0') goto FUN_0ca91460;
      goto LAB_0ca9340c;
    }
    if (0x4000 < uVar7) {
      return 0xffff9400;
    }
    if (iVar4 == 0x16) goto LAB_0ca933ec;
  }
FUN_0ca91460:
  uVar7 = param_1[0x38];
  uVar5 = (uint)*(ushort *)(param_1 + 4);
  uVar1 = uVar5;
  if (*(char *)(*param_1 + 5) == '\x01') {
    iVar4 = 0x201;
    if (uVar5 == 0x302) {
      iVar4 = 0x202;
    }
    uVar1 = (iVar4 - uVar5) - 1 & 0xffff;
  }
  *(ushort *)(param_1[0x32] + 1) = (ushort)((uVar1 & 0xff) << 8) | (ushort)(uVar1 >> 8);
  piVar10 = (int *)param_1[0x31];
  iVar4 = param_1[0x3b];
  *piVar10 = param_1[0x3a];
  piVar10[1] = iVar4;
  *(ushort *)param_1[0x34] = (ushort)((uVar7 & 0xff) << 8) | (ushort)(uVar7 >> 8) & 0xff;
  if (param_1[0x12] != 0) {
    iStack_4c = param_1[0x35];
    iStack_48 = 0x417d - (iStack_4c - param_1[0x30]);
    uStack_40 = param_1[0x38];
    iVar4 = *param_1;
    iStack_44 = param_1[0x36] - iStack_4c;
    uStack_58 = *(undefined4 *)param_1[0x31];
    uStack_54 = ((undefined4 *)param_1[0x31])[1];
    if (*(char *)(iVar4 + 5) == '\x01') {
      iVar3 = 0x201;
      if (uVar5 == 0x302) {
        iVar3 = 0x202;
      }
      uVar5 = (iVar3 - uVar5) - 1 & 0xffff;
    }
    uStack_4f = (ushort)((uVar5 & 0xff) << 8) | (ushort)(uVar5 >> 8);
    bStack_50 = (byte)param_1[0x37];
    uStack_3c = 0;
    uVar7 = FUN_0ca909fc(param_1,param_1[0x12],&uStack_58,*(undefined4 *)(iVar4 + 0x20),
                         *(undefined4 *)(iVar4 + 0x24));
    if (uVar7 != 0) {
      return uVar7;
    }
    if (iStack_44 != 0) {
      return 0xffff9400;
    }
    param_1[0x37] = (uint)bStack_50;
    func_0x0cbbb388(param_1[0x33],auStack_3b,uStack_3c);
    param_1[0x38] = uStack_40;
    *(ushort *)param_1[0x34] = (ushort)((uStack_40 & 0xff) << 8) | (ushort)(uStack_40 >> 8) & 0xff;
    uVar7 = uStack_40;
  }
  puVar11 = (undefined1 *)param_1[0x32];
  uVar7 = (param_1[0x35] - (int)puVar11) + uVar7;
  if (*(char *)(*param_1 + 5) == '\x01') {
    uVar5 = param_1[0x39];
    uVar1 = FUN_0ca94b60(param_1);
    if (uVar1 == 0) {
      if (0x417d < uVar5) {
        return 0xffff9400;
      }
      uVar1 = 0x417d - uVar5;
    }
    else {
      if (0x417c < uVar1) {
        uVar1 = 0x417d;
      }
      if (uVar1 < uVar5) {
        return 0xffff9400;
      }
      uVar1 = uVar1 - uVar5;
      if ((int)uVar1 < 0) {
        return uVar1;
      }
    }
    if (uVar1 < uVar7) {
      return 0xffff9400;
    }
    puVar11 = (undefined1 *)param_1[0x32];
  }
  *puVar11 = (char)param_1[0x37];
  iVar12 = param_1[0x32] + uVar7;
  iVar6 = *param_1;
  param_1[0x39] = param_1[0x39] + uVar7;
  param_1[0x32] = iVar12;
  iVar3 = param_1[0x12];
  iVar4 = iVar12 + 3;
  if (*(char *)(iVar6 + 5) == '\x01') {
    param_1[0x31] = iVar4;
    iVar4 = iVar12 + 0xb;
    param_1[0x33] = iVar4;
    param_1[0x34] = iVar4;
    if (iVar3 == 0) {
      param_1[0x35] = iVar12 + 0xd;
      param_1[0x36] = iVar12 + 0xd;
      goto LAB_0ca91586;
    }
    iVar4 = iVar4 + (uint)*(byte *)(iVar3 + 0xdd);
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
    if (iVar3 == 0) goto LAB_0ca91586;
  }
  param_1[0x36] = iVar12 + (*(int *)(iVar3 + 4) - *(int *)(iVar3 + 8));
LAB_0ca91586:
  cVar8 = *(char *)((int)param_1 + 0xef) + '\x01';
  *(char *)((int)param_1 + 0xef) = cVar8;
  if (((((cVar8 == '\0') &&
        (cVar8 = *(char *)((int)param_1 + 0xee) + '\x01', *(char *)((int)param_1 + 0xee) = cVar8,
        cVar8 == '\0')) &&
       (cVar8 = *(char *)((int)param_1 + 0xed) + '\x01', *(char *)((int)param_1 + 0xed) = cVar8,
       cVar8 == '\0')) &&
      ((cVar8 = (char)param_1[0x3b] + '\x01', *(char *)(param_1 + 0x3b) = cVar8, cVar8 == '\0' &&
       (cVar8 = *(char *)((int)param_1 + 0xeb) + '\x01', *(char *)((int)param_1 + 0xeb) = cVar8,
       cVar8 == '\0')))) &&
     (cVar8 = *(char *)((int)param_1 + 0xea) + '\x01', *(char *)((int)param_1 + 0xea) = cVar8,
     cVar8 == '\0')) {
    if (*(char *)(iVar6 + 5) == '\x01') {
      return 0xffff9480;
    }
    cVar8 = *(char *)((int)param_1 + 0xe9) + '\x01';
    *(char *)((int)param_1 + 0xe9) = cVar8;
    if (cVar8 == '\0') {
      if (((*(char *)(iVar6 + 5) != '\x01') &&
          (cVar8 = (char)param_1[0x3a] + '\x01', *(char *)(param_1 + 0x3a) = cVar8, cVar8 == '\0'))
         && (*(char *)(iVar6 + 5) != '\x01')) {
        return 0xffff9480;
      }
    }
    else if (*(char *)(iVar6 + 5) == '\x01') {
      return 0xffff9480;
    }
  }
  pcVar9 = (code *)param_1[8];
  if (pcVar9 == (code *)0x0) {
    return 0xffff8f00;
  }
  iVar4 = param_1[0x39];
  if (iVar4 != 0) {
    while( true ) {
      uVar7 = (*pcVar9)(param_1[0xb],param_1[0x32] - iVar4);
      if ((int)uVar7 < 1) {
        return uVar7;
      }
      iVar4 = param_1[0x39] - uVar7;
      if ((uint)param_1[0x39] < uVar7) {
        return 0xffff9400;
      }
      param_1[0x39] = iVar4;
      if (iVar4 == 0) break;
      pcVar9 = (code *)param_1[8];
    }
    iVar4 = param_1[0x30];
    if (*(char *)(*param_1 + 5) != '\x01') {
      iVar4 = iVar4 + 8;
    }
    param_1[0x32] = iVar4;
    iVar3 = iVar4 + 3;
    iVar6 = param_1[0x12];
    if (*(char *)(*param_1 + 5) == '\x01') {
      iVar12 = iVar4 + 0xb;
      param_1[0x33] = iVar12;
      param_1[0x34] = iVar12;
      param_1[0x31] = iVar3;
      if (iVar6 == 0) {
        param_1[0x35] = iVar4 + 0xd;
        param_1[0x36] = iVar4 + 0xd;
        return 0;
      }
      iVar12 = iVar12 + (uint)*(byte *)(iVar6 + 0xdd);
      iVar4 = iVar12 + 2;
      param_1[0x34] = iVar12;
      param_1[0x35] = iVar4;
      param_1[0x36] = iVar4;
    }
    else {
      iVar4 = iVar4 + 5;
      param_1[0x33] = iVar3;
      param_1[0x34] = iVar3;
      param_1[0x35] = iVar4;
      param_1[0x36] = iVar4;
      if (iVar6 == 0) {
        return 0;
      }
    }
    param_1[0x36] = iVar4 + (*(int *)(iVar6 + 4) - *(int *)(iVar6 + 8));
  }
  return 0;
}


