// log_service @ 0xc019c10  (thumb)

/* WARNING: Possible PIC construction at 0x0c01c518: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c01c51c) */
/* WARNING: Removing unreachable block (ram,0x0c01c534) */
/* WARNING: Removing unreachable block (ram,0x0c01c536) */
/* WARNING: Removing unreachable block (ram,0x0c01c596) */
/* WARNING: Removing unreachable block (ram,0x0c01c5a6) */
/* WARNING: Removing unreachable block (ram,0x0c01c5b0) */
/* WARNING: Removing unreachable block (ram,0x0c01c548) */
/* WARNING: Removing unreachable block (ram,0x0c01c55a) */
/* WARNING: Removing unreachable block (ram,0x0c01c56c) */
/* WARNING: Removing unreachable block (ram,0x0c01c56e) */
/* WARNING: Removing unreachable block (ram,0x0c01c576) */

void log_service(int param_1,int param_2,int param_3,int *param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_r4;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint unaff_r5;
  int iVar9;
  uint unaff_r6;
  uint *puVar10;
  int unaff_r7;
  int unaff_r8;
  int iVar11;
  int iVar12;
  undefined4 in_lr;
  int iVar13;
  
  iVar9 = 8;
  iVar12 = 2;
  uVar2 = *(uint *)(param_1 + (param_2 + -1) * 4);
  iVar13 = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f);
  puVar10 = (uint *)(param_1 + (param_2 + -1) * 4);
  uVar2 = uVar2 >> 0x1f;
  do {
    iVar7 = iVar12;
    if (iVar13 <= iVar12) {
      iVar7 = iVar13;
    }
    iVar11 = unaff_r8;
    if (iVar13 < iVar12) {
      iVar11 = iVar9;
    }
    puVar10 = puVar10 + -1;
    uVar6 = *puVar10;
    if (iVar12 <= iVar13) {
      iVar11 = iVar13 << 2;
    }
    unaff_r8 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f);
    uVar2 = uVar2 + *(int *)(*(int *)(iVar7 * 4 + 0x3c029efc) + iVar11);
    iVar13 = iVar13 + unaff_r8;
    if ((int)uVar6 < 0) {
      iVar7 = iVar12;
      if (iVar13 < iVar12) {
        iVar7 = iVar13 + 1;
      }
      iVar11 = iVar13 + 1;
      iVar4 = iVar11;
      if (iVar11 < iVar12) {
        iVar4 = iVar9;
      }
      if (iVar12 <= iVar11) {
        iVar4 = iVar4 << 2;
      }
      uVar2 = uVar2 + *(int *)(*(int *)(iVar7 * 4 + 0x3c029efc) + iVar4);
    }
    iVar7 = param_2 - iVar12;
    iVar12 = iVar12 + 1;
    iVar9 = iVar9 + 4;
  } while (0 < iVar7);
  iVar9 = param_2;
  if (param_3 <= param_2) {
    iVar9 = param_3;
  }
  iVar9 = *(int *)(iVar9 * 4 + 0x3c029efc);
  if (param_3 < param_2) {
    iVar12 = *(int *)(iVar9 + param_2 * 4);
    iVar9 = param_3 + 1;
  }
  else {
    iVar12 = *(int *)(iVar9 + param_3 * 4);
    iVar9 = param_2;
  }
  if (param_3 + 1 < param_2) {
    param_2 = param_2 << 2;
  }
  else {
    param_2 = (param_3 + 1) * 4;
  }
  uVar3 = *(int *)(*(int *)(iVar9 * 4 + 0x3c029efc) + param_2) + iVar12;
  iVar9 = LZCOUNT(uVar3 - 1);
  iVar12 = 0x20 - iVar9;
  uVar6 = uVar2;
  if (8 < iVar12) {
    unaff_r5 = 0x18 - iVar9;
    uVar3 = (uVar3 - 1 >> (unaff_r5 & 0xff)) + 1;
    in_lr = 0xc01c51d;
    uVar6 = uVar2 >> (unaff_r5 & 0xff);
    unaff_r6 = uVar2;
    unaff_r7 = iVar12;
    register0x00000054 = (BADSPACEBASE *)&stack0xffffffe8;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
  uVar2 = param_4[7];
  if (uVar3 < 0x101) {
    uVar8 = (uint)((ulonglong)(uVar2 >> (0x1fU - LZCOUNT(-uVar3 & uVar3) & 0xff)) *
                   (ulonglong)
                   *(uint *)((uVar3 >> (0x20U - LZCOUNT(-uVar3 & uVar3) & 0xff)) * 4 + 0x3c0288f8)
                  >> 0x20);
    if (uVar3 <= uVar2 - uVar8 * uVar3) {
      uVar8 = uVar8 + 1;
    }
  }
  else {
    uVar8 = uVar2 / uVar3;
  }
  if (uVar6 == 0) {
    uVar5 = uVar2 - uVar8 * (uVar3 - (uVar6 + 1));
  }
  else {
    uVar5 = uVar8 * ((uVar6 + 1) - uVar6);
    param_4[8] = (param_4[8] + uVar2) - uVar8 * (uVar3 - uVar6);
  }
  param_4[7] = uVar5;
  if (uVar5 < 0x800001) {
    uVar2 = param_4[8];
    do {
      uVar6 = uVar2 >> 0x17;
      if (uVar6 == 0xff) {
        param_4[9] = param_4[9] + 1;
      }
      else {
        cVar1 = (char)((int)uVar2 >> 0x1f);
        if (-1 < param_4[10]) {
          iVar9 = param_4[6];
          if ((uint)(param_4[2] + iVar9) < (uint)param_4[1]) {
            param_4[6] = iVar9 + 1;
            *(char *)(*param_4 + iVar9) = (char)param_4[10] - cVar1;
            iVar9 = param_4[0xb];
          }
          else {
            iVar9 = -1;
          }
          param_4[0xb] = iVar9;
        }
        iVar9 = param_4[9];
        if (iVar9 != 0) {
          do {
            iVar12 = param_4[6];
            if ((uint)param_4[1] <= (uint)(param_4[2] + iVar12)) {
              iVar9 = iVar9 + -1;
              if (iVar9 != 0) {
                iVar9 = 0;
              }
              param_4[0xb] = -1;
              param_4[9] = iVar9;
              break;
            }
            param_4[6] = iVar12 + 1;
            *(char *)(*param_4 + iVar12) = -1 - cVar1;
            iVar9 = param_4[9] + -1;
            param_4[9] = iVar9;
          } while (iVar9 != 0);
        }
        uVar2 = param_4[8];
        param_4[10] = uVar6 & 0xff;
      }
      iVar9 = param_4[7];
      uVar2 = (uVar2 & 0x7fffff) << 8;
      param_4[7] = iVar9 * 0x100;
      param_4[8] = uVar2;
      param_4[5] = param_4[5] + 8;
    } while ((uint)(iVar9 * 0x100) < 0x800001);
  }
  return;
}


