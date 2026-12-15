// FUN_0c246d40 @ 0xc246d40  (thumb)

int * FUN_0c246d40(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined8 uStack_38;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  if (param_4 == 2) {
    uVar8 = func_0x0c5975d8(0x2cc302c0);
    uVar11 = FUN_0c2310e4(param_1,0x2cc302c0,uVar8);
    goto FUN_0c246808;
  }
  if (param_4 == 3) {
    uVar8 = func_0x0c5975d8(0x2cbf9a18);
    uVar11 = FUN_0c2310e4(param_1,0x2cbf9a18,uVar8);
    goto FUN_0c246808;
  }
  uVar10 = FUN_0c23f2f4();
  iVar2 = (int)(uVar10 >> 0x20);
  piVar3 = (int *)uVar10;
  if (iVar2 == 6) {
    return piVar3;
  }
  uStack_38 = uVar10;
  if (iVar2 == -1) {
    uVar9 = FUN_0c226a2c(param_1,0xffffffff,piVar3,0xffffffff);
    uStack_30 = (uint)uVar9;
    if ((int)uStack_30 < 0) {
      iVar2 = *piVar3;
      *piVar3 = iVar2 + -1;
      if (0 < iVar2 + -1) {
        return (int *)0x0;
      }
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar9 >> 0x20),piVar3,0xffffffff
                  );
      return (int *)0x0;
    }
    if (uStack_30 == 0) {
      uVar7 = (uint)*(ushort *)((int)piVar3 + 6);
      if (uVar7 == 0xd) {
        iStack_40 = 0xce;
        uVar11 = FUN_0c223e3c(param_1,0xce,piVar3,0xffffffff);
        uVar8 = 0x9c;
        goto LAB_0c246e00;
      }
      if (uVar7 == 0x29) {
        if (*(char *)(piVar3[8] + 0x10) != '\0') goto LAB_0c246efa;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x10);
        if (*(int *)(*(int *)(iVar4 + 0x44) + uVar7 * 0x18 + 0x10) != 0) {
LAB_0c246efa:
          uVar8 = 0x9c;
          goto LAB_0c246de6;
        }
        if ((uVar7 < 0x13) && ((int)((0x40778U >> (uVar7 & 0xff)) << 0x1f) < 0)) goto LAB_0c246d7c;
      }
      uStack_30 = 0;
      iStack_40 = 0xce;
      uVar11 = FUN_0c223e3c(param_1,0xce,piVar3,0xffffffff);
      uVar8 = 0x91;
    }
    else {
      uVar8 = 0x92;
LAB_0c246de6:
      uStack_30 = 0;
      iStack_40 = 0xce;
      uVar11 = FUN_0c223e3c(param_1,0xce,piVar3,0xffffffff);
    }
LAB_0c246e00:
    uVar5 = (undefined4)(uVar11 >> 0x20);
    iVar4 = *piVar3;
    *piVar3 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      uStack_24 = uVar5;
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar5,piVar3,iVar2);
      uVar11 = CONCAT44(uStack_24,(int)uVar11);
    }
  }
  else {
    uVar7 = (uint)*(ushort *)((int)piVar3 + 6);
    if ((uVar7 < 0x13) && ((int)((0x40778U >> (uVar7 & 0xff)) << 0x1f) < 0)) {
      iVar4 = *(int *)(param_1 + 0x10);
LAB_0c246d7c:
      uVar8 = *(undefined4 *)(*(int *)(iVar4 + 0x44) + uVar7 * 0x18 + 4);
    }
    else {
      uVar8 = 0x91;
    }
    uStack_30 = 0;
    iStack_40 = 0xce;
    uVar11 = FUN_0c223e3c(param_1,0xce,piVar3,iVar2);
    if (0xfffffff4ffffffff < uVar10) goto LAB_0c246e00;
  }
  iVar2 = (int)(uVar11 >> 0x20);
  piVar3 = (int *)uVar11;
  if (iVar2 == 6) {
    return (int *)0x0;
  }
  if (iVar2 != -7) {
    if ((0xfffffff4ffffffff < uVar11) && (iVar4 = *piVar3, *piVar3 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar2,piVar3,iVar2);
    }
    uVar11 = FUN_0c231374(param_1,uVar8,1);
  }
FUN_0c246808:
  iVar2 = (int)(uVar11 >> 0x20);
  piVar3 = (int *)uVar11;
  if (iVar2 == -7) {
    uVar10 = CONCAT44(0xfffffff9,piVar3);
  }
  else {
    uVar8 = 0;
    uVar10 = FUN_0c21a550();
    iVar4 = (int)(uVar10 >> 0x20);
    if ((0xfffffff4ffffffff < uVar11) && (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar4,piVar3,iVar2,uVar8);
    }
    if (iVar4 == 6) {
      return (int *)0x0;
    }
  }
  uVar5 = (undefined4)(uVar10 >> 0x20);
  piVar3 = (int *)uVar10;
  iVar2 = func_0x0c5975d8(0x2cbe2b64);
  iVar4 = func_0x0c5975d8(0x2cbefbd8);
  bVar1 = *(byte *)((int)piVar3 + 7) >> 7;
  uStack_30 = (uint)bVar1;
  uVar7 = (piVar3[1] & 0x7fffffffU) + iVar2 + iVar4;
  uStack_38._0_4_ = 0;
  uStack_2c = 0;
  iStack_40 = param_1;
  uStack_38._4_4_ = uVar7;
  uVar9 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                    (*(undefined4 **)(param_1 + 0x10) + 4,(0x11 - uStack_30) + (uVar7 << uStack_30))
  ;
  uVar8 = (undefined4)((ulonglong)uVar9 >> 0x20);
  puStack_3c = (undefined4 *)uVar9;
  if (puStack_3c == (undefined4 *)0x0) {
    iVar2 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar2 + 0x88) == '\0') {
      *(undefined1 *)(iVar2 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar2 + 0x88) = 0;
      uVar8 = extraout_r1_00;
      if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar2 + 0xdc))(param_1);
        uVar8 = extraout_r1_01;
      }
    }
    puStack_3c = (undefined4 *)0x0;
    if ((0xfffffff4ffffffff < uVar10) && (iVar2 = *piVar3, *piVar3 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar8,piVar3,uVar5);
    }
    return (int *)0x0;
  }
  *puStack_3c = 1;
  uVar7 = puStack_3c[1] & 0x80000000 | uVar7 & 0x7fffffff;
  puStack_3c[1] = uVar7;
  puStack_3c[2] = 0;
  puStack_3c[3] = 0;
  *(byte *)((int)puStack_3c + 7) = (byte)(uVar7 >> 0x18) & 0x7f | bVar1 << 7;
  FUN_0c22e870(&iStack_40,0x2cbe2b64,iVar2);
  if ((piVar3[1] & 0x7fffffffU) != 0) {
    if (*(char *)((int)piVar3 + 7) < '\0') {
      FUN_0c22e7bc(&iStack_40,piVar3,0,piVar3[1] & 0x7fffffffU);
    }
    else {
      FUN_0c22e870(&iStack_40,piVar3 + 4);
    }
  }
  FUN_0c22e870(&iStack_40,0x2cbefbd8,iVar4);
  if ((0xfffffff4ffffffff < uVar10) && (iVar2 = *piVar3, *piVar3 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1,piVar3,uVar5);
  }
  piVar3 = (int *)FUN_0c212220(&iStack_40);
  return piVar3;
}


