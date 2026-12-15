// FUN_0c8246d8 @ 0xc8246d8  (thumb)

int FUN_0c8246d8(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  bool bVar9;
  int aiStack_2c [2];
  
  if (((param_2 == 0) || (param_3 == 0)) || (param_4 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccdaadc,0x2cbcb2dc,0x2ce07ce8);
  }
  else {
    iVar1 = FUN_0c9136f0();
    if (iVar1 != 0) {
      iVar1 = FUN_0c91398c(0x2ccafd50);
      if (iVar1 != 0) {
        FUN_0ca4584c(0x200eb85c);
        iVar2 = FUN_0c913f88(0x2ccafd50,param_2,param_3,param_4,1);
        if (iVar2 != 0) {
          FUN_0ca458a8(0x200eb85c);
          if (iVar2 != -1) {
            return param_4;
          }
          FUN_0ca4584c(iVar1);
          aiStack_2c[0] = 0;
          iVar4 = FUN_0c33a100(aiStack_2c,0x2ccafd50,6);
          iVar2 = aiStack_2c[0];
          if (iVar4 == 0) {
            *(undefined1 *)(iVar1 + 0x1c) = 0;
            if (aiStack_2c[0] != 0) {
              iVar4 = FUN_0c33adb4(aiStack_2c[0],param_2,0xffffffff,param_3,param_4,0);
              if (iVar4 == 0) {
                FUN_0c33b87c(iVar2);
              }
              FUN_0c33ab50(iVar2);
            }
          }
          else {
            FUN_0ca4ef40(3,0,0x2ccdaa54,0x2cbcb2dc,0x2ce07d08,iVar4,0x2ccafd50,6);
          }
          FUN_0ca458a8(iVar1);
          return param_4;
        }
        iVar2 = *(int *)(iVar1 + 0x20) + 1;
        *(int *)(iVar1 + 0x20) = iVar2;
        if (((iVar2 == 0) || (*(char *)(iVar1 + 0x24) != '\0')) ||
           (puVar3 = (uint *)FUN_0c913ae0(0x2ccafd50), puVar3 == (uint *)0x0)) {
          FUN_0ca458a8(0x200eb85c);
          return param_4;
        }
        *(undefined4 *)(iVar1 + 0x20) = 0;
        *(undefined1 *)(iVar1 + 0x24) = 1;
        FUN_0ca458a8(0x200eb85c);
        iVar2 = FUN_0ca58054(0x78);
        if (iVar2 != 0) {
          iVar4 = FUN_0ca4e878(0x2ccafd50);
          *(uint **)(iVar2 + 0x70) = puVar3;
          *(int *)(iVar2 + 0x58) = iVar4;
          if ((iVar4 != 0) && (iVar4 = FUN_0ca6c144(1,iVar2,&UNK_0c913bb1,iVar2,0), iVar4 == 0)) {
            return param_4;
          }
          FUN_0c913a5c(iVar2);
          *(undefined1 *)(iVar1 + 0x24) = 0;
          return param_4;
        }
        uVar5 = *puVar3;
        uVar8 = 1;
        if (uVar5 != 0) {
          do {
            uVar6 = puVar3[uVar8];
            if (uVar6 != 0) {
              do {
                while (puVar7 = *(undefined4 **)(uVar6 + 0xc), puVar7 != (undefined4 *)0x0) {
                  FUN_0ca57f88(*puVar7);
                  FUN_0ca57f88(puVar7[4]);
                  FUN_0ca57f88(puVar7);
                  *(undefined4 *)(uVar6 + 0xc) = 0;
                  uVar6 = *(uint *)(uVar6 + 0x10);
                  if (uVar6 == 0) goto LAB_0c914512;
                }
                uVar6 = *(uint *)(uVar6 + 0x10);
              } while (uVar6 != 0);
LAB_0c914512:
              uVar5 = *puVar3;
            }
            bVar9 = uVar8 < uVar5;
            uVar8 = uVar8 + 1;
          } while (bVar9);
        }
        FUN_0c913370(puVar3);
        *(undefined1 *)(iVar1 + 0x24) = 0;
        return param_4;
      }
      FUN_0ca4ef40(3,0,0x2ccdaac4,0x2cbcb2dc,0x2ce07ce8);
    }
  }
  return 0;
}


