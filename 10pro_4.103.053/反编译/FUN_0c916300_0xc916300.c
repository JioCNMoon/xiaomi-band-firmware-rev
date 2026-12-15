// FUN_0c916300 @ 0xc916300  (thumb)

void FUN_0c916300(int param_1,uint param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccdb034,0x2ccdad88,0x2ce07e5c,0,1,0);
  }
  else {
    uVar8 = 0;
    puVar6 = (undefined4 *)(param_1 + -4);
    do {
      puVar6 = puVar6 + 1;
      iVar1 = *param_3;
      uVar2 = (uint)*(byte *)((undefined4 *)*puVar6 + 5);
      uVar3 = *(undefined4 *)*puVar6;
      FUN_0ca4ef40(6,0,0x2ccdad98,0x2ccdad88,0x2ce07eb0,iVar1,uVar3,uVar2);
      if ((*param_3 == *(int *)*puVar6) && ((char)((int *)*puVar6)[5] < '\0')) {
        FUN_0ca4ef40(3,0,0x2ccdb004,0x2ccdad88,0x2ce07e5c,iVar1,uVar3,uVar2);
        break;
      }
      uVar8 = uVar8 + 1;
      FUN_0ca4ef40(3,0,0x2ccdb01c,0x2ccdad88,0x2ce07e5c,iVar1,uVar3,uVar2);
    } while (uVar8 != param_2);
    uVar2 = uVar8 + 1;
    FUN_0ca4ef40(3,0,0x2ccdb034,0x2ccdad88,0x2ce07e5c,uVar8,uVar2,param_2);
    if (uVar8 < param_2) {
      while (uVar2 < param_2) {
        puVar6 = (undefined4 *)(param_1 + (uVar2 + 0x3fffffff) * 4);
        while( true ) {
          puVar6 = puVar6 + 1;
          iVar1 = *param_4;
          uVar4 = (uint)*(byte *)((undefined4 *)*puVar6 + 5);
          uVar3 = *(undefined4 *)*puVar6;
          FUN_0ca4ef40(6,0,0x2ccdad98,0x2ccdad88,0x2ce07eb0,iVar1,uVar3,uVar4);
          if ((*param_4 != *(int *)*puVar6) || (-1 < (char)((int *)*puVar6)[5])) break;
          uVar2 = uVar2 + 1;
          FUN_0ca4ef40(3,0,0x2ccdb078,0x2ccdad88,0x2ce07e5c,iVar1,uVar3,uVar4);
          if (param_2 <= uVar2) goto LAB_0c916482;
        }
        FUN_0ca4ef40(3,0,0x2ccdb05c,0x2ccdad88,0x2ce07e5c,iVar1,uVar3,uVar4);
        FUN_0c916290(param_1 + uVar8 * 4,uVar2 - uVar8,param_5);
        if (param_2 <= uVar2) {
          return;
        }
        iVar1 = *param_3;
        uVar8 = uVar2;
        while( true ) {
          puVar6 = *(undefined4 **)(param_1 + uVar8 * 4);
          FUN_0ca4ef40(6,0,0x2ccdad98,0x2ccdad88,0x2ce07eb0,iVar1,*puVar6,
                       *(undefined1 *)(puVar6 + 5));
          piVar5 = *(int **)(param_1 + uVar8 * 4);
          iVar1 = *param_3;
          if ((iVar1 == *piVar5) && ((char)piVar5[5] < '\0')) break;
          uVar8 = uVar8 + 1;
          if (param_2 <= uVar8) {
            return;
          }
        }
        uVar2 = uVar8 + 1;
        if (param_2 <= uVar8) {
          return;
        }
      }
LAB_0c916482:
      param_1 = param_1 + uVar8 * 4;
      if (param_1 == 0) {
        return;
      }
      if (param_5 != 0) {
        iVar9 = *(int *)(param_5 + 4);
        iVar7 = iVar9 + (uVar2 - uVar8);
        iVar1 = norflash_calib_magic_word_valid_3(*(undefined4 *)(param_5 + 8),iVar7 * 4);
        if (iVar1 != 0) {
          *(int *)(param_5 + 4) = iVar7;
          *(int *)(param_5 + 8) = iVar1;
          (*(code *)0x2766a1)(iVar1 + iVar9 * 4,param_1,(uVar2 - uVar8) * 4);
          return;
        }
        puVar6 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2ccdadc0,0x2ccdad88,0x2ce07e94,*puVar6);
      }
      return;
    }
  }
  return;
}


