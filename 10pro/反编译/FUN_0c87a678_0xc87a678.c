// FUN_0c87a678 @ 0xc87a678  (thumb)

void FUN_0c87a678(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined4 uStack_24;
  
  piVar7 = *(int **)(param_2 + 0x44);
  iVar8 = *(int *)(param_2 + 0x48);
  if (piVar7 == (int *)0x0) {
    return;
  }
  if (iVar8 == 0) {
    return;
  }
  if (piVar7[1] == 0) {
    iVar4 = *piVar7;
  }
  else {
    FUN_0c87a4a4(param_1,param_2,piVar7 + 1,iVar8 + 4);
    iVar4 = *piVar7;
  }
  if (iVar4 << 0x1f < 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0xff;
    *(undefined **)(param_1 + 4) = &UNK_0c9333b1;
    FUN_0c87a410(param_1);
    iVar4 = *piVar7;
  }
  if (-1 < iVar4 << 0x19) goto LAB_0c87a6a6;
  iVar4 = *(int *)(param_2 + 0x40);
  uStack_74 = 5;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 5;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  if (iVar4 == 0) {
    FUN_0c9089b4(1,0x2cca66e8,0x2cca66d4);
    return;
  }
  if (((*(int *)(iVar4 + 0x254) == 0) || (*(int *)(*(int *)(iVar4 + 0x254) + 0x44) == 0)) ||
     (iVar1 = FUN_0c863e5c(), iVar1 != 0)) {
    FUN_0c878aec(iVar4 + 0xdc,*(undefined4 *)(param_1 + 8));
    return;
  }
  if ((int)((uint)*(byte *)(piVar7 + 0xd) << 0x1f) < 0) {
    iVar1 = piVar7[0xf];
    if (piVar7[0xe] == 0) goto LAB_0c87a8b0;
LAB_0c87a750:
    iVar1 = FUN_0c8cbb18(iVar4,&uStack_74,iVar1);
    if (iVar1 != 0) {
      if ((int)((uint)*(byte *)(iVar8 + 0x34) << 0x1f) < 0) {
        iVar1 = *(int *)(iVar8 + 0x3c);
        if (*(int *)(iVar8 + 0x38) == 0) goto LAB_0c87a8de;
LAB_0c87a776:
        iVar1 = FUN_0c8cbb18(iVar4,&uStack_60,iVar1);
        if (iVar1 != 0) {
          uStack_44 = *(undefined4 *)(param_1 + 8);
          iStack_40 = param_2 + 0x18;
          uStack_2c = *(undefined4 *)(param_1 + 0x20);
          uStack_7c = 0;
          uStack_78 = 0;
          uStack_24 = 0;
          if (*(byte *)(param_2 + 0x18) < 9) {
            uStack_4c = *(undefined4 *)((uint)*(byte *)(param_2 + 0x18) * 4 + 0x2cdb1aac);
          }
          else {
            uStack_4c = 0x1c05a0f5;
          }
          uStack_28 = *(undefined2 *)(param_1 + 0x24);
          uStack_30 = *(undefined4 *)(param_1 + 0x1c);
          uStack_34 = *(undefined4 *)(param_1 + 0x18);
          FUN_0c8cba28(iVar4,&uStack_74,&uStack_7c,&uStack_78);
          *(undefined4 *)(param_1 + 0x10) = uStack_7c;
          uStack_3c = uStack_78;
          FUN_0c8cba28(iVar4,&uStack_60,&uStack_7c,&uStack_78);
          *(undefined4 *)(param_1 + 0x14) = uStack_7c;
          *(undefined **)(param_1 + 4) = &UNK_0c933169;
          uStack_38 = uStack_78;
          puStack_48 = &UNK_0c933191;
          FUN_0c87a410(&uStack_4c);
          FUN_0c87a410(param_1);
          iVar4 = *piVar7;
LAB_0c87a6a6:
          if (iVar4 << 0x1e < 0) {
            *(int *)(param_1 + 0x10) = (int)((float)piVar7[0x10] * 255.0);
            fVar9 = *(float *)(iVar8 + 0x40);
            *(undefined **)(param_1 + 4) = &UNK_0c93337d;
            *(int *)(param_1 + 0x14) = (int)(fVar9 * 255.0);
            FUN_0c87a410(param_1);
            iVar4 = *piVar7;
          }
          if (iVar4 << 0x1d < 0) {
            *(int *)(param_1 + 0x10) = piVar7[0x11];
            *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar8 + 0x44);
            *(undefined **)(param_1 + 4) = &UNK_0c933219;
            FUN_0c87a410(param_1);
            iVar4 = *piVar7;
          }
          if (iVar4 << 0x1c < 0) {
            *(int *)(param_1 + 0x10) = piVar7[0x12];
            uVar5 = *(undefined4 *)(iVar8 + 0x48);
            *(undefined **)(param_1 + 4) = &UNK_0c933209;
            *(undefined4 *)(param_1 + 0x14) = uVar5;
            FUN_0c87a410(param_1);
          }
          piVar6 = *(int **)(param_2 + 0x40);
          if (piVar6 == (int *)0x0) {
            return;
          }
          piVar3 = (int *)piVar6[0x6d];
          do {
            piVar2 = piVar3;
            if (piVar2 == (int *)piVar6[0x6e]) goto LAB_0c87a6e6;
            piVar3 = piVar2 + 1;
          } while (*(int *)(param_1 + 8) != *piVar2);
          iVar8 = piVar6[0x6e] - (int)piVar3;
          if (iVar8 != 0) {
            piVar2 = (int *)func_0x0c4c7d80(piVar2,piVar3,iVar8);
          }
          piVar6[0x6e] = (int)piVar2 + iVar8;
LAB_0c87a6e6:
          if (-1 < *piVar7 << 0x19) {
            return;
          }
          (**(code **)(*piVar6 + 0xdc))(piVar6,2);
          return;
        }
        if ((int)((uint)*(byte *)(iVar8 + 0x34) << 0x1f) < 0) {
          iVar1 = *(int *)(iVar8 + 0x3c);
          goto LAB_0c87a8de;
        }
      }
      else if (*(byte *)(iVar8 + 0x34) >> 1 != 0) {
        iVar1 = iVar8 + 0x35;
        goto LAB_0c87a776;
      }
      iVar1 = iVar8 + 0x35;
LAB_0c87a8de:
      FUN_0c9089b4(1,0x2cca66e8,0x2cca651c,iVar1);
      return;
    }
    if ((int)((uint)*(byte *)(piVar7 + 0xd) << 0x1f) < 0) {
      iVar1 = piVar7[0xf];
      goto LAB_0c87a8b0;
    }
  }
  else if (*(byte *)(piVar7 + 0xd) >> 1 != 0) {
    iVar1 = (int)piVar7 + 0x35;
    goto LAB_0c87a750;
  }
  iVar1 = (int)piVar7 + 0x35;
LAB_0c87a8b0:
  FUN_0c9089b4(1,0x2cca66e8,0x2cca6700,iVar1);
  return;
}


