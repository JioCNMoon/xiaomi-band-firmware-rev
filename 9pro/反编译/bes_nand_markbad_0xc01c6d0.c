// bes_nand_markbad @ 0xc01c6d0  (thumb)

void bes_nand_markbad(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  
  iVar3 = param_1[8];
  iVar10 = LZCOUNT(param_1[7]);
  uVar2 = 0x7fffffff >> iVar10;
  if ((iVar3 + uVar2 | uVar2) < (uint)(param_1[7] + iVar3)) {
    if (iVar10 != 0) {
      uVar2 = iVar3 + uVar2 & ~uVar2;
      goto LAB_0c01c6fe;
    }
    uVar5 = param_1[10];
    iVar3 = 0;
  }
  else {
    iVar10 = iVar10 + 1;
    uVar2 = iVar3 + (uVar2 >> 1) & ~(uVar2 >> 1);
LAB_0c01c6fe:
    uVar5 = param_1[10];
    iVar3 = iVar10;
    do {
      if (uVar2 >> 0x17 == 0xff) {
        param_1[9] = param_1[9] + 1;
      }
      else {
        cVar1 = (char)((int)uVar2 >> 0x1f);
        if (-1 < (int)uVar5) {
          iVar6 = param_1[6];
          if ((uint)(param_1[2] + iVar6) < (uint)param_1[1]) {
            param_1[6] = iVar6 + 1;
            *(char *)(*param_1 + iVar6) = (char)uVar5 - cVar1;
            iVar6 = param_1[0xb];
          }
          else {
            iVar6 = -1;
          }
          param_1[0xb] = iVar6;
        }
        iVar6 = param_1[9];
        if (iVar6 != 0) {
          do {
            iVar4 = param_1[6];
            if ((uint)param_1[1] <= (uint)(param_1[2] + iVar4)) {
              iVar6 = iVar6 + -1;
              if (iVar6 != 0) {
                iVar6 = 0;
              }
              param_1[0xb] = -1;
              param_1[9] = iVar6;
              break;
            }
            param_1[6] = iVar4 + 1;
            *(char *)(*param_1 + iVar4) = -1 - cVar1;
            iVar6 = param_1[9] + -1;
            param_1[9] = iVar6;
          } while (iVar6 != 0);
        }
        uVar5 = uVar2 >> 0x17 & 0xff;
        param_1[10] = uVar5;
      }
      iVar3 = iVar3 + -8;
      uVar2 = (uVar2 & 0x7fffff) << 8;
    } while (0 < iVar3);
    iVar3 = -(iVar10 - 1U & 0xfffffff8);
    if (iVar10 == 0) {
      iVar3 = 0;
    }
    iVar3 = iVar10 + -8 + iVar3;
  }
  if ((int)uVar5 < 0) {
    iVar10 = param_1[9];
    if (iVar10 != 0) goto LAB_0c01c810;
    uVar5 = param_1[3];
    uVar2 = param_1[4];
  }
  else {
    iVar10 = param_1[6];
    if ((uint)(param_1[2] + iVar10) < (uint)param_1[1]) {
      param_1[6] = iVar10 + 1;
      *(char *)(*param_1 + iVar10) = (char)uVar5;
      iVar6 = param_1[0xb];
    }
    else {
      iVar6 = -1;
    }
    iVar10 = param_1[9];
    param_1[0xb] = iVar6;
    while (iVar10 != 0) {
LAB_0c01c810:
      iVar6 = param_1[6];
      if ((uint)param_1[1] <= (uint)(param_1[2] + iVar6)) {
        param_1[9] = iVar10 + -1;
        param_1[0xb] = -1;
        if (iVar10 + -1 != 0) {
          param_1[9] = 0;
          param_1[10] = 0;
          goto LAB_0c01c834;
        }
        break;
      }
      param_1[6] = iVar6 + 1;
      *(undefined1 *)(*param_1 + iVar6) = 0xff;
      iVar10 = param_1[9] + -1;
      param_1[9] = iVar10;
    }
    param_1[10] = 0;
LAB_0c01c834:
    uVar5 = param_1[3];
    uVar2 = param_1[4];
  }
  uVar7 = uVar2;
  if ((int)uVar2 < 8) {
    bVar8 = (byte)uVar5;
    iVar10 = param_1[0xb];
    goto joined_r0x0c01c840;
  }
  do {
    uVar9 = uVar5;
    iVar10 = param_1[2] + 1;
    if ((uint)param_1[1] <= (uint)(param_1[2] + param_1[6])) {
      iVar10 = -1;
      iVar6 = uVar7 - 8;
      uVar5 = uVar9 >> 8;
      param_1[0xb] = -1;
      if (7 < iVar6) goto LAB_0c01c8ba;
      break;
    }
    uVar7 = uVar7 - 8;
    param_1[2] = iVar10;
    *(char *)(*param_1 + (param_1[1] - iVar10)) = (char)uVar9;
    iVar10 = param_1[0xb];
    uVar5 = uVar9 >> 8;
  } while (7 < (int)uVar7);
  uVar5 = uVar9 >> 8;
  goto LAB_0c01c7d6;
LAB_0c01c8ba:
  do {
    iVar6 = iVar6 + -8;
    uVar5 = uVar5 >> 8;
  } while (7 < iVar6);
  iVar10 = -1;
  param_1[0xb] = -1;
LAB_0c01c7d6:
  bVar8 = (byte)uVar5;
  uVar2 = uVar2 & 7;
joined_r0x0c01c840:
  if (iVar10 == 0) {
    iVar10 = param_1[6];
    func_0x0c034bd4(*param_1 + iVar10,0,param_1[1] - (param_1[2] + iVar10),iVar10,param_4);
    if (0 < (int)uVar2) {
      uVar7 = param_1[1];
      uVar5 = param_1[2];
      if (uVar5 < uVar7) {
        if ((uVar7 <= param_1[6] + uVar5) && (-iVar3 < (int)uVar2)) {
          bVar8 = bVar8 & (char)(1 << (-iVar3 & 0xffU)) - 1U;
          param_1[0xb] = -1;
        }
        iVar3 = (uVar7 - 1) - uVar5;
        *(byte *)(*param_1 + iVar3) = bVar8 | *(byte *)(*param_1 + iVar3);
      }
      else {
        param_1[0xb] = -1;
      }
    }
  }
  return;
}


