// FUN_0c16a734 @ 0xc16a734  (thumb)

int FUN_0c16a734(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  code *pcStack_3c;
  code *pcStack_34;
  
  iVar1 = func_0x0c195d2c(param_1,0,1);
  iVar2 = func_0x0c195d2c(param_1,0,2);
  uVar6 = (uint)*(byte *)(param_2 + 3);
  if ((int)(uVar6 << 0x1e) < 0) {
    if ((*(byte *)(param_2 + 3) & 1) == 0) {
      if (iVar2 == 0x200007d1) goto LAB_0c16a782;
      goto LAB_0c16a794;
    }
    if (iVar1 == 0x200007d1) {
LAB_0c16a782:
      bVar5 = *(byte *)(param_2 + 3) & 0xfd;
      *(byte *)(param_2 + 3) = bVar5;
      uVar6 = (uint)bVar5;
      goto LAB_0c16a790;
    }
  }
  else {
LAB_0c16a790:
    if (-1 < (int)(uVar6 << 0x1f)) {
LAB_0c16a794:
      pcStack_3c = (code *)0x1c0566f5;
      pcStack_34 = (code *)0x1c056725;
      goto LAB_0c16a79c;
    }
  }
  pcStack_3c = (code *)0x1c056725;
  pcStack_34 = (code *)0x1c0566f5;
LAB_0c16a79c:
  *param_6 = 0;
  param_6[1] = 0;
  param_6[3] = 0;
  param_6[4] = 0;
  param_6[2] = 0;
  param_6[5] = 0;
  iVar2 = FUN_0c143f28(param_1,param_3);
  iVar1 = param_3;
  if (iVar2 != 0) {
    do {
      iVar3 = FUN_0c13d758(iVar2,0x60001);
      if (iVar3 == 0) {
        uVar6 = func_0x0c195d2c(iVar2,0,0x81);
        if ((uVar6 & 0xff) == 0) {
          iVar7 = (*pcStack_3c)(iVar2);
          iVar3 = param_6[2];
          if (((*(byte *)(param_2 + 3) & 2) != 0) && (param_4 < iVar3 + iVar7)) goto LAB_0c16a7fc;
          param_6[2] = iVar7 + param_5 + iVar3;
        }
        else {
          iVar3 = param_6[5];
          param_6[2] = param_6[2] + param_5;
          param_6[5] = iVar3 + 1;
          if ((int)((uint)*(byte *)(param_6 + 6) << 0x1f) < 0) {
            iVar3 = FUN_0c17a358(param_6[4],(iVar3 + 1) * 0x18);
            if (iVar3 == 0) {
              return iVar1;
            }
            *(int *)(iVar3 + param_6[5] * 0x18 + -0x18) = iVar2;
            bVar5 = *(byte *)(param_2 + 3) & 1;
            if ((*(byte *)(param_2 + 3) & 1) == 0) {
              uVar4 = 6;
            }
            else {
              uVar4 = 4;
              bVar5 = 0;
            }
            uVar4 = func_0x0c195d2c(iVar2,bVar5,uVar4);
            *(undefined4 *)(iVar3 + param_6[5] * 0x18 + -0x14) = uVar4;
            bVar5 = *(byte *)(param_2 + 3) & 1;
            if ((*(byte *)(param_2 + 3) & 1) == 0) {
              uVar4 = 7;
            }
            else {
              uVar4 = 5;
              bVar5 = 0;
            }
            uVar4 = func_0x0c195d2c(iVar2,bVar5,uVar4);
            *(undefined4 *)(iVar3 + param_6[5] * 0x18 + -0x10) = uVar4;
            *(uint *)(iVar3 + param_6[5] * 0x18 + -8) = uVar6 & 0xff;
            iVar7 = iVar3 + param_6[5] * 0x18;
            *(byte *)(iVar7 + -4) = *(byte *)(iVar7 + -4) & 0xfe;
            param_6[4] = iVar3;
          }
        }
        iVar3 = (*pcStack_34)(iVar2);
        iVar7 = *param_6;
        if (iVar7 < iVar3) {
          iVar7 = (*pcStack_34)(iVar2);
        }
        *param_6 = iVar7;
        param_6[3] = param_6[3] + 1;
      }
      if ((*(byte *)(param_2 + 3) & 4) == 0) {
        iVar3 = 1;
      }
      else {
        iVar3 = -1;
      }
      iVar1 = iVar1 + iVar3;
    } while (((-1 < iVar1) && (iVar2 = FUN_0c143f28(param_1,iVar1), iVar2 != 0)) &&
            ((iVar1 == param_3 || (iVar3 = FUN_0c13d740(iVar2,0x200000), iVar3 == 0))));
  }
  iVar3 = param_6[2];
LAB_0c16a7fc:
  if (0 < iVar3) {
    iVar3 = iVar3 - param_5;
    param_6[2] = iVar3;
  }
  if (param_6[5] != 0) {
    iVar3 = param_4;
  }
  param_6[1] = iVar3;
  if ((iVar2 != 0) && (param_3 == iVar1)) {
    iVar2 = *(int *)(**(int **)(param_1 + 8) + iVar1 * 4);
    if ((int)((uint)*(byte *)(param_2 + 3) << 0x1d) < 0) {
      iVar1 = iVar1 + -1;
    }
    else {
      iVar1 = iVar1 + 1;
    }
    if (iVar2 != 0) {
      iVar3 = (*pcStack_34)(iVar2);
      *param_6 = iVar3;
      iVar2 = (*pcStack_3c)(iVar2);
      param_6[1] = iVar2;
      param_6[3] = 1;
    }
  }
  return iVar1;
}


