//  @ 0xc287be4  (thumb)

void FUN_0c287be4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  if (cRam200ce69e != '\0') {
    iVar1 = func_0x0c3c87cc();
    if (iVar1 != 0) {
      func_0x0c429f08();
      func_0x0c06b0e8(6,0x2c6c26b2,0x2c6c26a0,0x2c6c3beb,uRam200cdcf4);
      cRam200ce640 = '\x01';
      FUN_0c2829e4();
    }
    if (iRam200ce78c == 0) {
      iRam200ce78c = func_0x0c3dbca6(0x2c63c570,&UNK_0c302a9d);
    }
    if (iRam200ce748 == 0) {
      iRam200ce748 = func_0x0c3ea00a(0x2c5ebba4,1,&UNK_0c302e49);
    }
    func_0x0c3b4534(8,&UNK_0c302a2d,0);
    func_0x0c3b4534(0xd,&UNK_0c302a65,0);
    cRam200ce69e = '\0';
  }
  if (cRam200ce69c != '\0') {
    if ((1 < bRam200cdd7c - 1) && (iVar1 = func_0x0c3c87cc(), iVar1 != 0)) {
      if (uRam200ce15c == 1) {
        uVar4 = (uint)bRam200cdcf0;
        if (uVar4 == 0) {
          if ((int)uRam200cdcf4 < 1) {
            uStack_3c = 0x10;
            uStack_38 = uVar4;
            uStack_34 = uVar4;
            func_0x0c3ddc68(&uStack_3c);
            func_0x0c3caf40(0x2c6bf787,1);
          }
          else if ((int)uRam200cdcf4 < 0xb) {
            iVar1 = FUN_0c27e890();
            uVar3 = 0x2c6be865;
            if (iVar1 != 0) {
              uVar2 = 0x2c6c25a2;
              goto LAB_0c287c7e;
            }
            func_0x0c06b0e8(6,0x2c6c271a,0x2c6be865,0x2c6c3aa1);
            FUN_0c27eb0c();
          }
        }
        else {
          FUN_0c286f1c(1);
        }
      }
      else {
        uVar3 = 0x2c6c26e7;
        uVar2 = 0x2c6c26f8;
LAB_0c287c7e:
        func_0x0c06b0e8(6,uVar2,uVar3,0x2c6c3aa1);
      }
    }
    cRam200ce69c = '\0';
  }
  uVar7 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
  if (cRam200ce69d == '\0') goto LAB_0c287cd2;
  iVar1 = func_0x0c3c87cc();
  uVar9 = uRam200ce15c;
  uVar4 = uRam200cdcf4;
  uVar7 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
  if (iVar1 != 0) {
    if (cRam200ce640 == '\0') {
      func_0x0c429f08();
      func_0x0c06b0e8(6,0x2c6c2761,0x2c6c2743,0x2c6c3891,uRam200cdcf4);
      cRam200ce640 = '\x01';
      FUN_0c2829e4();
      uVar7 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
    }
    else if (uRam200ce15c == 1) {
      uVar6 = (uint)bRam200cdcf0;
      func_0x0c429f08();
      func_0x0c06b0e8(6,0x2c6c27be,0x2c6be865,0x2c6c3891,uRam200cdcf4,bRam200cdcf0);
      uVar8 = uVar4;
      uVar10 = uVar6;
      func_0x0c06b0e8(6,0x2c6c2801,0x2c6be865,0x2c6c3891,uVar4,uVar6);
      if ((bRam200cdcf0 != 0) && (cRam200ce7a4 != '\0')) {
        uVar7 = func_0x0c486028(fRam200ce140);
        func_0x0c06b0e8(6,0x2c6c2847,0x2c6be865,0x2c6c3891,1,uVar10,uVar7);
        uVar8 = uVar9;
        if (fRam200ce140 < 43.0 == NAN(fRam200ce140)) {
          if (cRam200ce798 == '\0') {
            uVar3 = 1;
LAB_0c287da6:
            FUN_0c282d94(uVar3);
            uVar7 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
            goto LAB_0c287ccc;
          }
        }
        else if (2.0 < fRam200ce140) {
          if (cRam200ce798 != '\0') {
            func_0x0c3e39a8(0x22000a);
            uVar8 = uVar9;
          }
        }
        else if (cRam200ce798 == '\0') {
          uVar3 = 2;
          goto LAB_0c287da6;
        }
      }
      uVar7 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
      if (uVar6 == bRam200cdcf0) {
        if (uVar6 == 0) {
          uRam200ce778 = uVar7;
          if ((int)uRam200cdcf4 < 1) goto LAB_0c287f28;
          if ((int)uVar4 < 0x15) {
            if ((int)uVar4 < 0xb) {
              if (5 < (int)uVar4) {
LAB_0c287fa8:
                if ((int)uRam200cdcf4 < 6) goto LAB_0c287fac;
              }
              if (cRam200cdea1 != '\0') {
                func_0x0c06b0e8(6,0x2c6c2915,0x2c6be865,0x2c6c3891,uVar8,uVar10);
                func_0x0c431080(uRam200cdcc0);
                uVar7 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
              }
              goto LAB_0c287ccc;
            }
LAB_0c287fa4:
            if (10 < (int)uRam200cdcf4) goto LAB_0c287fa8;
          }
          else if (0x14 < (int)uRam200cdcf4) goto LAB_0c287fa4;
LAB_0c287fac:
          func_0x0c06b0e8(6,0x2c6c28f0,0x2c6be865,0x2c6c3891,uVar8,uVar10);
LAB_0c287f3c:
          FUN_0c27eb0c();
          uVar7 = uRam200ce778;
        }
        else if (((int)uVar4 <= (int)uRam200cdcf4) ||
                (uVar7 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778),
                0 < (int)uRam200cdcf4)) {
          if ((int)uRam200cdcf4 < 100) {
            func_0x0c06b0e8(6,0x2c6c28aa,0x2c6be02c,0x2c6c3891,cRam200ce641,uVar10);
            encodeURI();
            uVar7 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
          }
          else {
            uVar7 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
            if ((int)uVar4 < 100) {
              func_0x0c3ce76c(0x2c6c28e2,0xf);
              FUN_0c286f1c(1);
              uVar7 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
            }
          }
        }
      }
      else if (bRam200cdcf0 == 0) {
        uRam200ce778 = func_0x0c06b470();
        func_0x0c03b094(4,0x200ce768);
        uVar3 = uRam200ce76c;
        iVar1 = iRam200ce768;
        uStack_2c = 0xe10;
        iVar5 = iRam200ce768 - iRam200ce0d0;
        uStack_3c = uRam200ce760;
        uStack_38 = 1;
        if (uRam200cdcf4 == 100) {
          uStack_38 = 2;
        }
        uStack_34 = uRam200cdcf4;
        uStack_30 = (uint)bRam200ce0d8;
        func_0x0c486984(iRam200ce768,uRam200ce76c,0xe10,0);
        iRam200ce0d0 = iVar1;
        uRam200ce0d4 = uVar3;
        func_0x0c3e23c4(3,extraout_r1,(undefined4)uRam200ce778,uRam200ce778._4_4_,iVar5,&uStack_3c,5
                       );
        func_0x0c3c89b0(&UNK_0c307b79);
        func_0x0c06b0e8(6,0x2c6c2889,0x2c6bf787,0x2c6c3891);
        if (cRam200ce641 != '\0') {
          func_0x0c3c903c();
        }
        if ((int)uRam200cdcf4 < 1) {
LAB_0c287f28:
          uStack_34 = 0;
          uStack_3c = 0x10;
          uStack_38 = uStack_34;
          func_0x0c3ddc68(&uStack_3c);
          func_0x0c3caf40(0x2c6bf787,1);
          uVar7 = uRam200ce778;
        }
        else {
          uVar7 = uRam200ce778;
          if ((int)uRam200cdcf4 < 0x15) goto LAB_0c287f3c;
        }
      }
      else {
        FUN_0c27e8f0();
        FUN_0c286f1c(1);
        func_0x0c06b0e8(6,0x2c6c2587,0x2c6bf787,0x2c6c3891,uVar8,uVar10);
        func_0x0c3c8980(&UNK_0c307b79);
        uVar7 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
      }
    }
    else {
      func_0x0c06b0e8(6,0x2c6c27a2,0x2c6c26e7,0x2c6c3891);
      uVar7 = CONCAT44(uRam200ce778._4_4_,(undefined4)uRam200ce778);
    }
  }
LAB_0c287ccc:
  cRam200ce69d = '\0';
LAB_0c287cd2:
  uRam200ce778._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
  uRam200ce778._0_4_ = (undefined4)uVar7;
  return;
}


