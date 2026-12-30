// FUN_0c286a54 @ 0xc286a54  (thumb)

void FUN_0c286a54(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int unaff_r4;
  int unaff_r5;
  int iVar10;
  int unaff_r7;
  int *unaff_r8;
  int iVar11;
  int *unaff_r9;
  int *unaff_r10;
  int in_r12;
  
  lVar1 = (longlong)*(int *)(unaff_r7 + 0x18) *
          (longlong)((in_r12 - *(int *)(unaff_r7 + 0x10)) + 0x10 >> 5);
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  iVar3 = FUN_0c27d8e4((param_4 + param_1 + 0x8000U >> 0x10 |
                       (param_3 + (uint)CARRY4(param_4,param_1 + 0x8000U)) * 0x10000) -
                       ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000));
  iVar8 = *unaff_r9;
  iVar5 = *unaff_r8;
  *(int *)(unaff_r7 + 0x18) = iVar8;
  lVar1 = (longlong)(iVar8 - iVar5) * (longlong)iVar3;
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  uVar9 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  iVar10 = unaff_r8[1];
  iVar11 = unaff_r9[1];
  iVar8 = iVar5 + uVar9;
  lVar1 = (longlong)(iVar11 - iVar10) * (longlong)iVar3;
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  uVar4 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  iVar3 = iVar10 + uVar4;
  *(int *)(unaff_r7 + 0x20) = iVar3;
  if (iVar5 == *(int *)(unaff_r7 + 0x18)) {
    if ((int)uVar9 < 0) {
      uVar9 = -uVar9;
    }
    if ((int)uVar9 < *(int *)(unaff_r4 + 0xdb4)) {
      iVar8 = iVar5;
    }
  }
  if (iVar10 == iVar11) {
    if ((int)uVar4 < 0) {
      uVar4 = -uVar4;
    }
    iVar5 = *(int *)(unaff_r7 + 0x20);
    if ((int)uVar4 < *(int *)(unaff_r4 + 0xdb4)) {
      iVar3 = iVar10;
      iVar5 = iVar10;
    }
    *(int *)(unaff_r7 + 0x20) = iVar5;
  }
  iVar5 = *unaff_r10;
  if (*(int *)(unaff_r7 + 0xc) == iVar5) {
    iVar10 = iVar8 - iVar5;
    if (iVar10 < 0) {
      iVar10 = iVar5 - iVar8;
    }
    if (iVar10 < *(int *)(unaff_r4 + 0xdb4)) {
      iVar8 = iVar5;
    }
  }
  iVar10 = unaff_r10[1];
  if (*(int *)(unaff_r7 + 8) == iVar10) {
    iVar6 = iVar3 - iVar10;
    if (iVar6 < 0) {
      iVar6 = iVar10 - iVar3;
    }
    iVar3 = *(int *)(unaff_r7 + 0x20);
    if (iVar6 < *(int *)(unaff_r4 + 0xdb4)) {
      iVar3 = iVar10;
    }
    *(int *)(unaff_r7 + 0x20) = iVar3;
  }
  iVar3 = iVar8 - (*(int *)(unaff_r7 + 0x18) + iVar5) / 2;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  if (*(int *)(unaff_r4 + 0xdb0) < iVar3) {
LAB_0c286bc8:
    iVar3 = *(int *)(unaff_r4 + 0xde4);
    uVar7 = *(undefined4 *)(unaff_r4 + 0xdd4);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r4 + 0xdd0);
    *(undefined4 *)(unaff_r7 + 0x30) = uVar7;
    if (iVar3 != 2) {
      if (iVar3 == 4) {
        bVar2 = false;
LAB_0c286bec:
        *(undefined4 *)(unaff_r7 + 0x4c) = 4;
        FUN_0c2854b0();
        FUN_0c2854b0();
        FUN_0c2854b0();
        (**(code **)(*(int *)(unaff_r5 + 4) + 0xc))(*(int *)(unaff_r5 + 4),unaff_r7 + 0x2c);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x48);
        *(undefined4 *)(unaff_r4 + 0xdd0) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(unaff_r4 + 0xdd4) = uVar7;
        goto LAB_0c286c4c;
      }
      if (*(int *)(unaff_r7 + 0x24) == 0) goto LAB_0c286c5e;
