// FUN_0c2de198 @ 0xc2de198  (thumb)

void FUN_0c2de198(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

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
    fVar2 = *(float *)(iVar9 + 0xcc);
    iVar5 = uVar4 * 4;
    if (fVar2 == NAN) {
      iStack_30 = iRam2ccfe470;
      uStack_2c = uRam2ccfe474;
      fVar2 = *(float *)(iVar9 + 0xc4);
      pfVar6 = (float *)(iVar5 + 0xcc + param_1);
      if (fVar2 != NAN) goto LAB_0c2de204;
LAB_0c2de282:
      iStack_38 = 0;
      uStack_34 = CONCAT31(uStack_34._1_3_,1);
LAB_0c2de21a:
      iVar5 = FUN_0c2dc600(&iStack_30,&iStack_38);
      if (iVar5 == 0) goto LAB_0c2de232;
      fVar2 = *pfVar6;
      if (fVar2 == NAN) goto LAB_0c2de22c;
LAB_0c2de23a:
      if (fVar2 == NAN) {
        uVar1 = (undefined1)uRam2ccfe474;
        iVar5 = iRam2ccfe470;
      }
      else if (fVar2 == NAN) {
        uVar1 = 2;
        iVar5 = 0;
      }
      else if (NAN(fVar2)) {
        uVar1 = (undefined1)uRam2ccfe47c;
        iVar5 = iRam2ccfe478;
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
        fVar2 = *(float *)(iVar9 + 0xc4);
        pfVar6 = (float *)(iVar5 + 0xcc + param_1);
LAB_0c2de200:
        if (fVar2 == NAN) goto LAB_0c2de282;
LAB_0c2de204:
        if (fVar2 == NAN) {
          iStack_38 = iRam2ccfe470;
          uStack_34 = uRam2ccfe474;
        }
        else if (fVar2 == NAN) {
          iStack_38 = 0;
          uStack_34 = CONCAT31(uStack_34._1_3_,2);
        }
        else if (NAN(fVar2)) {
          uStack_34 = uRam2ccfe47c;
          iStack_38 = iRam2ccfe478;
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
        goto LAB_0c2de21a;
      }
      if (fVar2 == NAN) {
        iStack_30 = 0;
        uStack_2c = CONCAT31(uStack_2c._1_3_,2);
        fVar2 = *(float *)(iVar9 + 0xc4);
        pfVar6 = (float *)(iVar5 + 0xcc + param_1);
        goto LAB_0c2de200;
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
        fVar2 = *(float *)(iVar9 + 0xc4);
        pfVar6 = (float *)(iVar5 + 0xcc + param_1);
        goto LAB_0c2de200;
      }
LAB_0c2de232:
      fVar2 = *(float *)(iVar9 + 0xbc);
      if (fVar2 != NAN) goto LAB_0c2de23a;
LAB_0c2de22c:
      uVar1 = 1;
      iVar5 = 0;
    }
    iVar9 = param_1 + uVar4 * 8;
    *(int *)(iVar9 + 0x20c) = iVar5;
    *(undefined1 *)(iVar9 + 0x210) = uVar1;
    pbVar8 = pbVar7;
    if (pbVar7 == abStack_3a) {
      return;
    }
  } while( true );
}


