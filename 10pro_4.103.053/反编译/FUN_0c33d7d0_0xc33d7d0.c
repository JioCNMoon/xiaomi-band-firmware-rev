// FUN_0c33d7d0 @ 0xc33d7d0  (thumb)

void FUN_0c33d7d0(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined1 uVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  byte *pbVar7;
  int iVar9;
  bool bVar10;
  undefined2 uStack_3c;
  byte abStack_3a [2];
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  byte *pbVar8;
  
  uStack_3c = param_4;
  pbVar8 = (byte *)&uStack_3c;
  do {
    pbVar7 = pbVar8 + 1;
    uVar4 = (uint)*pbVar8;
    iVar9 = param_1 + uVar4 * 4;
    fVar2 = *(float *)(iVar9 + 0xd8);
    iVar5 = uVar4 * 4;
    if (fVar2 == NAN) {
      iStack_30 = iRam2cd9f530;
      uStack_2c = uRam2cd9f534;
      fVar2 = *(float *)(iVar9 + 0xd0);
      pfVar6 = (float *)(iVar5 + 0xd8 + param_1);
      if (fVar2 != NAN) goto LAB_0c33d83c;
LAB_0c33d8ba:
      iStack_38 = 0;
      uStack_34 = CONCAT31(uStack_34._1_3_,1);
LAB_0c33d852:
      iVar5 = FUN_0c33bb90(&iStack_30,&iStack_38);
      if (iVar5 == 0) goto LAB_0c33d86a;
      fVar2 = *pfVar6;
      if (fVar2 == NAN) goto LAB_0c33d864;
LAB_0c33d872:
      if (fVar2 == NAN) {
        uVar1 = (undefined1)uRam2cd9f534;
        iVar5 = iRam2cd9f530;
      }
      else if (fVar2 == NAN) {
        uVar1 = 2;
        iVar5 = 0;
      }
      else if (NAN(fVar2)) {
        uVar1 = (undefined1)uRam2cd9f53c;
        iVar5 = iRam2cd9f538;
      }
      else {
        if (((uint)fVar2 & 0x40000000) == 0) {
          uVar1 = 1;
        }
        else {
          uVar1 = 2;
        }
        iVar5 = ((uint)fVar2 & 0xbfffffff) + 0x20000000;
      }
    }
    else {
      if (fVar2 == NAN) {
        iStack_30 = 0;
        uStack_2c = CONCAT31(uStack_2c._1_3_,1);
        fVar2 = *(float *)(iVar9 + 0xd0);
        pfVar6 = (float *)(iVar5 + 0xd8 + param_1);
LAB_0c33d838:
        if (fVar2 == NAN) goto LAB_0c33d8ba;
LAB_0c33d83c:
        if (fVar2 == NAN) {
          iStack_38 = iRam2cd9f530;
          uStack_34 = uRam2cd9f534;
        }
        else if (fVar2 == NAN) {
          iStack_38 = 0;
          uStack_34 = CONCAT31(uStack_34._1_3_,2);
        }
        else if (NAN(fVar2)) {
          uStack_34 = uRam2cd9f53c;
          iStack_38 = iRam2cd9f538;
        }
        else {
          bVar10 = ((uint)fVar2 & 0x40000000) == 0;
          iStack_38 = ((uint)fVar2 & 0xbfffffff) + 0x20000000;
          iVar5 = iStack_38;
          if (bVar10) {
            iVar5 = 1;
          }
          uVar1 = (undefined1)iVar5;
          if (!bVar10) {
            uVar1 = 2;
          }
          uStack_34 = CONCAT31(uStack_34._1_3_,uVar1);
        }
        goto LAB_0c33d852;
      }
      if (fVar2 == NAN) {
        iStack_30 = 0;
        uStack_2c = CONCAT31(uStack_2c._1_3_,2);
        fVar2 = *(float *)(iVar9 + 0xd0);
        pfVar6 = (float *)(iVar5 + 0xd8 + param_1);
        goto LAB_0c33d838;
      }
      if (!NAN(fVar2)) {
        bVar10 = ((uint)fVar2 & 0x40000000) == 0;
        iStack_30 = ((uint)fVar2 & 0xbfffffff) + 0x20000000;
        iVar3 = iStack_30;
        if (bVar10) {
          iVar3 = 1;
        }
        uVar1 = (undefined1)iVar3;
        if (!bVar10) {
          uVar1 = 2;
        }
        uStack_2c = CONCAT31(uStack_2c._1_3_,uVar1);
        fVar2 = *(float *)(iVar9 + 0xd0);
        pfVar6 = (float *)(iVar5 + 0xd8 + param_1);
        goto LAB_0c33d838;
      }
LAB_0c33d86a:
      fVar2 = *(float *)(iVar9 + 200);
      if (fVar2 != NAN) goto LAB_0c33d872;
LAB_0c33d864:
      uVar1 = 1;
      iVar5 = 0;
    }
    iVar9 = param_1 + uVar4 * 8;
    *(int *)(iVar9 + 0x218) = iVar5;
    *(undefined1 *)(iVar9 + 0x21c) = uVar1;
    pbVar8 = pbVar7;
    if (pbVar7 == abStack_3a) {
      return;
    }
  } while( true );
}


