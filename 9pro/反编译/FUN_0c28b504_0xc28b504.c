// FUN_0c28b504 @ 0xc28b504  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c28b504(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 auStack_13c [4];
  int iStack_138;
  int iStack_134;
  undefined1 auStack_110 [4];
  int iStack_10c;
  int iStack_108;
  undefined1 auStack_e4 [44];
  undefined4 uStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined1 uStack_ac;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_93;
  undefined *puStack_90;
  undefined *puStack_8c;
  
  FUN_0c06b0e8(6,0x2c6c40e1,0x2c6c1a08,0x2c6c5917);
  if (param_1 == 0) {
    uVar5 = 0x2c6c5917;
    uVar3 = 0x2c6ae58a;
    uVar4 = 0x2c6c1a08;
  }
  else {
    pcVar6 = *(char **)(param_1 + 8);
    if (pcVar6 == (char *)0x0) {
      uVar5 = 0x2c6c5917;
      uVar3 = 0x2c6be71c;
      uVar4 = 0x2c6c1a08;
    }
    else {
      if (*pcVar6 == '\0') {
        return;
      }
      uVar7 = (uint)(byte)pcVar6[3];
      if (uVar7 == 0) {
        iVar2 = FUN_0c3ddbb4();
        if (iVar2 == 0) {
          return;
        }
        uRam200ce168 = uVar7;
        iVar2 = FUN_0c417d64(0x2c6c1ca8,0);
        if (iVar2 != 0) {
          FUN_0c06b0e8(3,0x2c6c1cf9,0x2c6c1cd8,0x2c6c5917);
        }
        iVar2 = FUN_0c417d44(0x2c6c1c79,0);
        if (iVar2 != 0) {
          FUN_0c06b0e8(3,0x2c6c1f59,0x2c6c1cd8,0x2c6c5917);
        }
        if (iRam200ce170 == 0) {
          iRam200ce6b0 = iRam200ce170;
          iRam200ce6b8 = iRam200ce170;
          iRam200ce6ac = iRam200ce170;
          iRam200ce6b4 = iRam200ce170;
          iRam200ce6a8 = iRam200ce170;
          iRam200ce6e4 = iRam200ce170;
          iRam200ce6e0 = iRam200ce170;
          iRam200ce6dc = iRam200ce170;
          iRam200ce6d8 = iRam200ce170;
          iVar2 = FUN_0c41d874(0x2c6c1aed,1);
          if (iVar2 != 0) {
            iVar2 = 1;
          }
          uRam200ce74c = 0;
          cRam200a9e18 = (char)iVar2;
          uRam200a9e08 = 0x65;
          if (uRam200a9dfc != 0 || uRam200a9dfc < (5 < uRam200a9df8)) {
            dateYearDigit2();
            uRam200a9df8 = 5;
            uRam200a9dfc = 0;
          }
          FUN_0c28b398(auStack_13c);
          FUN_0c3dbc30(auStack_110,auStack_e4);
          if (cRam200a9e18 != '\0') {
            if ((iStack_134 != iStack_108) || (iStack_138 != iStack_10c)) {
              uRam200ce74c = 1;
              FUN_0c06b0e8(6,0x2c6c4147,_FUN_0c28b778,0x2c6c61f1);
            }
            FUN_0c06b0e8(6,0x2c6c418e,_FUN_0c28b778,0x2c6c61f1);
            func_0x0c4349c0(&iStack_b4,0,0x9c);
            uStack_b8 = 0x220002;
            uStack_ac = 4;
            uStack_9c = 0xffffffff;
            uStack_98 = 0xffffffff;
            uStack_93 = 6;
            puStack_90 = &UNK_0c304335;
            puStack_8c = &UNK_0c30469d;
            FUN_0c3e39b4(&uStack_b8);
            return;
          }
          uVar5 = 0x2c6c61f1;
          uVar3 = 0x2c6c4168;
          uVar4 = _FUN_0c28b778;
          goto LAB_0c28b66e;
        }
        uVar5 = 0x2c6c61f1;
        uVar3 = 0x2c6c4116;
        uVar4 = _FUN_0c28b778;
      }
      else if (uVar7 == 1) {
        uVar7 = (uint)bRam200ccff7;
        FUN_0c06b0e8(4,0x2c6c41b3,0x2c6ad471,0x2c6c5cc0,uVar7);
        if (bRam200ccff7 != 0) {
          if (iRam200a6344 == 0) {
            FUN_0c3ddb08();
          }
          else if (iRam200a6344 == 1) {
            FUN_0c46d664(uRam200a6374,uRam200a6378);
          }
          else {
            FUN_0c3dba6c(0);
          }
          bRam200ccff7 = 0;
        }
        if (iRam200cce84 != 0) {
          FUN_0c06b0e8(4,0x2c6c41ce,0x2c6ad471,0x2c6c5bcd,uVar7);
          dateMonthLow(iRam200cce84);
          iRam200cce84 = 0;
        }
        if (cRam200ce9ec == '\x01') {
          uVar5 = 0x2c6c5917;
          uVar4 = 0x2c6c1a08;
          uVar3 = 0x2c6c41ea;
LAB_0c28b66e:
          uVar1 = 6;
          goto LAB_0c28b670;
        }
        if (cRam200ce9ec == '\x02') {
          if (pcVar6[2] == '\0') {
            uVar5 = 0x2c6c5917;
            uVar4 = 0x2c6c1a08;
            uVar3 = 0x2c6c4279;
            goto LAB_0c28b66e;
          }
          FUN_0c28b398(&uStack_b8);
          FUN_0c3dbc30(auStack_e4,auStack_110);
          if ((iStack_b0 == iStack_108) && (iStack_b4 == iStack_10c)) {
            FUN_0c06b0e8(6,0x2c6c424f,0x2c6c1a08,0x2c6c5917);
            FUN_0c284fa0();
            return;
          }
          uVar5 = 0x2c6c5917;
          uVar4 = 0x2c6c1a08;
          uVar3 = 0x2c6c4222;
        }
        else {
          uVar5 = 0x2c6c5917;
          uVar4 = 0x2c6c1a08;
          uVar3 = 0x2c6c42a8;
        }
      }
      else {
        uVar5 = 0x2c6c5917;
        uVar4 = 0x2c6c1a08;
        uVar3 = 0x2c6c42da;
      }
    }
  }
  uVar1 = 3;
LAB_0c28b670:
  FUN_0c06b0e8(uVar1,uVar3,uVar4,uVar5);
  return;
}


