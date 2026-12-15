// FUN_0c25b1d0 @ 0xc25b1d0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c25b1d0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined4 uStack_2c;
  
  uVar8 = FUN_0c23f2f4();
  iVar5 = (int)(uVar8 >> 0x20);
  piVar1 = (int *)uVar8;
  uVar9 = uVar8;
  if (uVar8 < 0xfffffff500000000) {
    if (iVar5 == 6) {
      return 0x600000000;
    }
    if (iVar5 == 0) {
LAB_0c25b22c:
      uVar10 = FUN_0ca9d338((int)uVar9);
    }
    else {
      if (iVar5 + 0xbU < 0x12) goto LAB_0c25b25e;
LAB_0c25b3d8:
      iVar2 = (int)(uVar9 >> 0x20);
      if (uVar9 < 0x300000000) goto LAB_0c25b22c;
      if (iVar2 + 0xbU < 0x12) {
        uVar10 = FUN_0c2217d4(param_1,iVar2,(int)uVar9,iVar2);
        iVar2 = (int)((ulonglong)uVar10 >> 0x20);
        if (iVar2 == 6) {
          uVar10 = 0x600000000;
          goto LAB_0c25b31c;
        }
        if (iVar2 + 0xbU < 0x12) {
          if (iVar2 != 0) {
            FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar10 = FUN_0ca9d338();
        }
        else {
          uVar10 = CONCAT44(iVar2 + 0x7ff8000c,(int)uVar10);
        }
      }
      else {
        uVar10 = CONCAT44(iVar2 + 0x7ff8000c,(int)uVar9);
      }
    }
    uVar6 = (uint)((ulonglong)uVar10 >> 0x20) & 0x7fffffff;
    iVar2 = FUN_0ca9d940((int)uVar10,uVar6,0xffffffff,0x7fefffff);
    if ((iVar2 != 0) || (iVar2 = FUN_0ca9d92c((int)uVar10,uVar6,0xffffffff,0x7fefffff), iVar2 != 0))
    {
      uVar10 = 0x200000000;
      goto LAB_0c25b31c;
    }
  }
  else {
    *piVar1 = *piVar1 + 1;
    if (iVar5 == -1) {
      uVar9 = FUN_0c2215b0(param_1,1,piVar1,0xffffffff,1);
      iVar2 = (int)(uVar9 >> 0x20);
      if (iVar2 == 6) {
        iVar5 = *piVar1;
        *piVar1 = iVar5 + -1;
        if (0 < iVar5 + -1) {
          return 0x600000000;
        }
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,piVar1,0xffffffff);
        return 0x600000000;
      }
      if (iVar2 == 0) goto LAB_0c25b22c;
      if (0x11 < iVar2 + 0xbU) goto LAB_0c25b3d8;
    }
  }
LAB_0c25b25e:
  uVar3 = func_0x0c5975d8(0x2cbe30a4);
  uVar10 = FUN_0c210f7c(*(undefined4 *)(param_1 + 0x10),0x2cbe30a4,uVar3);
  if ((int)uVar10 == 0) {
    uVar10 = FUN_0c2310e4(param_1,0x2cbe30a4,uVar3);
    if ((int)((ulonglong)uVar10 >> 0x20) != 6) {
      uVar10 = FUN_0c213f98(*(undefined4 *)(param_1 + 0x10),(int)uVar10);
      goto LAB_0c25b28e;
    }
    uVar10 = FUN_0c223e3c(param_1,6,piVar1,iVar5,0);
    uVar6 = (uint)((ulonglong)uVar10 >> 0x20);
  }
  else {
LAB_0c25b28e:
    iVar2 = (int)uVar10;
    uVar10 = FUN_0c223e3c(param_1,(int)((ulonglong)uVar10 >> 0x20),piVar1,iVar5,iVar2);
    uVar6 = (uint)((ulonglong)uVar10 >> 0x20);
    if (0xd3 < iVar2) {
      FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar2);
      uVar10 = CONCAT44(extraout_r1,(int)uVar10);
    }
  }
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  piVar7 = (int *)uVar10;
  if (uVar6 != 6) {
    if (uVar6 == 0xffffffff) {
      uVar4 = (uint)*(ushort *)((int)piVar7 + 6);
      if (uVar4 == 0xd) {
LAB_0c25b360:
        uVar10 = FUN_0c21b9d8(param_1,iVar2,piVar7,0xffffffff,uVar8,0x300000000,0,0,2);
        iVar2 = *piVar7;
        *piVar7 = iVar2 + -1;
        if (iVar2 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)uVar10,piVar7,0xffffffff);
        }
        goto LAB_0c25b31c;
      }
      if (uVar4 == 0x29) {
        if (*(char *)(piVar7[8] + 0x10) != '\0') goto LAB_0c25b360;
      }
      else {
        iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x44);
        if (*(int *)(iVar2 + uVar4 * 0x18 + 0x10) != 0) goto LAB_0c25b360;
      }
      FUN_0c22687c(param_1,0x2cbe30b0);
      uVar3 = extraout_r1_00;
    }
    else {
      FUN_0c22687c(param_1,0x2cbe30b0);
      uVar3 = extraout_r1_01;
      if (uVar6 < 0xfffffff5) goto LAB_0c25b316;
    }
    iVar2 = *piVar7;
    *piVar7 = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar7,uVar6);
    }
  }
LAB_0c25b316:
  uVar10 = 0x600000000;
LAB_0c25b31c:
  uStack_2c = (undefined4)(uVar9 >> 0x20);
  piVar7 = (int *)uVar9;
  if ((0xfffffff4ffffffff < uVar8) && (iVar2 = *piVar1, *piVar1 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)uVar10,piVar1,iVar5);
  }
  if ((0xfffffff4ffffffff < uVar9) && (iVar5 = *piVar7, *piVar7 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)uVar10,piVar7,uStack_2c);
    return uVar10;
  }
  return uVar10;
}


