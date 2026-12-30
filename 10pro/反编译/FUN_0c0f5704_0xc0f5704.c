// FUN_0c0f5704 @ 0xc0f5704  (thumb)

int FUN_0c0f5704(undefined4 *param_1,undefined4 param_2,byte param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  bool bVar12;
  undefined8 uVar13;
  uint uStack_90;
  undefined4 auStack_8c [2];
  char *pcStack_84;
  char *pcStack_80;
  byte bStack_7a;
  byte bStack_79;
  undefined4 uStack_78;
  uint uStack_70;
  int iStack_40;
  char cStack_31;
  undefined4 uStack_30;
  
  if (param_1 == (undefined4 *)0x0) {
    return 9;
  }
  bVar8 = param_3 & 0x3f;
  auStack_8c[0] = param_2;
  iVar3 = FUN_0c0f24c4(auStack_8c,&pcStack_84,bVar8);
  if (iVar3 != 0) goto LAB_0c0f572c;
  pcStack_80 = pcStack_84;
  iVar4 = FUN_0c0f1a08(0x460);
  if (iVar4 == 0) {
    return 0x11;
  }
  *(int *)(pcStack_84 + 0x10) = iVar4;
  *(int *)(pcStack_84 + 0x14) = iVar4 + 0x200;
  iVar3 = FUN_0c0f454c(&pcStack_80,auStack_8c[0]);
  if (iVar3 == 0) {
    if (cStack_31 < '\0') {
      iVar3 = 6;
LAB_0c0f5792:
      FUN_0c0f1a14(iVar4);
      goto LAB_0c0f572c;
    }
    if ((param_3 & 0x1c) == 0) {
      if ((int)((uint)bStack_7a << 0x1b) < 0) {
        FUN_0c0f1a14(iVar4);
        iVar3 = 4;
        goto LAB_0c0f572c;
      }
      if (((param_3 & 2) != 0) && ((int)((uint)bStack_7a << 0x1f) < 0)) {
        FUN_0c0f1a14(iVar4);
        iVar3 = 7;
        goto LAB_0c0f572c;
      }
    }
    else {
      if ((bStack_7a & 0x11) != 0) {
        iVar3 = 7;
LAB_0c0f5784:
        FUN_0c0f1a14(iVar4);
        goto LAB_0c0f572c;
      }
      if ((param_3 & 4) != 0) {
        FUN_0c0f1a14(iVar4);
        iVar3 = 8;
        goto LAB_0c0f572c;
      }
      if ((param_3 & 8) != 0) goto LAB_0c0f57f2;
    }
  }
  else {
    if ((((param_3 & 0x1c) == 0) || (iVar3 != 4)) || (iVar3 = FUN_0c0f4bdc(&pcStack_80), iVar3 != 0)
       ) goto LAB_0c0f5792;
    bVar8 = bVar8 | 8;
LAB_0c0f57f2:
    if (*pcStack_84 == '\x04') {
      *param_1 = pcStack_84;
      FUN_0c0f1a20(pcStack_84,param_1);
      func_0x0c4c8980(*(int *)(pcStack_84 + 0x14) + 2,0,0x1e);
      iVar3 = *(int *)(pcStack_84 + 0x14);
      *(undefined4 *)(iVar3 + 0x26) = 0;
      *(undefined4 *)(iVar3 + 0x2a) = 0;
      *(undefined4 *)(iVar3 + 0x2e) = 0;
      *(undefined4 *)(iVar3 + 0x32) = 0;
      *(undefined4 *)(iVar3 + 0x36) = 0;
      *(undefined4 *)(iVar3 + 0x3a) = 0;
      *(undefined2 *)(iVar3 + 0x3e) = 0;
      *(undefined1 *)(*(int *)(pcStack_84 + 0x14) + 4) = 0x20;
      iVar3 = *(int *)(pcStack_84 + 0x14);
      uVar5 = FUN_0c0f19bc();
      *(undefined4 *)(iVar3 + 8) = uVar5;
      *(undefined1 *)(*(int *)(pcStack_84 + 0x14) + 0x21) = 1;
      iVar3 = FUN_0c0f2fac(&pcStack_80);
      if (iVar3 != 0) {
LAB_0c0f59ce:
        FUN_0c0f1a14(iVar4);
        goto LAB_0c0f572c;
      }
      if (param_1[2] != 0) {
        iVar3 = FUN_0c0f31d8(param_1,param_1[2],0);
        uStack_90 = param_1[2];
        goto LAB_0c0f59c0;
      }
    }
    else {
      uVar5 = FUN_0c0f19bc();
      *(undefined4 *)(iStack_40 + 0xe) = uVar5;
      *(undefined4 *)(iStack_40 + 0x16) = uVar5;
      uStack_90 = (uint)*(ushort *)(iStack_40 + 0x1a);
      if (*pcStack_84 == '\x03') {
        uStack_90 = CONCAT22(*(undefined2 *)(iStack_40 + 0x14),*(ushort *)(iStack_40 + 0x1a));
      }
      *(undefined1 *)(iStack_40 + 0xb) = 0x20;
      *(undefined2 *)(iStack_40 + 0x1a) = 0;
      if (*pcStack_84 == '\x03') {
        *(undefined2 *)(iStack_40 + 0x14) = 0;
      }
      *(undefined4 *)(iStack_40 + 0x1c) = 0;
      pcStack_84[3] = '\x01';
      if (uStack_90 != 0) {
        uVar5 = *(undefined4 *)(pcStack_84 + 0x58);
        uVar11 = *(undefined4 *)(pcStack_84 + 0x5c);
        uVar13 = FUN_0c0f31d8(&pcStack_80,uStack_90);
        iVar3 = (int)uVar13;
        if (iVar3 != 0) goto LAB_0c0f59ce;
        iVar3 = FUN_0c0f1c24(pcStack_84,(int)((ulonglong)uVar13 >> 0x20),uVar5,uVar11);
LAB_0c0f59c0:
        *(uint *)(pcStack_84 + 0x18) = uStack_90 - 1;
        if (iVar3 != 0) goto LAB_0c0f5784;
      }
    }
    bVar8 = bVar8 | 0x40;
  }
  uVar5 = *(undefined4 *)(pcStack_84 + 0x5c);
  param_1[0x14] = *(undefined4 *)(pcStack_84 + 0x58);
  param_1[0x15] = uVar5;
  param_1[0x16] = iStack_40;
  if (*pcStack_84 == '\x04') {
    param_1[8] = uStack_78;
    param_1[9] = uStack_70 & 0xffffff00 | (uint)bStack_79;
    param_1[10] = uStack_30;
    FUN_0c0f1a20(pcStack_84,param_1);
  }
  else {
    uVar6 = (uint)*(ushort *)(iStack_40 + 0x1a);
    if (*pcStack_84 == '\x03') {
      uVar6 = CONCAT22(*(undefined2 *)(iStack_40 + 0x14),*(ushort *)(iStack_40 + 0x1a));
    }
    param_1[2] = uVar6;
    param_1[4] = *(undefined4 *)(iStack_40 + 0x1c);
    param_1[5] = 0;
  }
  *param_1 = pcStack_84;
  param_1[0x17] = 0;
  *(undefined2 *)(param_1 + 1) = *(undefined2 *)(pcStack_84 + 6);
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(byte *)(param_1 + 0xc) = bVar8;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  func_0x0c4c8980(param_1 + 0x18,0,*(undefined2 *)(pcStack_84 + 0xc));
  if ((bVar8 & 0x20) != 0) {
    uVar6 = param_1[4];
    iVar3 = param_1[5];
    if (uVar6 != 0 || iVar3 != 0) {
      param_1[0xe] = uVar6;
      param_1[0xf] = iVar3;
      uVar9 = param_1[2];
      uVar10 = (uint)*(ushort *)(pcStack_84 + 0xc) * (uint)*(ushort *)(pcStack_84 + 10);
      do {
        if ((uint)-iVar3 < (uint)(uVar6 <= uVar10)) {
          param_1[0x10] = uVar9;
          iVar7 = 0;
          uVar10 = (uint)*(ushort *)(pcStack_84 + 0xc);
          lVar2 = FUN_0c67e7f8(uVar6,iVar3);
          if (uVar10 == 0 && iVar7 == 0) goto LAB_0c0f5918;
          if ((uVar9 - 2 < *(int *)(pcStack_84 + 0x20) - 2U) &&
             (lVar1 = (ulonglong)(uVar9 - 2) * (ulonglong)*(ushort *)(pcStack_84 + 10) +
                      *(longlong *)(pcStack_84 + 0x40), lVar1 != 0)) {
            lVar1 = lVar1 + lVar2;
            *(longlong *)(param_1 + 0x12) = lVar1;
            iVar3 = FUN_0c0f1824(pcStack_84[1],param_1 + 0x18,(int)lVar1,
                                 (int)((ulonglong)lVar1 >> 0x20),1);
            if (iVar3 == 0) goto LAB_0c0f5918;
            FUN_0c0f1a14(iVar4);
            iVar3 = 1;
          }
          else {
            FUN_0c0f1a14(iVar4);
            iVar3 = 2;
          }
          goto LAB_0c0f572c;
        }
        uVar9 = FUN_0c0f1e08(param_1,uVar9);
        if (uVar9 < 2) {
          iVar3 = 2;
          goto LAB_0c0f5902;
        }
        bVar12 = uVar6 < uVar10;
        uVar6 = uVar6 - uVar10;
        iVar3 = iVar3 - (uint)bVar12;
      } while (uVar9 != 0xffffffff);
      iVar3 = 1;
LAB_0c0f5902:
      param_1[0x10] = uVar9;
      FUN_0c0f1a14(iVar4);
LAB_0c0f572c:
      *param_1 = 0;
      return iVar3;
    }
  }
LAB_0c0f5918:
  FUN_0c0f1a14(iVar4);
  return 0;
}


