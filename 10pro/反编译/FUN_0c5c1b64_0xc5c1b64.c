// FUN_0c5c1b64 @ 0xc5c1b64  (thumb)

void FUN_0c5c1b64(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  longlong lVar11;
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
  func_0x0c4c8980(auStack_e0,0,0x20);
  uStack_f8 = 0;
  uStack_f4 = 0;
  uStack_f0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  lVar11 = FUN_0c131664();
  iVar9 = (int)((ulonglong)lVar11 >> 0x20);
  uVar3 = (uint)lVar11;
  FUN_0c5c0478(uVar3,iVar9,auStack_c0);
  FUN_0c5c0478(uVar3 - 0x15180,iVar9 - (uint)(uVar3 < 0x15180),auStack_94);
  cVar2 = cStack_84;
  uVar1 = uStack_88;
  uVar8 = iStack_80 + 0x76c;
  FUN_0c5c0478((int)(lVar11 + 0x15180),(int)((ulonglong)(lVar11 + 0x15180) >> 0x20),auStack_94);
  uVar3 = FUN_0c3fb858();
  uVar7 = (uint)*(ushort *)(param_2 + 0x4a);
  if (((uVar8 & 0xffff) == uVar7) &&
     (uStack_10e = CONCAT11(uVar1,cVar2 + '\x01'), uStack_10e == *(short *)(param_2 + 0x4c))) {
    uVar4 = 0x2cbf09f8;
LAB_0c5c1c74:
    uVar4 = FUN_0c125c38(uVar4);
    FUN_0c12a8bc(auStack_e0,0x20,0x2cb417c4,uVar4);
    if (((uVar3 == 0) || (uVar3 == 0x25)) || (uVar3 == 0x1e)) {
      iVar9 = 0x91;
      goto LAB_0c5c1d24;
    }
  }
  else {
    if (((iStack_80 + 0x76cU & 0xffff) == uVar7) &&
       (uStack_10a = CONCAT11(uStack_88,cStack_84 + '\x01'),
       uStack_10a == *(short *)(param_2 + 0x4c))) {
      uVar4 = 0x2cbf0a08;
      goto LAB_0c5c1c74;
    }
    if ((iStack_ac + 0x76cU & 0xffff) == uVar7) {
      uStack_112 = CONCAT11(uStack_b4,cStack_b0 + '\x01');
      if (*(short *)(param_2 + 0x4c) == uStack_112) {
        uVar4 = 0x2cbf0a28;
        goto LAB_0c5c1c74;
      }
      if ((uVar3 < 2) ||
         ((uVar3 = uVar3 - 9 & 0xff, uVar3 < 0x1d && ((int)((0x10388101U >> uVar3) << 0x1f) < 0))))
      {
        uVar4 = FUN_0c125c38(0x2cbf0a18);
        FUN_0c12a8bc(auStack_e0,0x20,uVar4,*(undefined1 *)(param_2 + 0x4c),*(undefined1 *)(param_2 + 0x4d));
      }
      else {
        uVar4 = FUN_0c125c38(0x2cbf0a18);
        FUN_0c12a8bc(auStack_e0,0x20,uVar4,*(undefined1 *)(param_2 + 0x4d),*(undefined1 *)(param_2 + 0x4c));
      }
    }
    else if (uVar3 == 1) {
      uVar4 = FUN_0c125c38(0x2cbf0a34);
      FUN_0c12a8bc(auStack_e0,0x20,uVar4,*(undefined1 *)(param_2 + 0x4c),*(undefined1 *)(param_2 + 0x4d),
         *(undefined2 *)(param_2 + 0x4a));
    }
    else if ((uVar3 < 2) ||
            ((uVar3 = uVar3 - 9 & 0xff, uVar3 < 0x1d && ((int)((0x10388101U >> uVar3) << 0x1f) < 0))
            )) {
      uVar4 = FUN_0c125c38(0x2cbf0a34);
      FUN_0c12a8bc(auStack_e0,0x20,uVar4,*(undefined2 *)(param_2 + 0x4a),*(undefined1 *)(param_2 + 0x4c),
         *(undefined1 *)(param_2 + 0x4d));
    }
    else {
      uVar4 = FUN_0c125c38(0x2cbf0a34);
      FUN_0c12a8bc(auStack_e0,0x20,uVar4,*(undefined1 *)(param_2 + 0x4d),*(undefined1 *)(param_2 + 0x4c),
         *(undefined2 *)(param_2 + 0x4a));
    }
  }
  iVar9 = 200;
LAB_0c5c1d24:
  FUN_0c130768(auStack_68,auStack_e0,0x20);
  iVar5 = func_0x0c4c85b0(auStack_68);
  *(undefined2 *)((int)auStack_68 + iVar5) = uRam2cc124d0;
  readjust_scroll(acStack_100,10);
  iVar6 = FUN_0c3ff4a4();
  if ((iVar6 == 0) && (acStack_100[0] == '\x01')) {
    if (*(byte *)(param_2 + 0x4e) < 0xc) {
      uVar4 = 0x2cbf0a68;
    }
    else {
      uVar4 = 0x2cbf0a50;
    }
    uVar4 = FUN_0c125c38(uVar4);
    FUN_0c12a8bc(&uStack_f8,0x18,0x2cb417c4,uVar4);
    iVar9 = 200;
  }
  else {
    iVar6 = FUN_0c3fb834();
    if (iVar6 == 0) {
      FUN_0c12a8bc(&uStack_f8,0x18,0x2cbe5ea4,*(undefined1 *)(param_2 + 0x4e),*(undefined1 *)(param_2 + 0x4f))
      ;
    }
    else {
      FUN_0c12a8bc(&uStack_f8,0x18,0x2cbe5ea4,*(undefined1 *)(param_2 + 0x4f),*(undefined1 *)(param_2 + 0x4e))
      ;
    }
  }
  FUN_0c130768(auStack_68,&uStack_f8,0x3e - iVar5);
  if (iRam20120320 == 0) {
    FUN_0c131664(&uStack_108);
    FUN_0c134990(&uStack_108);
    iVar5 = *(int *)(param_2 + 0x44);
    bVar10 = *(uint *)(param_2 + 0x40) < uStack_108;
    bVar10 = (int)((iVar5 - iStack_104) - (uint)bVar10) < 0 !=
             (SBORROW4(iVar5,iStack_104) != SBORROW4(iVar5 - iStack_104,(uint)bVar10));
    if (bVar10) {
      iVar9 = func_0x0c4c85b0(auStack_68);
      *(undefined2 *)((int)auStack_68 + iVar9) = uRam2cc124d0;
      uVar4 = FUN_0c125c38(0x2cbf0ad0);
      FUN_0c130768(auStack_68,uVar4,0x3f - iVar9);
      iVar9 = 200;
    }
    if ((iRam20120320 == 0) && (*(int *)(param_1 + 0x54) != 0)) {
      if ((bool)*(char *)(param_1 + 0x58) != bVar10) {
        FUN_0c130d20(6,0x2cbf0c1c,0x2cb92d88,0x2cd406bc);
        if ((*(int *)(param_1 + 0x54) != 0) && (*(int *)(param_1 + 0x3c) != 0)) {
          FUN_0c130d20(6,0x2cbf0c3c,0x2cb92d88,0x2cd406d0);
          if (bVar10) {
            func_0x0c4c7fa0(*(undefined4 *)(param_1 + 0x54),0x2cbf0c5c);
          }
          else {
            func_0x0c4c7fa0(*(undefined4 *)(param_1 + 0x54),0x2cbf0c80);
          }
        }
        *(bool *)(param_1 + 0x58) = bVar10;
      }
      if (*(int *)(param_1 + 0x5c) != iVar9) {
        FUN_0c130d20(6,0x2cbf0ca4,0x2cb92d88,0x2cd406bc);
        *(int *)(param_1 + 0x5c) = iVar9;
        func_0x0c4c8420(*(undefined4 *)(param_1 + 0x3c),iVar9);
        FUN_0c5c1a68(param_1);
      }
    }
  }
  iVar9 = FUN_0c3ff4a4();
  if (iVar9 == 0) {
    if (acStack_100[0] == '\x01') {
      uVar3 = (uint)*(byte *)(param_2 + 0x4e);
      if (uVar3 < 0xd) {
        if (uVar3 == 0) {
          uVar3 = 0xc;
        }
      }
      else {
        uVar3 = uVar3 - 0xc;
      }
      func_0x0c4c8d60(*(undefined4 *)(param_1 + 0x3c),auStack_68,uVar3,
                      *(undefined1 *)(param_2 + 0x4f));
    }
    else {
      func_0x0c4c9490(*(undefined4 *)(param_1 + 0x3c),auStack_68);
    }
  }
  else {
    func_0x0c4c9490(*(undefined4 *)(param_1 + 0x3c),auStack_68);
  }
  FUN_0c9a66d8(*(undefined4 *)(param_1 + 0x3c));
  return;
}


