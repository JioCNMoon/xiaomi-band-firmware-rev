// FUN_0c0c7b7c @ 0xc0c7b7c  (thumb)

undefined4 FUN_0c0c7b7c(uint param_1,byte *param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  int iVar7;
  int unaff_r5;
  uint uVar8;
  int unaff_r6;
  uint *unaff_r7;
  int iVar9;
  int in_r12;
  byte *pbVar10;
  byte *pbVar11;
  
  if (param_3 < param_2 + unaff_r6 * (unaff_r4 >> 3)) {
    uVar3 = 3;
  }
  else {
    iVar9 = *(int *)(unaff_r5 + 8);
    uVar6 = param_4 & 7;
    iVar7 = *(int *)(unaff_r5 + 0xc) + in_r12 * iVar9 + ((int)param_4 >> 3);
    uVar8 = param_1 >> 3;
    if (uVar6 == 0) {
      param_1 = uVar8 * -8 + param_1;
      for (; unaff_r6 != 0; unaff_r6 = unaff_r6 + -1) {
        pbVar10 = (byte *)(iVar7 + -1);
        pbVar4 = param_2 + uVar8;
        for (; param_2 != pbVar4; param_2 = param_2 + 1) {
          pbVar10 = pbVar10 + 1;
          *pbVar10 = *pbVar10 | *param_2;
        }
        param_2 = pbVar4;
        if (param_1 != 0) {
          param_2 = pbVar4 + 1;
          *(byte *)(iVar7 + uVar8) =
               *pbVar4 & (byte)(0xff00 >> (param_1 & 0xff)) | *(byte *)(iVar7 + uVar8);
        }
        iVar7 = iVar7 + iVar9;
      }
    }
    else {
      unaff_r7[1] = uVar8 * -8 + param_1;
      uVar2 = unaff_r7[1];
      *unaff_r7 = 0xff00 >> (uVar2 & 0xff);
      for (; unaff_r6 != 0; unaff_r6 = unaff_r6 + -1) {
        uVar5 = 0;
        pbVar10 = (byte *)(iVar7 + -1);
        pbVar4 = param_2;
        while( true ) {
          pbVar10 = pbVar10 + 1;
          if (pbVar10 == (byte *)(iVar7 + uVar8)) break;
          bVar1 = *pbVar4;
          *pbVar10 = *pbVar10 | (byte)((bVar1 | uVar5) >> uVar6);
          uVar5 = (bVar1 | uVar5) << 8;
          pbVar4 = pbVar4 + 1;
        }
        pbVar4 = param_2 + uVar8;
        pbVar11 = (byte *)(iVar7 + uVar8);
        param_2 = pbVar4;
        if (unaff_r7[1] != 0) {
          param_2 = pbVar4 + 1;
          uVar5 = uVar5 | (uint)*pbVar4 & *unaff_r7;
        }
        *pbVar11 = *pbVar10 | (byte)(uVar5 >> uVar6);
        if (8 < (int)(uVar6 + uVar2)) {
          pbVar11[1] = (byte)((uVar5 << 8) >> uVar6) | pbVar11[1];
        }
        iVar7 = iVar7 + iVar9;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


