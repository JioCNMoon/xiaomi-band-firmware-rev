// FUN_0c2c99c8 @ 0xc2c99c8  (thumb)

void FUN_0c2c99c8(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  uVar7 = *(int *)(param_1 + 0x144) + 1;
  *(uint *)(param_1 + 0x144) = uVar7;
  if (uVar7 < *(uint *)(param_1 + 0x134)) {
    return;
  }
  if (*(char *)(param_1 + 0x178) != '\0') {
    *(undefined4 *)(param_1 + 0x144) = 0;
    func_0x0c4c8980(*(undefined4 *)(param_1 + 0x14c),0,*(int *)(param_1 + 0x13c) + 1);
    cVar1 = *(char *)(param_1 + 0x179);
    uVar7 = (uint)(byte)(cVar1 + 1U);
    *(byte *)(param_1 + 0x179) = cVar1 + 1U;
    if (uVar7 < 7) {
      uVar4 = *(uint *)(param_1 + 300);
      iVar11 = uVar4 - 1;
      if (*(int *)(param_1 + 0xa8) << 0x1e < 0) {
        *(uint *)(param_1 + 0x140) =
             ((iVar11 + (uint)*(byte *)(uVar7 + 0x2ccfdc9c)) - (uint)*(byte *)(uVar7 + 0x2ccfdc94))
             / (uint)*(byte *)(uVar7 + 0x2ccfdc9c);
        return;
      }
      uVar5 = *(uint *)(param_1 + 0x130);
      uVar8 = (uint)*(byte *)(uVar7 + 0x2ccfdc8c);
      iVar3 = uVar5 - 1;
      uVar10 = (iVar3 + uVar8) - (uint)*(byte *)(uVar7 + 0x2ccfdc84);
      *(uint *)(param_1 + 0x134) = uVar10 / uVar8;
      uVar6 = (uint)*(byte *)(uVar7 + 0x2ccfdc9c);
      uVar7 = (iVar11 + uVar6) - (uint)*(byte *)(uVar7 + 0x2ccfdc94);
      if ((uVar8 <= uVar10) && (uVar6 <= uVar7)) goto LAB_0c2c9c28;
      uVar8 = (uint)(byte)(cVar1 + 2U);
      *(byte *)(param_1 + 0x179) = cVar1 + 2U;
      if (uVar8 != 7) {
        uVar9 = (uint)*(byte *)(uVar8 + 0x2ccfdc8c);
        uVar10 = (uVar9 + iVar3) - (uint)*(byte *)(uVar8 + 0x2ccfdc84);
        uVar6 = (uint)*(byte *)(uVar8 + 0x2ccfdc9c);
        bVar2 = *(byte *)(uVar8 + 0x2ccfdc94);
        *(uint *)(param_1 + 0x134) = uVar10 / uVar9;
        uVar7 = (uVar6 + iVar11) - (uint)bVar2;
        if ((uVar9 <= uVar10) && (uVar6 <= uVar7)) goto LAB_0c2c9c28;
        uVar8 = (uint)(byte)(cVar1 + 3U);
        *(byte *)(param_1 + 0x179) = cVar1 + 3U;
        if (uVar8 < 7) {
          uVar9 = (uint)*(byte *)(uVar8 + 0x2ccfdc8c);
          uVar10 = (iVar3 + uVar9) - (uint)*(byte *)(uVar8 + 0x2ccfdc84);
          uVar6 = (uint)*(byte *)(uVar8 + 0x2ccfdc9c);
          bVar2 = *(byte *)(uVar8 + 0x2ccfdc94);
          *(uint *)(param_1 + 0x134) = uVar10 / uVar9;
          uVar7 = (iVar11 + uVar6) - (uint)bVar2;
          if ((uVar9 <= uVar10) && (uVar6 <= uVar7)) goto LAB_0c2c9c28;
          uVar8 = (uint)(byte)(cVar1 + 4U);
          *(byte *)(param_1 + 0x179) = cVar1 + 4U;
          if (uVar8 != 7) {
            uVar9 = (uint)*(byte *)(uVar8 + 0x2ccfdc8c);
            uVar10 = (iVar3 + uVar9) - (uint)*(byte *)(uVar8 + 0x2ccfdc84);
            uVar6 = (uint)*(byte *)(uVar8 + 0x2ccfdc9c);
            bVar2 = *(byte *)(uVar8 + 0x2ccfdc94);
            *(uint *)(param_1 + 0x134) = uVar10 / uVar9;
            uVar7 = (iVar11 + uVar6) - (uint)bVar2;
            if ((uVar9 <= uVar10) && (uVar6 <= uVar7)) goto LAB_0c2c9c28;
            uVar8 = (uint)(byte)(cVar1 + 5U);
            *(byte *)(param_1 + 0x179) = cVar1 + 5U;
            if (uVar8 != 7) {
              uVar9 = (uint)*(byte *)(uVar8 + 0x2ccfdc8c);
              uVar10 = (iVar3 + uVar9) - (uint)*(byte *)(uVar8 + 0x2ccfdc84);
              uVar6 = (uint)*(byte *)(uVar8 + 0x2ccfdc9c);
              bVar2 = *(byte *)(uVar8 + 0x2ccfdc94);
              *(uint *)(param_1 + 0x134) = uVar10 / uVar9;
              uVar7 = (iVar11 + uVar6) - (uint)bVar2;
              if ((uVar9 <= uVar10) && (uVar6 <= uVar7)) goto LAB_0c2c9c28;
              uVar8 = (uint)(byte)(cVar1 + 6U);
              *(byte *)(param_1 + 0x179) = cVar1 + 6U;
              if (uVar8 != 7) {
                uVar9 = (uint)*(byte *)(uVar8 + 0x2ccfdc8c);
                uVar6 = (uint)*(byte *)(uVar8 + 0x2ccfdc9c);
                uVar10 = (iVar3 + uVar9) - (uint)*(byte *)(uVar8 + 0x2ccfdc84);
                uVar7 = (iVar11 + uVar6) - (uint)*(byte *)(uVar8 + 0x2ccfdc94);
                *(uint *)(param_1 + 0x134) = uVar10 / uVar9;
                if ((uVar9 <= uVar10) && (uVar6 <= uVar7)) {
LAB_0c2c9c28:
                  *(uint *)(param_1 + 0x140) = uVar7 / uVar6;
                  return;
                }
                *(char *)(param_1 + 0x179) = cVar1 + '\a';
                if ((char)(cVar1 + '\a') != '\a') {
                  *(uint *)(param_1 + 0x134) = uVar5 >> 1;
                  if ((uVar5 < 2) || (uVar6 = 1, uVar7 = uVar4, uVar4 == 0)) {
                    *(undefined1 *)(param_1 + 0x179) = 7;
                    *(uint *)(param_1 + 0x140) = uVar4;
                    goto LAB_0c2c9bdc;
                  }
                  goto LAB_0c2c9c28;
                }
              }
            }
          }
        }
      }
      *(uint *)(param_1 + 0x140) = uVar7 / uVar6;
    }
  }
LAB_0c2c9bdc:
  if ((*(uint *)(param_1 + 0xa4) & 8) == 0) {
    FUN_0c2c9770(param_1,0,0);
    *(undefined4 *)(param_1 + 0xbc) = 0;
    if (-1 < (int)(*(uint *)(param_1 + 0xa4) << 0x1c)) {
      *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 8;
      *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) | 8;
    }
  }
  if (*(int *)(param_1 + 0xac) != 0x49444154) {
    return;
  }
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  FUN_0c2c6f60(param_1,*(undefined4 *)(param_1 + 0x160));
  return;
}


