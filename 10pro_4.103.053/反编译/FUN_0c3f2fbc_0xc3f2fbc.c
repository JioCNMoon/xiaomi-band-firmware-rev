// FUN_0c3f2fbc @ 0xc3f2fbc  (thumb)

void FUN_0c3f2fbc(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  float fVar8;
  undefined4 uStack_84;
  undefined4 uStack_80;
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
  undefined *puStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined4 uStack_2c;
  
  piVar6 = *(int **)(param_2 + 0x44);
  iVar7 = *(int *)(param_2 + 0x48);
  if (piVar6 == (int *)0x0) {
    return;
  }
  if (iVar7 == 0) {
    return;
  }
  if (piVar6[1] == 0) {
    iVar3 = *piVar6;
  }
  else {
    FUN_0c3f2de4(param_1,param_2,piVar6 + 1,iVar7 + 4);
    iVar3 = *piVar6;
  }
  if (iVar3 << 0x1f < 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0xff;
    *(undefined **)(param_1 + 4) = &UNK_0c3eb9d1;
    FUN_0c3f2d4c(param_1);
    iVar3 = *piVar6;
  }
  if (-1 < iVar3 << 0x19) goto LAB_0c3f2fe6;
  piVar5 = *(int **)(param_2 + 0x40);
  uStack_7c = 5;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 5;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  if (piVar5 == (int *)0x0) {
    FUN_0c45f594(1,0x2cc1baa8,0x2cc1ba94);
    return;
  }
  if (((piVar5[0x29] == 0) || (*(int *)(piVar5[0x29] + 0x48) == 0)) ||
     (iVar3 = FUN_0c3e4bbc(), iVar3 != 0)) {
    if (*(code **)(*piVar5 + 0x19c) == (code *)&UNK_0c3e8a3d) {
      iVar3 = piVar5[0x1a];
      if (iVar3 != 0) {
LAB_0c3f308c:
        FUN_0c3f1380(iVar3,*(undefined4 *)(param_1 + 8));
        return;
      }
    }
    else {
      iVar3 = (**(code **)(*piVar5 + 0x19c))(piVar5);
      if (iVar3 != 0) {
        if (*(code **)(*piVar5 + 0x19c) == (code *)&UNK_0c3e8a3d) {
          iVar3 = piVar5[0x1a];
        }
        else {
          iVar3 = (**(code **)(*piVar5 + 0x19c))(piVar5);
        }
        goto LAB_0c3f308c;
      }
    }
  }
  if ((int)((uint)*(byte *)(piVar6 + 0xd) << 0x1f) < 0) {
    iVar3 = piVar6[0xf];
    if (piVar6[0xe] == 0) goto LAB_0c3f3214;
LAB_0c3f30e4:
    iVar3 = FUN_0c439cd0(piVar5,&uStack_7c,iVar3);
    if (iVar3 != 0) {
      if ((int)((uint)*(byte *)(iVar7 + 0x34) << 0x1f) < 0) {
        iVar3 = *(int *)(iVar7 + 0x3c);
        if (*(int *)(iVar7 + 0x38) == 0) goto LAB_0c3f3262;
LAB_0c3f3108:
        iVar3 = FUN_0c439cd0(piVar5,&uStack_68,iVar3);
        if (iVar3 != 0) {
          uStack_4c = *(undefined4 *)(param_1 + 8);
          iStack_48 = param_2 + 0x18;
          uStack_34 = *(undefined4 *)(param_1 + 0x20);
          uStack_84 = 0;
          uStack_80 = 0;
          uStack_2c = 0;
          if (*(byte *)(param_2 + 0x18) < 9) {
            uStack_54 = *(undefined4 *)((uint)*(byte *)(param_2 + 0x18) * 4 + 0x2cdaa058);
          }
          else {
            uStack_54 = 0x1c05e571;
          }
          uStack_30 = *(undefined2 *)(param_1 + 0x24);
          uStack_38 = *(undefined4 *)(param_1 + 0x1c);
          uStack_3c = *(undefined4 *)(param_1 + 0x18);
          FUN_0c439cb8(piVar5,&uStack_7c,&uStack_84,&uStack_80);
          *(undefined4 *)(param_1 + 0x10) = uStack_84;
          uStack_44 = uStack_80;
          FUN_0c439cb8(piVar5,&uStack_68,&uStack_84,&uStack_80);
          *(undefined4 *)(param_1 + 0x14) = uStack_84;
          *(undefined **)(param_1 + 4) = &UNK_0c3ebd19;
          uStack_40 = uStack_80;
          puStack_50 = &UNK_0c3ebd7d;
          FUN_0c3f2d4c(&uStack_54);
          FUN_0c3f2d4c(param_1);
          iVar3 = *piVar6;
LAB_0c3f2fe6:
          if (iVar3 << 0x1e < 0) {
            *(int *)(param_1 + 0x10) = (int)((float)piVar6[0x10] * 255.0);
            fVar8 = *(float *)(iVar7 + 0x40);
            *(undefined **)(param_1 + 4) = &UNK_0c3eb979;
            *(int *)(param_1 + 0x14) = (int)(fVar8 * 255.0);
            FUN_0c3f2d4c(param_1);
            iVar3 = *piVar6;
          }
          if (iVar3 << 0x1d < 0) {
            *(int *)(param_1 + 0x10) = piVar6[0x11];
            uVar4 = *(undefined4 *)(iVar7 + 0x44);
            *(undefined **)(param_1 + 4) = &UNK_0c3eb7f5;
            *(undefined4 *)(param_1 + 0x14) = uVar4;
            FUN_0c3f2d4c(param_1);
            iVar3 = *piVar6;
          }
          if (iVar3 << 0x1c < 0) {
            *(int *)(param_1 + 0x10) = piVar6[0x12];
            uVar4 = *(undefined4 *)(iVar7 + 0x48);
            *(undefined **)(param_1 + 4) = &UNK_0c3eb7d9;
            *(undefined4 *)(param_1 + 0x14) = uVar4;
            FUN_0c3f2d4c(param_1);
          }
          piVar5 = *(int **)(param_2 + 0x40);
          if (piVar5 == (int *)0x0) {
            return;
          }
          if (*(code **)(*piVar5 + 0x19c) == (code *)&UNK_0c3e8a3d) {
            iVar7 = piVar5[0x1a];
          }
          else {
            iVar7 = (**(code **)(*piVar5 + 0x19c))(piVar5);
          }
          piVar2 = *(int **)(iVar7 + 0xd8);
          do {
            piVar1 = piVar2;
            if (*(int **)(iVar7 + 0xdc) == piVar1) {
              iVar7 = *piVar6;
              goto joined_r0x0c3f3030;
            }
            piVar2 = piVar1 + 1;
          } while (*(int *)(param_1 + 8) != *piVar1);
          iVar3 = (int)*(int **)(iVar7 + 0xdc) - (int)piVar2;
          if (iVar3 != 0) {
            piVar1 = (int *)func_0x0c595c58(piVar1,piVar2,iVar3);
          }
          *(int *)(iVar7 + 0xdc) = (int)piVar1 + iVar3;
          iVar7 = *piVar6;
joined_r0x0c3f3030:
          if (-1 < iVar7 << 0x19) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x0c3f3044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar5 + 0xe4))(piVar5,2);
          return;
        }
        if ((int)((uint)*(byte *)(iVar7 + 0x34) << 0x1f) < 0) {
          iVar3 = *(int *)(iVar7 + 0x3c);
          goto LAB_0c3f3262;
        }
      }
      else if (*(byte *)(iVar7 + 0x34) >> 1 != 0) {
        iVar3 = iVar7 + 0x35;
        goto LAB_0c3f3108;
      }
      iVar3 = iVar7 + 0x35;
LAB_0c3f3262:
      FUN_0c45f594(1,0x2cc1baa8,0x2cc1b8e4,iVar3);
      return;
    }
    if ((int)((uint)*(byte *)(piVar6 + 0xd) << 0x1f) < 0) {
      iVar3 = piVar6[0xf];
      goto LAB_0c3f3214;
    }
  }
  else if (*(byte *)(piVar6 + 0xd) >> 1 != 0) {
    iVar3 = (int)piVar6 + 0x35;
    goto LAB_0c3f30e4;
  }
  iVar3 = (int)piVar6 + 0x35;
LAB_0c3f3214:
  FUN_0c45f594(1,0x2cc1baa8,0x2cc1bac0,iVar3);
  return;
}


