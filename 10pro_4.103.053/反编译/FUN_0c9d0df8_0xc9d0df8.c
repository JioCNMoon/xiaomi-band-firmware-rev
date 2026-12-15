// FUN_0c9d0df8 @ 0xc9d0df8  (thumb)

void FUN_0c9d0df8(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined8 uVar13;
  uint uStack_1c;
  undefined4 *puStack_18;
  int aiStack_14 [2];
  
  func_0x0cbbadf0(0x40,0x2ce161fc);
LAB_0c9d0e0c:
  aiStack_14[0] = 0;
  iVar2 = FUN_0ca46210(0x20127054,aiStack_14);
  uStack_1c = uRam20127058 & 4;
  iVar3 = iRam20127054;
  if (uStack_1c == 0) goto LAB_0c9d0e34;
  uVar5 = 0x274;
  do {
    iVar2 = FUN_0ca3dfe4(0x2ce14262,uVar5,0);
LAB_0c9d0e34:
    if (iVar3 < 1) {
LAB_0c9d0e38:
      iVar3 = FUN_0ca67ca8(0x20127054);
      if (iVar3 < 0) {
        func_0x0cbbadf0(0x42,0x2ce16211,iVar3,aiStack_14[0]);
      }
    }
    else {
      bVar12 = iRam20127054 != iVar3;
      if (!bVar12) {
        bVar1 = (bool)hasExclusiveAccess(0x20127054);
        iVar2 = 1;
        if (bVar1) {
          iVar2 = 0;
          iRam20127054 = iVar3 + -1;
        }
      }
      if (bVar12 || iVar2 != 0) goto LAB_0c9d0e38;
    }
    puStack_18 = (undefined4 *)0x0;
    func_0x0cbbaf18();
    iRam20126834 = iRam20126834 + 1;
    func_0x0cbbb2f8();
    if ((cRam200eca50 == '\x02') && ((int)(uRam20126824 << 0x1e) < 0)) {
      uRam20126824 = uRam20126824 & 0xfffffffd;
      cRam200eca50 = '\0';
    }
    uVar8 = uRam20126824 & 1;
    if (uVar8 != 0) {
      uRam20126824 = uRam20126824 & 0xfffffffe;
      uVar8 = 1;
    }
    uVar11 = uRam20126824 & 4;
    if (uVar11 != 0) {
      uRam20126824 = uRam20126824 & 0xfffffffb;
      uVar11 = 1;
    }
    uVar10 = uRam20126824 & 8;
    if (uVar10 != 0) {
      uRam20126824 = uRam20126824 & 0xfffffff7;
      uVar10 = 1;
    }
    uVar9 = uRam20126824 & 0x10;
    if (uVar9 != 0) {
      uRam20126824 = uRam20126824 & 0xffffffef;
      uVar9 = 1;
    }
    func_0x0cbbae18();
    if (cRam200eca50 == '\x01') {
      FUN_0c9d0ae0(&puStack_18);
      if (puStack_18 == (undefined4 *)0x0) {
        iVar3 = FUN_0c9d2454();
        if (iVar3 == 0 && uVar9 == 0) {
          uVar6 = 0;
          uVar9 = 0;
          goto LAB_0c9d0eec;
        }
LAB_0c9d1044:
        iRam2012681c = 1;
      }
      else {
        if (*(short *)(puStack_18 + 6) != 1) goto LAB_0c9d1044;
        iRam2012681c = 0;
      }
      iVar3 = 1;
      uVar6 = 1;
    }
    else if (cRam200eca50 == '\x03') {
      if (uVar8 == 0) {
        uVar11 = 0;
        uVar9 = 0;
      }
      iVar3 = 0;
      uVar6 = uVar8;
    }
    else {
      uVar6 = (uint)(cRam200eca50 == '\0');
LAB_0c9d0eec:
      iVar3 = 0;
    }
    iVar2 = FUN_0c9d227c();
    if (iVar2 == 0) {
      uVar10 = 0;
      uVar11 = uStack_1c;
    }
    uStack_1c = uVar11;
    uRam2012680c = uRam2012680c + 1;
    if (uRam2012680c == (uRam2012680c / 200) * 200) {
      func_0x0cbbadf0(0x48,0x2ce1622e,cRam200eca50,uStack_1c,uVar8,iVar3,uVar6,uVar10,uVar6,
                      iRam20126838);
    }
    if (iVar3 != 0) {
      FUN_0c9d0ce0();
      if (iRam2012681c != 0) {
        FUN_0c9d2730();
      }
      cRam200eca50 = '\0';
    }
    if (uVar10 != 0) {
      FUN_0c9d2754();
      FUN_0c9d251c(0);
      FUN_0c9d27e0();
      FUN_0c9d2490();
      FUN_0c9d24c4();
      cRam200eca50 = '\0';
    }
    if (uVar9 != 0) {
      FUN_0c9d0dc4();
    }
    func_0x0cbbaf18();
    if (uVar8 != 0) {
      FUN_0c9d251c(uRam20126820);
      cRam200eca50 = '\0';
      FUN_0c9d274e();
      FUN_0c9d0dc4();
      FUN_0c9d2490();
      FUN_0c9d24c4();
    }
    if (uStack_1c != 0) {
      iVar3 = FUN_0c9d241c();
      iVar2 = func_0x0cbbaf18();
      uRam20126818 = 0;
      if (((uint)(iVar2 * 1000) >> 4) - iRam20126814 < 0xbb9) {
        if ((iVar3 != 0) && (iVar3 = FUN_0c9d2310(), iVar3 != 0)) {
          cRam200eca50 = '\x03';
          goto LAB_0c9d0e0c;
        }
        if (pcRam20126810 != (code *)0x0) {
          (*pcRam20126810)();
        }
        FUN_0c9d2490();
        func_0x0cbbadf0(0x40,0x2ce162a8);
      }
      else {
        func_0x0cbbadf0(0x41,0x2ce16282);
        if (pcRam20126810 != (code *)0x0) {
          (*pcRam20126810)();
        }
      }
    }
    if (uVar6 == 0) goto LAB_0c9d1108;
    puStack_18 = (undefined4 *)0x0;
    uVar13 = FUN_0c9d0ae0(&puStack_18);
    puVar7 = puStack_18;
    piVar4 = (int *)uVar13;
    if (puStack_18 == (undefined4 *)0x0) goto LAB_0c9d10f2;
    if ((code *)*puStack_18 != (code *)0x0) {
      piVar4 = (int *)(*(code *)*puStack_18)(puStack_18[7]);
    }
    if (*(char *)(puVar7 + 5) == '\0') goto LAB_0c9d10b8;
    piVar4 = puVar7 + 1;
    iVar3 = *piVar4;
    if (-1 < (int)(puVar7[2] << 0x1d)) break;
    uVar5 = 0x2a5;
  } while( true );
  if (-1 < iVar3) {
    if (iVar3 == 0x7fffffff) goto LAB_0c9d10b8;
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    if (iVar2 == iVar3) {
      *piVar4 = iVar3 + 1;
      puVar7 = (undefined4 *)0x0;
    }
    if (iVar2 == iVar3 && puVar7 == (undefined4 *)0x0) goto LAB_0c9d10b8;
  }
  piVar4 = (int *)FUN_0ca67ffc();
LAB_0c9d10b8:
  uVar8 = 0;
  bVar12 = (bool)isCurrentModePrivileged();
  if (bVar12) {
    uVar8 = getBasePriority();
  }
  bVar12 = (bool)isCurrentModePrivileged();
  if (bVar12) {
    setBasePriority(0x80);
  }
  if (0 < iRam20126838) {
    iRam20126838 = iRam20126838 + -1;
    uVar11 = uRam20126840 + 1;
    piVar4 = (int *)(-uVar11 & 0x3f);
    uRam20126840 = uVar11 & 0x3f;
    if ((int)uVar11 < 1) {
      uRam20126840 = -(int)piVar4;
    }
  }
  uVar13 = CONCAT44(uVar8,piVar4);
  bVar12 = (bool)isCurrentModePrivileged();
  if (bVar12) {
    setBasePriority(uVar8 & 0xff);
  }
  iRam2012682c = iRam2012682c + 1;
LAB_0c9d10f2:
  if (iRam2012681c != 0) {
    FUN_0c9d26f4((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    iRam2012681c = 0;
  }
  cRam200eca50 = '\x01';
  FUN_0c9d0d48();
LAB_0c9d1108:
  puStack_18 = (undefined4 *)0x0;
  FUN_0c9d0ae0(&puStack_18);
  if ((puStack_18 != (undefined4 *)0x0) && (cRam200eca50 != '\x03')) {
    aiStack_14[0] = 0;
    FUN_0ca46210(0x20127054,aiStack_14);
    if (aiStack_14[0] < 1) {
      FUN_0c9d0b14();
    }
  }
  goto LAB_0c9d0e0c;
}


