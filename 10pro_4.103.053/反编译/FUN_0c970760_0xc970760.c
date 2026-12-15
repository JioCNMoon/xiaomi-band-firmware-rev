// FUN_0c970760 @ 0xc970760  (thumb)

void FUN_0c970760(float param_1,float param_2,float param_3,int param_4,uint param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 *param_12,undefined2 param_13)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  byte bStack_69;
  uint uStack_68;
  undefined4 uStack_64;
  byte abStack_60 [36];
  
  puVar12 = (uint *)param_12[0xc];
  uVar7 = *puVar12;
  uStack_64 = *param_12;
  iVar11 = param_12[1];
  uVar10 = (uint)*(byte *)(iVar11 + 8);
  uVar5 = param_12[5];
  iVar8 = param_12[4];
  uStack_68 = uVar7;
  func_0x0c596e18(abStack_60,0xff);
  if (uVar10 != 0) {
    uVar3 = 0;
    pbVar9 = (byte *)(iVar8 + -1);
    do {
      pbVar9 = pbVar9 + 1;
      abStack_60[*pbVar9 >> 3] = (byte)uVar3;
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar10 != uVar3);
  }
  uVar3 = *(uint *)(iVar11 + 4);
  if (param_5 != 0) {
    fVar15 = 0.0;
    uVar13 = 0;
    sVar6 = 0;
    fVar16 = fVar15;
    fVar17 = fVar15;
    do {
      while( true ) {
        bStack_69 = *(byte *)(param_4 + uVar13) >> 3;
        uVar4 = (uint)abStack_60[bStack_69];
        if (uVar4 != 0xff) {
          iVar8 = param_4 + uVar13;
          *(uint *)(param_12[0xb] + uVar4 * 4) =
               (uint)*(byte *)(iVar8 + 3) | (uint)*(byte *)(param_4 + uVar13) << 0x18 |
               (uint)*(byte *)(iVar8 + 1) << 0x10 | (uint)*(byte *)(iVar8 + 2) << 8;
          uVar7 = uVar7 | 1 << uVar4;
          uStack_68 = uVar7;
        }
        if (((1 << uVar10) - 1U & uVar3 & ~uVar7) != 0) break;
        pbVar9 = (byte *)param_12[2];
        bVar2 = *pbVar9;
        if ((bVar2 == 0) || (pbVar9[1] == bVar2)) {
          FUN_0c97031c(fVar17,fVar15,fVar16,param_12,&uStack_68,&uStack_64,uVar10,param_4,uVar5,
                       &bStack_69,param_6,param_8,param_10);
          FUN_0c971434(param_12,sVar6,param_13,abStack_60);
          *(int *)param_12[0xe] = *(int *)param_12[0xe] + 1;
          uVar7 = 0;
          if (uVar10 != 0) {
            do {
              *(byte *)(param_12[0xd] + uVar7) =
                   (byte)*(undefined4 *)(param_12[9] + uVar7 * 4) & 0xf;
              uVar7 = uVar7 + 1;
            } while (uVar7 != uVar10);
          }
          pbVar9 = (byte *)param_12[2];
          sVar6 = sVar6 + 1;
          bVar2 = *pbVar9;
          if (bVar2 != 0) goto LAB_0c970870;
        }
        else {
LAB_0c970870:
          bVar1 = pbVar9[1];
          bVar14 = bVar2 <= bVar1;
          if (bVar14) {
            bVar2 = 0;
          }
          else {
            bVar1 = bVar1 + 1;
          }
          if (bVar14) {
            pbVar9[1] = bVar2;
          }
          if (!bVar14) {
            pbVar9[1] = bVar1;
          }
        }
        uStack_68 = 0;
        uVar13 = uVar13 + 4 & 0xffff;
        fVar17 = fVar17 + param_1;
        fVar15 = fVar15 + param_2;
        fVar16 = fVar16 + param_3;
        uVar7 = 0;
        if (param_5 <= uVar13) goto LAB_0c97089a;
      }
      uVar13 = uVar13 + 4 & 0xffff;
    } while (uVar13 < param_5);
LAB_0c97089a:
    puVar12 = (uint *)param_12[0xc];
  }
  *puVar12 = uVar7;
  return;
}


