// FUN_0c287c7c @ 0xc287c7c  (thumb)

void FUN_0c287c7c(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined1 *unaff_r4;
  undefined4 uVar6;
  int unaff_r7;
  
  FUN_0c06b0e8(6,0x2c6c26f8);
  *unaff_r4 = 0;
  if (cRam200ce69d == '\0') {
    return;
  }
  iVar4 = FUN_0c3c87cc();
  iVar2 = iRam200cdcf4;
  cVar1 = cRam200cdcf0;
  if (iVar4 == 0) {
    cRam200ce69d = 0;
    uRam200ce778 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
    return;
  }
  if (cRam200ce640 == '\0') {
    TempBody();
    FUN_0c06b0e8(6,0x2c6c2761,0x2c6c2743,0x2c6c3891);
    cRam200ce640 = 1;
    FUN_0c2829e4();
    cRam200ce69d = 0;
    uRam200ce778 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
    return;
  }
  if (iRam200ce15c != 1) {
    FUN_0c06b0e8(6,0x2c6c27a2,0x2c6c26e7,0x2c6c3891);
    cRam200ce69d = 0;
    uRam200ce778 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
    return;
  }
  TempBody();
  FUN_0c06b0e8(6,0x2c6c27be,0x2c6be865,0x2c6c3891);
  FUN_0c06b0e8(6,0x2c6c2801,0x2c6be865,0x2c6c3891);
  if ((cRam200cdcf0 != '\0') && (cRam200ce7a4 != '\0')) {
    FUN_0c486028(fRam200ce140);
    FUN_0c06b0e8(6,0x2c6c2847,0x2c6be865,0x2c6c3891);
    if (fRam200ce140 < 43.0 == NAN(fRam200ce140)) {
      if (cRam200ce798 == '\0') {
        uVar6 = 1;
LAB_0c287da6:
        FUN_0c282d94(uVar6);
        cRam200ce69d = 0;
        uRam200ce778 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
        return;
      }
    }
    else if (2.0 < fRam200ce140) {
      if (cRam200ce798 != '\0') {
        FUN_0c3e39a8(0x22000a);
      }
    }
    else if (cRam200ce798 == '\0') {
      uVar6 = 2;
      goto LAB_0c287da6;
    }
  }
  if (cVar1 != cRam200cdcf0) {
    if (cRam200cdcf0 != '\0') {
      FUN_0c27e8f0();
      FUN_0c286f1c(1);
      FUN_0c06b0e8(6,0x2c6c2587,0x2c6bf787,0x2c6c3891);
      FUN_0c3c8980(&UNK_0c307b79);
      cRam200ce69d = 0;
      uRam200ce778 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
      return;
    }
    uRam200ce778 = num_connects();
    FUN_0c03b094(4,0x200ce768);
    uVar3 = uRam200ce76c;
    iVar4 = iRam200ce768;
    uVar5 = 0xe10;
    *(int *)(unaff_r7 + 4) = iRam200ce768 - iRam200ce0d0;
    *(undefined4 *)(unaff_r7 + 0xc) = uRam200ce760;
    iVar2 = iRam200cdcf4;
    uVar6 = 1;
    if (iRam200cdcf4 == 100) {
      uVar6 = 2;
    }
    *(undefined4 *)(unaff_r7 + 0x10) = uVar6;
    *(int *)(unaff_r7 + 0x14) = iVar2;
    *(uint *)(unaff_r7 + 0x18) = (uint)bRam200ce0d8;
    FUN_0c486984(iVar4,uVar3,0xe10,0);
    iRam200ce0d0 = iVar4;
    uRam200ce0d4 = uVar3;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar5;
    loadBinaryValue(3,extraout_r1,(undefined4)uRam200ce778,uRam200ce778._4_4_);
    ZOWkX(&UNK_0c307b79);
    FUN_0c06b0e8(6,0x2c6c2889,0x2c6bf787,0x2c6c3891);
    if (cRam200ce641 != '\0') {
      FUN_0c3c903c();
    }
    if (iRam200cdcf4 < 1) {
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(undefined1 *)(unaff_r7 + 0xc) = 0x10;
LAB_0c287f28:
      FUN_0c3ddc68(unaff_r7 + 0xc);
      FUN_0c3caf40(0x2c6bf787,1);
      cRam200ce69d = 0;
      return;
    }
    if (0x14 < iRam200cdcf4) {
      cRam200ce69d = 0;
      return;
    }
    goto LAB_0c287f3c;
  }
  if (cVar1 != '\0') {
    if ((iRam200cdcf4 < iVar2) && (iRam200cdcf4 < 1)) {
      cRam200ce69d = 0;
      uRam200ce778 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
      return;
    }
    if (iRam200cdcf4 < 100) {
      FUN_0c06b0e8(6,0x2c6c28aa,0x2c6be02c,0x2c6c3891);
      FUN_0c285194();
      cRam200ce69d = 0;
      uRam200ce778 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
      return;
    }
    if (99 < iVar2) {
      cRam200ce69d = 0;
      uRam200ce778 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
      return;
    }
    FUN_0c3ce76c(0x2c6c28e2,0xf);
    FUN_0c286f1c(1);
    cRam200ce69d = 0;
    uRam200ce778 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
    return;
  }
  if (iRam200cdcf4 < 1) {
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined1 *)(unaff_r7 + 0xc) = 0x10;
    goto LAB_0c287f28;
  }
  if (iVar2 < 0x15) {
    if (iVar2 < 0xb) {
      if (iVar2 < 6) goto LAB_0c287fc2;
    }
    else {
LAB_0c287fa4:
      if (iRam200cdcf4 < 0xb) goto LAB_0c287fac;
    }
    if (5 < iRam200cdcf4) {
LAB_0c287fc2:
      if (cRam200cdea1 == '\0') {
        cRam200ce69d = 0;
        uRam200ce778 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
        return;
      }
      FUN_0c06b0e8(6,0x2c6c2915,0x2c6be865,0x2c6c3891);
      insert_icon(uRam200cdcc0);
      cRam200ce69d = 0;
      uRam200ce778 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
      return;
    }
  }
  else if (0x14 < iRam200cdcf4) goto LAB_0c287fa4;
LAB_0c287fac:
  FUN_0c06b0e8(6,0x2c6c28f0,0x2c6be865,0x2c6c3891);
LAB_0c287f3c:
  FUN_0c27eb0c();
  cRam200ce69d = 0;
  return;
}


