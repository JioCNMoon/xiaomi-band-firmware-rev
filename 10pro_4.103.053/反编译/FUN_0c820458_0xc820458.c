// FUN_0c820458 @ 0xc820458  (thumb)

int FUN_0c820458(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,int param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  
  iVar7 = *param_2;
  FUN_0ca4ef40(6,0,0x2ccb041c,0x2ccb1358,0x2cdec910,iVar7);
  if (iVar7 != 0) {
    iVar6 = 0;
    piVar4 = param_1;
    do {
      iVar8 = 0;
      puVar9 = param_4 + -1;
      do {
        puVar9 = puVar9 + 1;
        iVar1 = func_0x0c597140(*piVar4,*puVar9);
        if (iVar1 == 0) {
          if (iVar8 < param_5) goto LAB_0c8204b6;
          break;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 != param_5);
      FUN_0c8203d4(param_6,piVar4[1],param_3);
      if (piVar4[2] != 0) {
        FUN_0c8203d4(param_6,piVar4[2],param_3);
      }
      FUN_0ca57f88(*piVar4);
      *piVar4 = 0;
      FUN_0ca57f88(piVar4[1]);
      piVar4[1] = 0;
      FUN_0ca57f88(piVar4[2]);
      piVar4[2] = 0;
LAB_0c8204b6:
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 5;
    } while (iVar6 != iVar7);
  }
  iVar6 = 0;
  iVar8 = 0;
  puVar9 = param_4 + param_5;
  do {
    if (iVar7 != 0) {
      iVar1 = 0;
      piVar4 = param_1;
      do {
        if ((*piVar4 != 0) && (iVar2 = func_0x0c597140(*piVar4,*param_4), iVar2 == 0)) {
          iVar8 = iVar8 + 1;
          iVar6 = norflash_calib_magic_word_valid_3(iVar6,iVar8 * 0x14);
          iVar1 = iVar8 * 0x14 + -0x14;
          iVar2 = *piVar4;
          iVar3 = iVar6 + iVar1;
          *(undefined4 *)(iVar3 + 0xc) = 0;
          *(int *)(iVar6 + iVar1) = iVar2;
          iVar10 = piVar4[1];
          iVar2 = piVar4[2];
          iVar1 = piVar4[3];
          *piVar4 = 0;
          piVar4[1] = 0;
          piVar4[2] = 0;
          iVar5 = piVar4[4];
          *(int *)(iVar3 + 4) = iVar10;
          *(int *)(iVar3 + 8) = iVar2;
          *(short *)(iVar3 + 0xc) = (short)iVar1;
          *(int *)(iVar3 + 0x10) = iVar5;
          break;
        }
        iVar1 = iVar1 + 1;
        piVar4 = piVar4 + 5;
      } while (iVar1 != iVar7);
    }
    param_4 = param_4 + 1;
    if (param_4 == puVar9) {
      if (param_1 != (int *)0x0) {
        func_0x0c596b38(param_1);
      }
      *param_2 = iVar8;
      iRam2011550c = param_5;
      iRam20115510 = ps_record_2(param_5,4);
      if (iRam20115510 == 0) {
        FUN_0ca4ef40(3,0,0x2ccb0440,0x2ccb1358,0x2cdec910);
        if (iVar6 != 0) {
          func_0x0c596b38(iVar6);
        }
        iVar6 = 0;
      }
      else {
        FUN_0ca4ef40(6,0,0x2ccb0468,0x2ccb1358,0x2cdec910,iVar8);
      }
      return iVar6;
    }
  } while( true );
}


