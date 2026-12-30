// FUN_0c5c358c @ 0xc5c358c  (thumb)

void FUN_0c5c358c(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ushort uVar11;
  uint uVar12;
  bool bVar13;
  longlong lVar14;
  undefined2 uStack_112;
  undefined2 uStack_10e;
  undefined2 uStack_10a;
  uint uStack_108;
  int iStack_104;
  char acStack_100 [8];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [12];
  undefined1 uStack_b4;
  char cStack_b0;
  int iStack_ac;
  undefined1 auStack_94 [12];
  undefined1 uStack_88;
  char cStack_84;
  int iStack_80;
  undefined2 auStack_68 [34];
  
  func_0x0c4c8980(auStack_68,0,0x40);
  FUN_0c131664(&uStack_108);
  FUN_0c134990(&uStack_108);
  func_0x0c4c8980(auStack_e0,0,0x20);
  uStack_f8 = 0;
  uStack_f4 = 0;
  uStack_f0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  lVar14 = FUN_0c131664();
  iVar5 = (int)((ulonglong)lVar14 >> 0x20);
  uVar6 = (uint)lVar14;
  FUN_0c5c0478(uVar6,iVar5,auStack_c0);
  FUN_0c5c0478(uVar6 - 0x15180,iVar5 - (uint)(uVar6 < 0x15180),auStack_94);
  cVar3 = cStack_84;
  uVar1 = uStack_88;
  uVar12 = iStack_80 + 0x76c;
  FUN_0c5c0478((int)(lVar14 + 0x15180),(int)((ulonglong)(lVar14 + 0x15180) >> 0x20),auStack_94);
  iVar5 = FUN_0c5c082c(iRam20120368,uRam2012036c);
  uVar6 = FUN_0c3fb858();
  uVar10 = (uint)*(ushort *)(iVar5 + 0x4a);
  if (((uVar12 & 0xffff) == uVar10) &&
     (uStack_10e = CONCAT11(uVar1,cVar3 + '\x01'), uStack_10e == *(short *)(iVar5 + 0x4c))) {
    uVar7 = 0x2cbf09f8;
LAB_0c5c36cc:
    uVar7 = FUN_0c125c38(uVar7);
    FUN_0c12a8bc(auStack_e0,0x20,0x2cb417c4,uVar7);
    if (((uVar6 != 0) && (uVar6 != 0x25)) && (uVar6 != 0x1e)) goto LAB_0c5c38be;
    uVar7 = 0x91;
  }
  else {
    if (((iStack_80 + 0x76cU & 0xffff) == uVar10) &&
       (uStack_10a = CONCAT11(uStack_88,cStack_84 + '\x01'), uStack_10a == *(short *)(iVar5 + 0x4c))
       ) {
      uVar7 = 0x2cbf0a08;
      goto LAB_0c5c36cc;
    }
    if ((iStack_ac + 0x76cU & 0xffff) == uVar10) {
      uStack_112 = CONCAT11(uStack_b4,cStack_b0 + '\x01');
      if (*(short *)(iVar5 + 0x4c) == uStack_112) {
        uVar7 = 0x2cbf0a28;
        goto LAB_0c5c36cc;
      }
      if (uVar6 < 0x26) {
        if (uVar6 < 0x11) {
          if ((uVar6 < 2) || (uVar6 == 5)) goto LAB_0c5c38ca;
        }
        else if ((int)((0x103881U >> (uVar6 - 0x11 & 0xff)) << 0x1f) < 0) {
LAB_0c5c38ca:
          uVar7 = FUN_0c125c38(0x2cbf0a18);
          FUN_0c12a8bc(auStack_e0,0x20,uVar7,*(undefined1 *)(iVar5 + 0x4c),*(undefined1 *)(iVar5 + 0x4d));
          goto LAB_0c5c38be;
        }
      }
      uVar7 = FUN_0c125c38(0x2cbf0a18);
      FUN_0c12a8bc(auStack_e0,0x20,uVar7,*(undefined1 *)(iVar5 + 0x4d),*(undefined1 *)(iVar5 + 0x4c));
    }
    else if (uVar6 == 1) {
      uVar7 = FUN_0c125c38(0x2cbf0a34);
      FUN_0c12a8bc(auStack_e0,0x20,uVar7,*(undefined1 *)(iVar5 + 0x4c),*(undefined1 *)(iVar5 + 0x4d),
         *(undefined2 *)(iVar5 + 0x4a));
    }
    else {
      if (((uVar6 < 2) || (uVar6 == 5)) ||
         ((uVar6 = uVar6 - 0x11 & 0xff, uVar6 < 0x15 && ((int)((0x103881U >> uVar6) << 0x1f) < 0))))
      {
        uVar7 = FUN_0c125c38(0x2cbf0a34);
        uVar11 = *(ushort *)(iVar5 + 0x4a);
        uVar4 = (ushort)*(byte *)(iVar5 + 0x4d);
      }
      else {
        uVar7 = FUN_0c125c38(0x2cbf0a34);
        uVar11 = (ushort)*(byte *)(iVar5 + 0x4d);
        uVar4 = *(ushort *)(iVar5 + 0x4a);
      }
      FUN_0c12a8bc(auStack_e0,0x20,uVar7,uVar11,*(undefined1 *)(iVar5 + 0x4c),uVar4);
    }
LAB_0c5c38be:
    uVar7 = 200;
  }
  *(undefined4 *)(param_1 + 0x4c) = uVar7;
  FUN_0c130768(auStack_68,auStack_e0,0x20);
  iVar8 = func_0x0c4c85b0(auStack_68);
  *(undefined2 *)((int)auStack_68 + iVar8) = uRam2cc124d0;
  readjust_scroll(acStack_100,10);
  iVar9 = FUN_0c3ff4a4();
  if ((iVar9 == 0) && (acStack_100[0] == '\x01')) {
    if (*(byte *)(iVar5 + 0x4e) < 0xc) {
      uVar7 = 0x2cbf0a68;
    }
    else {
      uVar7 = 0x2cbf0a50;
    }
    uVar7 = FUN_0c125c38(uVar7);
    FUN_0c12a8bc(&uStack_f8,0x18,0x2cb417c4,uVar7);
    *(undefined4 *)(param_1 + 0x4c) = 200;
  }
  else {
    iVar9 = FUN_0c3fb834();
    if (iVar9 == 0) {
      uVar1 = *(undefined1 *)(iVar5 + 0x4e);
      uVar2 = *(undefined1 *)(iVar5 + 0x4f);
    }
    else {
      uVar1 = *(undefined1 *)(iVar5 + 0x4f);
      uVar2 = *(undefined1 *)(iVar5 + 0x4e);
    }
    FUN_0c12a8bc(&uStack_f8,0x18,0x2cbe5ea4,uVar1,uVar2);
  }
  FUN_0c130768(auStack_68,&uStack_f8,0x3e - iVar8);
  if (iRam20120368 != 0) goto LAB_0c5c3808;
  iVar8 = *(int *)(iVar5 + 0x44);
  bVar13 = *(uint *)(iVar5 + 0x40) < uStack_108;
  if ((int)((iVar8 - iStack_104) - (uint)bVar13) < 0 ==
      (SBORROW4(iVar8,iStack_104) != SBORROW4(iVar8 - iStack_104,(uint)bVar13))) {
    iVar8 = *(int *)(param_1 + 0x48);
    if (iVar8 != 0) {
LAB_0c5c3988:
      func_0x0c4c7fa0(iVar8,0x2cbf0c80);
      goto LAB_0c5c37ba;
    }
    iVar8 = *(int *)(param_1 + 0x3c);
    if (iVar8 != 0) {
      uVar7 = func_0x0c4c8d58(param_1);
      *(undefined4 *)(param_1 + 0x48) = uVar7;
      func_0x0c4c8960(uVar7,1);
      iVar8 = *(int *)(param_1 + 0x48);
      if (iVar8 == 0) goto LAB_0c5c37ba;
      goto LAB_0c5c3988;
    }
LAB_0c5c37bc:
    uVar7 = *(undefined4 *)(param_1 + 0x4c);
  }
  else {
    iVar8 = func_0x0c4c85b0(auStack_68);
    *(undefined2 *)((int)auStack_68 + iVar8) = uRam2cc124d0;
    uVar7 = FUN_0c125c38(0x2cbf0ad0);
    FUN_0c130768(auStack_68,uVar7,0x3f - iVar8);
    uVar7 = 200;
    iVar8 = *(int *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x4c) = 200;
    if (iVar8 != 0) {
LAB_0c5c37b2:
      func_0x0c4c7fa0(iVar8,0x2cbf0c5c);
LAB_0c5c37ba:
      iVar8 = *(int *)(param_1 + 0x3c);
      goto LAB_0c5c37bc;
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      uVar7 = func_0x0c4c8d58(param_1);
      *(undefined4 *)(param_1 + 0x48) = uVar7;
      func_0x0c4c8960(uVar7,1);
      iVar8 = *(int *)(param_1 + 0x48);
      if (iVar8 != 0) goto LAB_0c5c37b2;
      goto LAB_0c5c37ba;
    }
    iVar8 = 0;
  }
  func_0x0c4c8420(iVar8,uVar7);
  func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x3c),0x666666,0);
  if (*(int *)(param_1 + 0x48) != 0) {
    if (*(int *)(param_1 + 0x3c) == 0) {
      func_0x0c4c8960(*(int *)(param_1 + 0x48),1);
    }
    else {
      func_0x0c4c91b0();
      if (*(int *)(param_1 + 0x4c) == 200) {
        iVar8 = FUN_0c3fb834();
        if (iVar8 == 0) {
          func_0x0c4c9188(*(undefined4 *)(param_1 + 0x48),6,0xffffffe7,0xffffffee);
        }
        else {
          func_0x0c4c9188(*(undefined4 *)(param_1 + 0x48),4,0x19,0xffffffee);
        }
      }
      else {
        iVar8 = FUN_0c3fb834();
        if (iVar8 == 0) {
          func_0x0c4c9188(*(undefined4 *)(param_1 + 0x48),6,0xffffffb0,0xffffffee);
        }
        else {
          func_0x0c4c9188(*(undefined4 *)(param_1 + 0x48),4,0x50,0xffffffee);
        }
      }
    }
  }
LAB_0c5c3808:
  iVar8 = FUN_0c3ff4a4();
  if (iVar8 == 0) {
    if (acStack_100[0] == '\x01') {
      uVar6 = (uint)*(byte *)(iVar5 + 0x4e);
      if (uVar6 < 0xd) {
        if (uVar6 == 0) {
          uVar6 = 0xc;
        }
      }
      else {
        uVar6 = uVar6 - 0xc;
      }
      func_0x0c4c8d60(*(undefined4 *)(param_1 + 0x3c),auStack_68,uVar6,*(undefined1 *)(iVar5 + 0x4f)
                     );
    }
    else {
      func_0x0c4c9490(*(undefined4 *)(param_1 + 0x3c),auStack_68);
    }
  }
  else {
    func_0x0c4c9490(*(undefined4 *)(param_1 + 0x3c),auStack_68);
  }
  func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x3c),3);
  return;
}


