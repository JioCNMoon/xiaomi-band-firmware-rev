// FUN_0c34fdd8 @ 0xc34fdd8  (thumb)

void FUN_0c34fdd8(float param_1,float param_2,float param_3,int param_4,uint param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 *param_12)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  byte bStack_69;
  uint uStack_68;
  undefined4 uStack_64;
  byte abStack_60 [36];
  
  uStack_64 = *param_12;
  iVar12 = param_12[1];
  puVar7 = (uint *)param_12[0xc];
  uVar5 = (uint)*(byte *)(iVar12 + 8);
  uVar9 = *puVar7;
  uVar6 = param_12[5];
  iVar10 = param_12[4];
  uStack_68 = uVar9;
  func_0x0c4c8980(abStack_60,0xff);
  if (uVar5 != 0) {
    uVar4 = 0;
    pbVar11 = (byte *)(iVar10 + -1);
    do {
      pbVar11 = pbVar11 + 1;
      abStack_60[*pbVar11 >> 3] = (byte)uVar4;
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar5 != uVar4);
  }
  uVar4 = *(uint *)(iVar12 + 4);
  if (param_5 != 0) {
    fVar14 = 0.0;
    uVar8 = 0;
    fVar15 = fVar14;
    fVar16 = fVar14;
    do {
      while( true ) {
        bStack_69 = *(byte *)(param_4 + uVar8) >> 3;
        uVar2 = (uint)abStack_60[bStack_69];
        if (uVar2 != 0xff) {
          iVar10 = param_4 + uVar8;
          *(uint *)(param_12[0xb] + uVar2 * 4) =
               (uint)*(byte *)(iVar10 + 3) | (uint)*(byte *)(param_4 + uVar8) << 0x18 |
               (uint)*(byte *)(iVar10 + 1) << 0x10 | (uint)*(byte *)(iVar10 + 2) << 8;
          uVar9 = uVar9 | 1 << uVar2;
          uStack_68 = uVar9;
        }
        if (((1 << uVar5) - 1U & uVar4 & ~uVar9) != 0) break;
        pbVar11 = (byte *)param_12[2];
        bVar3 = *pbVar11;
        if ((bVar3 == 0) || (pbVar11[1] == bVar3)) {
          FUN_0c34f7b0(fVar16,fVar14,fVar15,param_12,&uStack_68,&uStack_64,uVar5,param_4,uVar6,
                       &bStack_69,param_6,param_8,param_10);
          uVar9 = 0;
          *(int *)param_12[0xe] = *(int *)param_12[0xe] + 1;
          if (uVar5 != 0) {
            do {
              *(byte *)(param_12[0xd] + uVar9) =
                   (byte)*(undefined4 *)(param_12[9] + uVar9 * 4) & 0xf;
              uVar9 = uVar9 + 1;
            } while (uVar9 != uVar5);
          }
          pbVar11 = (byte *)param_12[2];
          bVar3 = *pbVar11;
          if (bVar3 != 0) goto LAB_0c34fecc;
        }
        else {
LAB_0c34fecc:
          bVar1 = pbVar11[1];
          bVar13 = bVar3 <= bVar1;
          if (bVar13) {
            bVar3 = 0;
          }
          else {
            bVar1 = bVar1 + 1;
          }
          if (bVar13) {
            pbVar11[1] = bVar3;
          }
          if (!bVar13) {
            pbVar11[1] = bVar1;
          }
        }
        uStack_68 = 0;
        uVar8 = uVar8 + 4 & 0xffff;
        fVar16 = fVar16 + param_1;
        fVar14 = fVar14 + param_2;
        fVar15 = fVar15 + param_3;
        uVar9 = 0;
        if (param_5 <= uVar8) goto LAB_0c34fef2;
      }
      uVar8 = uVar8 + 4 & 0xffff;
    } while (uVar8 < param_5);
LAB_0c34fef2:
    puVar7 = (uint *)param_12[0xc];
  }
  *puVar7 = uVar9;
  return;
}


