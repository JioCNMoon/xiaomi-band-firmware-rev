// FUN_0c7f7f14 @ 0xc7f7f14  (thumb)

void FUN_0c7f7f14(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar8 = *param_3;
  iVar2 = FUN_0c7ef74c();
  iVar5 = *(int *)(iVar2 + 0x494);
  if (iVar5 < 1) {
LAB_0c7f7f5e:
    piVar7 = (int *)0x0;
  }
  else {
    if (iVar8 == *(int *)(iVar2 + 0x54)) {
      iVar5 = 0;
    }
    else {
      if (iVar5 == 1) goto LAB_0c7f7f5e;
      if (iVar8 == *(int *)(iVar2 + 0x164)) {
        iVar5 = 1;
      }
      else {
        if (iVar5 == 2) goto LAB_0c7f7f5e;
        if (iVar8 == *(int *)(iVar2 + 0x274)) {
          iVar5 = 2;
        }
        else {
          if ((iVar5 == 3) || (iVar8 != *(int *)(iVar2 + 900))) goto LAB_0c7f7f5e;
          iVar5 = 3;
        }
      }
    }
    piVar7 = (int *)(iVar2 + iVar5 * 0x110 + 0x54);
  }
  if (0 < iRam20113e0c) {
    if (iVar8 == iRam20113d94) {
      iVar2 = 0;
    }
    else {
      if (iRam20113e0c == 1) goto LAB_0c7f7f98;
      if (iVar8 == iRam20113db4) {
        iVar2 = 1;
      }
      else {
        if (iRam20113e0c == 2) goto LAB_0c7f7f98;
        if (iVar8 == iRam20113dd4) {
          iVar2 = 2;
        }
        else {
          if ((iRam20113e0c == 3) || (iVar8 != iRam20113df4)) goto LAB_0c7f7f98;
          iVar2 = 3;
        }
      }
    }
    iVar5 = iVar2 * 0x20;
    if (piVar7 != (int *)0x0) {
      if ((char)piVar7[2] == '\0') {
        fVar11 = fRam200e7b60;
        if (((fRam200e7b60 != 999.0) && (fVar11 = fRam200e7b5c, fRam200e7b5c != 999.0)) &&
           (fVar11 = fRam200e7b58, fRam200e7b58 != 999.0)) {
          FUN_0c7ef74c();
          fVar11 = (float)FUN_0c7ef760(fRam200e7b60,fRam200e7b5c,fRam200e7b58);
        }
        if ((float)(longlong)*piVar7 <= fVar11) {
          FUN_0c7f7e6c();
        }
        *(undefined1 *)(iVar5 + 0x20113d91) = 1;
        return;
      }
      iVar8 = FUN_0c7ef74c();
      iStack_40 = *(int *)(iVar8 + 0x48);
      iVar10 = *(int *)(iVar5 + 0x20113d8c);
      iVar9 = *(int *)(iVar8 + 0x4c);
      iVar6 = *(int *)(iVar8 + 0x50);
      fVar11 = fRam200e7b60;
      if (((fRam200e7b60 != 999.0) && (fVar11 = fRam200e7b5c, fRam200e7b5c != 999.0)) &&
         (fVar11 = fRam200e7b58, fRam200e7b58 != 999.0)) {
        FUN_0c7ef74c();
        fVar11 = (float)FUN_0c7ef760(fRam200e7b60,fRam200e7b5c,fRam200e7b58);
      }
      iVar4 = *(int *)(iVar5 + 0x20113d9c);
      if (iVar4 < iVar9) {
        *(float *)((iVar4 + iVar2 * 8) * 4 + 0x20113da0) = fVar11;
        *(int *)(iVar5 + 0x20113d9c) = iVar4 + 1;
        if (iVar9 <= iVar4 + 1) goto LAB_0c7f80a2;
      }
      else {
LAB_0c7f80a2:
        if (iVar9 < 1) {
          uVar3 = 0;
        }
        else {
          fVar11 = (float)(longlong)*(int *)(iVar8 + iVar10 * 0x110 + 0x54);
          uVar3 = (uint)(fVar11 <= *(float *)(iVar5 + 0x20113da0));
          if (iVar9 != 1) {
            if (fVar11 <= *(float *)(iVar5 + 0x20113da4)) {
              uVar3 = uVar3 + 1;
            }
            if ((iVar9 != 2) && (fVar11 <= *(float *)(iVar5 + 0x20113da8))) {
              uVar3 = uVar3 + 1;
            }
          }
        }
        *(undefined4 *)(iVar5 + 0x20113d9c) = 0;
        if ((int)uVar3 < iVar6) {
          FUN_0ca4ef40(6,0,0x2cca80b8,0x2cc85440,0x2cde9c8c,
                       *(undefined4 *)(iVar8 + iVar10 * 0x110 + 0x54),uVar3,iVar6);
          *(undefined1 *)(iVar5 + 0x20113d90) = 0;
          *(undefined4 *)(iVar5 + 0x20113d98) = 1;
          uVar1 = CONCAT44(uRam20113e28._4_4_,(undefined4)uRam20113e28);
          goto LAB_0c7f7faa;
        }
        iVar8 = iVar8 + iVar10 * 0x110;
        if (*(int *)(iVar5 + 0x20113d98) != 1) {
          FUN_0ca4ef40(6,0,0x2cca807c,0x2cc85440,0x2cde9c8c,*(undefined4 *)(iVar8 + 0x54));
          FUN_0c7f7e6c(*(undefined4 *)(iVar8 + 0x54));
          *(undefined1 *)(iVar5 + 0x20113d91) = 1;
          return;
        }
        FUN_0ca4ef40(6,0,0x2cca8040,0x2cc85440,0x2cde9c8c,*(undefined4 *)(iVar8 + 0x54),
                     *(undefined4 *)(iVar8 + 0x58));
        *(undefined4 *)(iVar5 + 0x20113d98) = 2;
        iStack_40 = *(int *)(iVar8 + 0x58);
      }
      iStack_38 = iVar5 + 0x20113d94;
      iStack_3c = iStack_40 >> 0x1f;
      uStack_2c = 0;
      uStack_30 = 0;
      uStack_34 = 0xc7f7f15;
      uRam20113e28 = FUN_0c8ed49c(&iStack_40);
      uVar3 = (uint)((ulonglong)uRam20113e28 >> 0x20);
      uVar1 = uRam20113e28;
      if (uVar3 == 0 && (5 < (uint)uRam20113e28) <= uVar3) {
        FUN_0ca4ef40(3,0,0x2cca8018,0x2cc85440,0x2cde9cb8);
        uVar1 = uRam20113e28;
      }
      goto LAB_0c7f7faa;
    }
  }
LAB_0c7f7f98:
  FUN_0ca4ef40(4,0,0x2cca7fd8,0x2cc85440,0x2cde9ca0,iVar8);
  uVar1 = CONCAT44(uRam20113e28._4_4_,(undefined4)uRam20113e28);
LAB_0c7f7faa:
  uRam20113e28._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam20113e28._0_4_ = (undefined4)uVar1;
  return;
}


