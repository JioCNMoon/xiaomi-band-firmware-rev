// FUN_0c42f58c @ 0xc42f58c  (thumb)

void FUN_0c42f58c(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uStack_6c;
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  undefined2 uStack_38;
  
  FUN_0c131664(auStack_60);
  iRam2010f04c = FUN_0c134990(auStack_60);
  *(short *)(param_1 + 0x3e) = (short)param_2;
  *(char *)(param_1 + 0x40) = (char)param_3;
  *(undefined1 *)(param_1 + 0x41) = 1;
  func_0x0c4c8980(auStack_54,0);
  iStack_40 = param_2 + -0x76c;
  iStack_44 = param_3 + -1;
  uStack_48 = 1;
  FUN_0c134b24(auStack_54);
  uVar2 = (uint)*(char *)(param_1 + 0x40);
  uVar3 = (uint)*(ushort *)(param_1 + 0x3e);
  *(undefined2 *)(param_1 + 0x42) = uStack_38;
  iVar6 = uVar2 - 1;
  if (iVar6 < 0) {
    iVar6 = uVar2 + 0xb;
    uVar4 = uVar3 - 1;
    if (iVar6 != 1) goto LAB_0c42f602;
LAB_0c42f836:
    if ((uVar4 & 3) == 0) {
      if ((uVar4 * -0x3d70a3d7 >> 2 | uVar4 * 0x40000000) < 0x28f5c29) {
        uStack_6c = ((uVar4 * -0x3d70a3d7 >> 4 | uVar4 * -0x70000000) < 0xa3d70b) + 0x1c;
      }
      else {
        uStack_6c = 0x1d;
      }
    }
    else {
      uStack_6c = 0x1c;
    }
  }
  else {
    uVar4 = uVar3;
    if (0xb < iVar6) {
      uVar4 = uVar3 + 1;
      iVar6 = uVar2 - 0xd;
    }
    if (iVar6 == 1) goto LAB_0c42f836;
LAB_0c42f602:
    uVar4 = iVar6 % 7 & 1;
    if (iVar6 % 7 < 0) {
      uVar4 = -uVar4;
    }
    uStack_6c = 0x1f - uVar4 & 0xff;
  }
  uVar4 = uVar3 - (uVar2 < 3);
  if (uVar2 < 3 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0xc;
  }
  uVar5 = (iVar6 + uVar2) * 0x1f - 0x3e;
  uVar9 = (((uVar4 + 1 + (uVar4 >> 2) + uVar4 / 400) - uVar4 / 100) + uVar5 / 0xc) % 7;
  func_0x0c4c7ab0(*(undefined4 *)(param_1 + 0x34),0x3000);
  uStack_6c = uStack_6c + uVar9;
  if (*(int *)(iRam2010f04c + 0x14) + 0x76cU == (uint)*(ushort *)(param_1 + 0x3e)) {
    iVar6 = uVar9 + 7;
    iVar11 = param_1 + (uVar9 + 0x4b) * 4;
    iVar1 = 1 - iVar6;
    do {
      while( true ) {
        uVar7 = iVar1 + iVar6 & 0xff;
        func_0x0c4c8ab8(iVar11,4,0x2cbbd668,uVar7);
        uVar10 = (*(ushort *)(param_1 + 0x42) - 1) + uVar7 & 0xffff;
        iVar8 = FUN_0c42d7ec(uVar10);
        if (iVar8 != 1) break;
        func_0x0c4c8e28(*(undefined4 *)(param_1 + 0x34),iVar6,0x2000);
        uVar7 = iVar6 - 6;
        iVar6 = iVar6 + 1;
        iVar11 = iVar11 + 4;
        if (uStack_6c <= uVar7) goto LAB_0c42f6ee;
      }
      iVar8 = FUN_0c42d7ec(uVar10);
      if ((iVar8 == 2) &&
         ((int)((0x41U >> ((((uVar4 >> 2) + uVar4 / 400 + uVar4) - uVar4 / 100) + uVar5 / 0xc +
                          uVar7) % 7) << 0x1f) < 0)) {
        func_0x0c4c8e28(*(undefined4 *)(param_1 + 0x34),iVar6,0x1000);
      }
      uVar7 = iVar6 - 6;
      iVar6 = iVar6 + 1;
      iVar11 = iVar11 + 4;
    } while (uVar7 < uStack_6c);
  }
  else {
    iVar6 = param_1 + (uVar9 + 0x4b) * 4;
    uVar4 = uVar9;
    do {
      uVar5 = (1 - uVar9) + uVar4;
      uVar4 = uVar4 + 1;
      func_0x0c4c8ab8(iVar6,4,0x2cbbd668,uVar5 & 0xff);
      iVar6 = iVar6 + 4;
    } while (uVar4 < uStack_6c);
  }
LAB_0c42f6ee:
  func_0x0c4c7ab0(*(undefined4 *)(param_1 + 0x34),0x40);
  iVar6 = 0;
  do {
    iVar11 = iVar6 + 1;
    func_0x0c4c8e28(*(undefined4 *)(param_1 + 0x34),iVar6,0x40);
    iVar6 = iVar11;
  } while (iVar11 != 7);
  func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x34),0x1d);
  if ((uVar2 == *(int *)(iRam2010f04c + 0x10) + 1U) &&
     (uVar3 == *(int *)(iRam2010f04c + 0x14) + 0x76cU)) {
    if (uVar9 != 0) {
      iVar11 = param_1 + 300;
      iVar6 = 7;
      do {
        func_0x0c4c8ab8(iVar11,4,0x2cbbd668,1);
        iVar1 = iVar6 + 1;
        func_0x0c4c8e28(*(undefined4 *)(param_1 + 0x34),iVar6,0x40);
        iVar11 = iVar11 + 4;
        iVar6 = iVar1;
      } while (iVar1 != uVar9 + 7);
LAB_0c42f754:
      if ((uVar2 != *(int *)(iRam2010f04c + 0x10) + 1U) ||
         (uVar3 != *(int *)(iRam2010f04c + 0x14) + 0x76cU)) goto LAB_0c42f764;
    }
    iVar11 = param_1 + 0x1b8;
    iVar6 = FUN_0c12bcd8(iVar11);
    if (iVar6 < 0x1e) {
      if (uStack_6c < 0x23) {
        iVar1 = param_1 + (uStack_6c + 0x4b) * 4;
        iVar6 = uStack_6c + 7;
        do {
          func_0x0c4c7f10(iVar1,param_1 + 0x19c);
          iVar8 = iVar6 + 1;
          func_0x0c4c8e28(*(undefined4 *)(param_1 + 0x34),iVar6,0x40);
          iVar1 = iVar1 + 4;
          iVar6 = iVar8;
        } while (iVar8 != 0x2a);
      }
      iVar6 = 0x2a;
      do {
        func_0x0c4c8ab8(iVar11,4,0x2cbbd668,0);
        iVar1 = iVar6 + 1;
        func_0x0c4c8e28(*(undefined4 *)(param_1 + 0x34),iVar6,0x40);
        iVar11 = iVar11 + 4;
        iVar6 = iVar1;
      } while (iVar1 != 0x31);
    }
    else {
      iVar6 = param_1 + (uStack_6c + 0x4b) * 4;
      do {
        func_0x0c4c7f10(iVar6,iVar11);
        iVar1 = uStack_6c + 7;
        uStack_6c = uStack_6c + 1;
        func_0x0c4c8e28(*(undefined4 *)(param_1 + 0x34),iVar1,0x40);
        iVar6 = iVar6 + 4;
      } while (uStack_6c != 0x2a);
    }
  }
  else {
    if (uVar9 != 0) {
      uVar4 = 0;
      iVar6 = param_1 + 300;
      do {
        func_0x0c4c8ab8(iVar6,4,0x2cbbd668,0);
        iVar11 = uVar4 + 7;
        uVar4 = uVar4 + 1;
        func_0x0c4c8e28(*(undefined4 *)(param_1 + 0x34),iVar11,0x40);
        iVar6 = iVar6 + 4;
      } while (uVar4 < uVar9);
      goto LAB_0c42f754;
    }
LAB_0c42f764:
    iVar6 = param_1 + (uStack_6c + 0x4b) * 4;
    do {
      func_0x0c4c8ab8(iVar6,4,0x2cbbd668,0);
      iVar11 = uStack_6c + 7;
      uStack_6c = uStack_6c + 1;
      func_0x0c4c8e28(*(undefined4 *)(param_1 + 0x34),iVar11,0x40);
      iVar6 = iVar6 + 4;
    } while (uStack_6c != 0x2a);
  }
  miwear_power_event_history_set_event_kv(param_1);
  iVar6 = func_0x0c4c9038(*(undefined4 *)(param_1 + 0x34));
  if (iVar6 != 0xffff) {
    func_0x0c4c86a0(*(undefined4 *)(param_1 + 0x34),uVar9 + 7);
  }
  func_0x0c4c7ab8(param_1);
  iVar6 = func_0x0c4c81d8(param_1);
  if (iVar6 != 0) {
    iVar11 = 0;
    do {
      iVar1 = func_0x0c4c86e0(param_1,iVar11);
      if (*(int *)(param_1 + 0x34) != iVar1) {
        func_0x0c4c8870(iVar1,0x1e,param_1);
      }
      iVar11 = iVar11 + 1;
    } while (iVar6 != iVar11);
  }
  return;
}


