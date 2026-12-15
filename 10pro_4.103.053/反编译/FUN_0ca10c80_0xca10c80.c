// FUN_0ca10c80 @ 0xca10c80  (thumb)

int FUN_0ca10c80(int *param_1,uint *param_2)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  int in_r12;
  
  puVar13 = *(uint **)(param_1[4] + 0x20);
  puVar11 = (uint *)param_1[5];
  if (*param_1 << 0x14 < 0) {
    puVar3 = (uint *)FUN_0ca58054(0x3c);
    if (puVar3 != (uint *)0x0) {
      uVar7 = *(uint *)(iRam200b8060 + 0x34);
      uVar4 = *puVar13;
      do {
        bVar1 = uVar4 == 0x7fffffff;
        if ((bVar1) && (bVar1 = (bool)hasExclusiveAccess(puVar13), bVar1)) {
          *puVar13 = uVar7;
        }
        if ((bVar1) || (iVar6 = FUN_0ca67ca8(puVar13), -1 < iVar6)) {
          puVar2 = puVar3;
          puVar10 = puVar11;
          do {
            puVar9 = puVar10;
            puVar8 = puVar2;
            uVar12 = puVar9[1];
            uVar7 = puVar9[2];
            uVar4 = puVar9[3];
            puVar10 = puVar9 + 4;
            *puVar8 = *puVar9;
            puVar8[1] = uVar12;
            puVar8[2] = uVar7;
            puVar8[3] = uVar4;
            puVar2 = puVar8 + 4;
          } while (puVar10 != puVar11 + 0xc);
          uVar7 = puVar9[5];
          uVar4 = puVar9[6];
          puVar8[4] = *puVar10;
          puVar8[5] = uVar7;
          puVar8[6] = uVar4;
LAB_0ca10cf4:
          param_2[5] = (uint)puVar3;
          ExclusiveAccess(puVar13);
          if (*puVar13 == (*puVar13 & 0x7fffffff)) {
            *puVar13 = 0x7fffffff;
          }
          else {
            FUN_0ca67ffc(puVar13);
          }
          return 0;
        }
        if ((iVar6 != -4) && (iVar6 != -0x7d)) goto LAB_0ca10e4a;
        uVar7 = *(uint *)(iRam200b8060 + 0x34);
        uVar4 = *puVar13;
      } while( true );
    }
  }
  else {
    iVar5 = func_0x0cbbb1f8(puVar11 + 0x15);
    puVar3 = (uint *)FUN_0ca58054(iVar5 + 0x58);
    if (puVar3 != (uint *)0x0) {
      do {
        uVar7 = *puVar13;
        if (uVar7 == 0x7fffffff) {
          bVar1 = (bool)hasExclusiveAccess(puVar13);
          in_r12 = 1;
          if (bVar1) {
            in_r12 = 0;
            *puVar13 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
        if ((uVar7 == 0x7fffffff && in_r12 == 0) || (iVar6 = FUN_0ca67ca8(puVar13), -1 < iVar6)) {
          func_0x0cbbb388(puVar3,puVar11,iVar5 + 0x58);
          if ((int)(*param_2 << 0x16) < 0) {
            puVar3[0x13] = 0;
          }
          else {
            uVar7 = FUN_0ca57fd4(*(undefined4 *)(puVar13[0x4e] + 0x28));
            puVar3[0x13] = uVar7;
            if (uVar7 == 0) {
              ExclusiveAccess(puVar13);
              if (*puVar13 == (*puVar13 & 0x7fffffff)) {
                *puVar13 = 0x7fffffff;
              }
              else {
                FUN_0ca67ffc(puVar13);
              }
              FUN_0ca57f88(puVar3);
              return -0xc;
            }
          }
          puVar3[0x10] = 0xffffffff;
          uVar4 = *param_2;
          uVar7 = uVar4 & 1;
          if ((int)(uVar4 << 0x1e) < 0) {
            uVar7 = uVar7 | 2;
          }
          if ((int)(uVar4 << 0x1d) < 0) {
            uVar7 = uVar7 | 0x100;
          }
          if ((int)(uVar4 << 0x1c) < 0) {
            uVar7 = uVar7 | 0x200;
          }
          if ((int)(uVar4 << 0x1b) < 0) {
            uVar7 = uVar7 | 0x800;
          }
          if ((int)(uVar4 << 0x1a) < 0) {
            uVar7 = uVar7 | 0x400;
          }
          puVar3[0xc] = puVar11[0xc] & 0x100000 | uVar7;
          puVar3[0xd] = 0;
          puVar3[0xf] = 0;
          *puVar3 = puVar13[0x3e];
          puVar13[0x3e] = (uint)puVar3;
          goto LAB_0ca10cf4;
        }
      } while ((iVar6 == -4) || (iVar6 == -0x7d));
LAB_0ca10e4a:
      FUN_0ca57f88(puVar3);
      return iVar6;
    }
  }
  return -0xc;
}