LAB_0c2869ec:
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      goto LAB_0c2869f0;
    }
    bVar2 = false;
LAB_0c286c8a:
    *(undefined4 *)(unaff_r7 + 0x4c) = 2;
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      FUN_0c2854b0();
      if (*(int *)(unaff_r7 + 0x2c) == *(int *)(unaff_r7 + 0x34)) {
LAB_0c286ce2:
        if (*(int *)(unaff_r7 + 0x30) == *(int *)(unaff_r7 + 0x38)) goto LAB_0c286c4c;
      }
    }
    else {
      FUN_0c2854b0();
      if (*(int *)(unaff_r7 + 0x2c) == *(int *)(unaff_r7 + 0x34)) goto LAB_0c286ce2;
    }
    (**(code **)(*(int *)(unaff_r5 + 4) + 4))(*(int *)(unaff_r5 + 4),unaff_r7 + 0x2c);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r4 + 0xdd0) = *(undefined4 *)(unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r4 + 0xdd4) = uVar7;
LAB_0c286c4c:
    if (bVar2) goto LAB_0c286bba;
    if (*(int *)(unaff_r7 + 0x24) != 0) goto LAB_0c2869ec;
LAB_0c286c5e:
    FUN_0c2854b0();
    if (*(int *)(unaff_r7 + 0x34) == *(int *)(unaff_r4 + 0xdd0)) goto LAB_0c286c78;
LAB_0c286a0c:
    uVar7 = *(undefined4 *)(unaff_r4 + 0xdd4);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r4 + 0xdd0);
    *(undefined4 *)(unaff_r7 + 0x30) = uVar7;
    iVar3 = *(int *)(unaff_r5 + 4);
    *(undefined4 *)(unaff_r7 + 0x4c) = 2;
    (**(code **)(iVar3 + 4))(iVar3,(undefined4 *)(unaff_r7 + 0x2c));
    uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r4 + 0xdd0) = *(undefined4 *)(unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r4 + 0xdd4) = uVar7;
  }
  else {
    iVar5 = *(int *)(unaff_r7 + 0x20);
    iVar3 = iVar5 - (iVar11 + iVar10) / 2;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (*(int *)(unaff_r4 + 0xdb0) < iVar3) goto LAB_0c286bc8;
    *unaff_r9 = iVar8;
    unaff_r9[1] = iVar5;
    iVar3 = *(int *)(unaff_r4 + 0xde4);
    uVar7 = *(undefined4 *)(unaff_r4 + 0xdd4);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r4 + 0xdd0);
    *(undefined4 *)(unaff_r7 + 0x30) = uVar7;
    if (iVar3 == 2) {
      bVar2 = true;
      goto LAB_0c286c8a;
    }
    if (iVar3 == 4) {
      bVar2 = true;
      goto LAB_0c286bec;
    }
LAB_0c286bba:
    if (*(int *)(unaff_r7 + 0x24) == 0) goto LAB_0c286bce;
LAB_0c2869f0:
    FUN_0c2854b0();
    if (*(int *)(unaff_r7 + 0x34) != *(int *)(unaff_r4 + 0xdd0)) goto LAB_0c286a0c;
LAB_0c286c78:
    if (*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r4 + 0xdd4)) goto LAB_0c286a0c;
  }
  if (*(int *)(unaff_r7 + 0x24) == 0) {
    return;
  }
LAB_0c286bce:
  iVar3 = *(int *)(unaff_r7 + 0x20);
  *unaff_r10 = iVar8;
  unaff_r10[1] = iVar3;
  return;
}


