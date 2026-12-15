// FUN_0c5574d0 @ 0xc5574d0  (thumb)

undefined4 FUN_0c5574d0(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  bool bVar12;
  char cStack_49;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 auStack_38 [2];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  puVar1 = (uint *)FUN_0ca46f2c(*(undefined4 *)(param_1 + 4),0x2ccd8730);
  if (puVar1 == (uint *)0x0) {
    uVar2 = FUN_0ca4ef40(4,0,0x2cc2f14c,0x2cc2ef2c,*(undefined4 *)(param_1 + 4));
    return uVar2;
  }
  uVar2 = FUN_0ca4686c();
  uStack_30 = 0;
  uStack_28 = 0;
  auStack_38[0] = 0;
  uStack_20 = 0;
  iVar3 = FUN_0ca26840(uVar2,0xc,auStack_38);
  if (-1 < iVar3) {
LAB_0c557516:
    while( true ) {
      iVar3 = FUN_0ca47178(&cStack_49,1,1,puVar1);
      if (iVar3 != 1) {
        iVar3 = FUN_0ca47c08(puVar1);
        if (iVar3 == 0) {
          puVar5 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1d8,0x2cc2ef2c,*puVar5);
        }
        else {
          FUN_0ca4ef40(6,0,0x2cc2f1c8,0x2cc2ef2c);
        }
        uStack_20 = 0;
        uStack_30 = 0;
        uStack_28 = 0;
        auStack_38[0] = 2;
        iVar3 = FUN_0ca26840(uVar2,0xb,auStack_38);
        if (iVar3 < 0) {
          puVar5 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1ec,0x2cc2ef2c,*puVar5);
        }
        FUN_0ca47014(puVar1);
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x1c) = *(undefined4 *)(*(int *)(param_1 + 8) + 8);
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x20) = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc)
        ;
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x24) =
             *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) =
             *(undefined4 *)(*(int *)(param_1 + 8) + 0x14);
        uVar2 = FUN_0ca4ef40(6,0,0x2cc2f210,0x2cc2ef2c,*(undefined4 *)(param_1 + 4));
        return uVar2;
      }
      if (cStack_49 != '\x01') break;
      iVar3 = FUN_0ca47178(&uStack_40,1,8,puVar1);
      if (iVar3 != 8) {
        puVar5 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f220,*puVar5);
        break;
      }
      puVar5 = *(undefined4 **)(param_1 + 8);
      *puVar5 = uStack_40;
      puVar5[1] = uStack_3c;
    }
    if (cStack_49 == '\x02') {
      iVar3 = FUN_0ca47178(&uStack_48,1,4,puVar1);
      if (iVar3 == 4) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 8) = uStack_48;
        goto LAB_0c557516;
      }
      puVar5 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar5);
    }
    if (cStack_49 == '\x04') {
      iVar3 = FUN_0ca47178(&uStack_44,1,4,puVar1);
      if (iVar3 == 4) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = uStack_44;
        goto LAB_0c557516;
      }
      puVar5 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cbbe15c,*puVar5);
    }
    if (cStack_49 == '\x05') {
      iVar3 = FUN_0ca47178(&uStack_44,1,4,puVar1);
      if (iVar3 == 4) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x10) = uStack_44;
        goto LAB_0c557516;
      }
      puVar5 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cbbe15c,*puVar5);
    }
    if (cStack_49 == '\x06') {
      iVar3 = FUN_0ca47178(&uStack_44,1,4,puVar1);
      if (iVar3 == 4) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = uStack_44;
        goto LAB_0c557516;
      }
      puVar5 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cbbe15c,*puVar5);
    }
    if (cStack_49 == '\n') {
      iVar3 = FUN_0ca47178(&uStack_48,1,4,puVar1);
      if (iVar3 == 4) {
        *(char *)(*(int *)(param_1 + 8) + 0x18) = (char)uStack_48;
      }
      else {
        puVar5 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar5);
      }
    }
    goto LAB_0c557516;
  }
  piVar4 = (int *)FUN_0ca40254();
  if (*piVar4 == 0x23) {
    FUN_0ca4ef40(3,0,0x2cc2f164,0x2cc2ef2c);
  }
  else {
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(4,0,0x2cc2f190,0x2cc2ef2c,*puVar5);
  }
  if (puVar1 == (uint *)0x0) {
    uVar2 = 0x16;
  }
  else {
    iVar3 = FUN_0ca479c0();
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar2 = *puVar5;
    puVar6 = (uint *)FUN_0ca47eb0(0);
    if (((puVar1 != puVar6) && (puVar6 = (uint *)FUN_0ca47eb0(1), puVar1 != puVar6)) &&
       (puVar6 = (uint *)FUN_0ca47eb0(2), puVar1 != puVar6)) {
      puVar6 = (uint *)FUN_0ca47e90();
      uVar9 = *(uint *)(iRam200b8060 + 0x34);
      uVar7 = *puVar6;
      while( true ) {
        bVar12 = uVar7 == 0x7fffffff;
        if ((bVar12) && (bVar12 = (bool)hasExclusiveAccess(puVar6), bVar12)) {
          *puVar6 = uVar9;
        }
        if (((bVar12) || (uVar7 = FUN_0ca67ca8(puVar6), -1 < (int)uVar7)) ||
           ((uVar7 != 0xfffffffc && (uVar7 != 0xffffff83)))) break;
        uVar9 = *(uint *)(iRam200b8060 + 0x34);
        uVar7 = *puVar6;
      }
      puVar10 = (uint *)puVar6[0x67];
      if (puVar10 != (uint *)0x0) {
        if (puVar10 != puVar1) {
          uVar7 = 0;
          puVar11 = (uint *)*puVar10;
          do {
            if (puVar11 == puVar1) {
              if (puVar6[0x67] != 0) {
                if (puVar1 == (uint *)puVar6[0x68]) {
                  uVar9 = 0;
                }
                else {
                  uVar9 = *puVar1;
                }
                if (puVar1 == (uint *)puVar6[0x68]) {
                  puVar6[0x68] = (uint)puVar10;
                }
                *puVar10 = uVar9;
                *puVar1 = 0;
                puVar11 = (uint *)*puVar10;
                goto joined_r0x0ca47084;
              }
            }
            else {
joined_r0x0ca47084:
              if (puVar11 == (uint *)0x0) goto LAB_0ca470ca;
            }
            puVar10 = puVar11;
            puVar11 = (uint *)*puVar11;
          } while( true );
        }
        puVar6[0x67] = *puVar1;
        if ((uint *)puVar6[0x68] == puVar1) {
          puVar6[0x68] = 0;
        }
        else {
          *puVar1 = 0;
        }
      }
LAB_0ca470ca:
      puVar6[0x69] = puVar6[0x69] - 1;
      ExclusiveAccess(puVar6);
      bVar12 = *puVar6 != (*puVar6 & 0x7fffffff);
      if (!bVar12) {
        *puVar6 = 0x7fffffff;
        uVar7 = 0;
      }
      if (bVar12 || uVar7 != 0) {
        FUN_0ca67ffc(puVar6);
      }
      if ((code *)puVar1[9] == (code *)0x0) {
        iVar8 = FUN_0ca2661c(puVar1[10]);
      }
      else {
        iVar8 = (*(code *)puVar1[9])();
      }
      if (iVar3 == 0) {
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar2 = *puVar5;
        iVar3 = iVar8;
      }
      FUN_0ca4284c(puVar1 + 1);
      if ((puVar1[0xb] != 0) && (-1 < (int)((uint)*(byte *)((int)puVar1 + 0x7e) << 0x1c))) {
        FUN_0ca57f88();
      }
      FUN_0ca57f88(puVar1);
    }
    if (iVar3 == 0) {
      return 0;
    }
  }
  puVar5 = (undefined4 *)FUN_0ca40254();
  *puVar5 = uVar2;
  return 0xffffffff;
}


