// FUN_0c51a496 @ 0xc51a496  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c51a496(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  bool bVar9;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  iVar4 = *(int *)(param_1 + 4);
  FUN_0c130d20(6,0x2cbc42a8,0x2cbc4ca0,0x2cd2d228);
  if (iVar4 != 0x2ccdb920) {
    return;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x18);
  uRam20118068 = *puVar3;
  uRam2011806c = puVar3[1];
  uRam20118070 = puVar3[2];
  iRam20118074 = puVar3[3];
  uRam20118078 = puVar3[4];
  iRam2011807c = puVar3[5];
  uRam20118080 = puVar3[6];
  uRam20118084 = puVar3[7];
  uVar5 = puVar3[2];
  uVar6 = puVar3[5];
  uVar7 = puVar3[3];
  FUN_0c130d20(6,0x2cbc4cec,0x2cbc42cc,0x2cd2d228,uVar7,uVar6,uVar5);
  if ((iRam20118074 == 0) || (puVar3[5] - 0x14 < 0x1af)) {
    if (cRam2011817d != '\0') {
      FUN_0c9d9860(0x220010);
    }
    if (cRam2011817c != '\0') {
      cRam2011817c = '\0';
      cRam20118088 = '\0';
    }
    uVar7 = 0;
    FUN_0c130d20(6,0x2cbc4d24,0x2cbc4ca0,0x2cd2d228,0,uVar6,uVar5);
  }
  if ((cRam20118088 != '\0') && (puVar3[5] + 0x1d < 0x211)) {
    cRam20118088 = '\0';
    FUN_0c2239dc(0x20117c28);
  }
  iVar4 = FUN_0c9ae658();
  if (iVar4 == 0) {
    uVar5 = FUN_0c9ae658();
    FUN_0c130d20(4,0x2cbc4904,0x2cbc4d58,0x2cd2d114,uVar5);
  }
  else if (cRam201181c8 == '\0') {
    FUN_0c9ae674(&uRam201181bc);
    iVar4 = iRam201181c0;
    FUN_0c130d20(6,0x2cbc4d78,0x2cbc4d58,0x2cd2d114,iRam201181c0);
    cRam201181c8 = '\x01';
    iVar1 = FUN_0c9ae658();
    if (iVar1 == 0) {
      FUN_0c130d20(6,0x2cbc49e8,0x2cbc48a0,0x2cd2cfc8,iVar4);
    }
    else {
      FUN_0c9ae674(&uRam201181bc);
      FUN_0c130d20(6,0x2cbc48ac,0x2cbc48a0,0x2cd2cfc8,iRam201181c0);
      iVar1 = FUN_0c9ae658();
      iVar4 = iRam201181c0;
      if (iVar1 == 0) {
        uVar5 = FUN_0c9ae658();
        FUN_0c130d20(4,0x2cbc4904,0x2cbc48e8,0x2cd2cf94,uVar5);
      }
      else if (((uRam201181bc & 0xff) == 0) || (cRam2011817c != '\0')) {
        if (iRam201181c0 < 1) {
          uVar5 = FUN_0c9aeddc();
          FUN_0c130d20(6,0x2cbc3bb0,0x2cbc3b78,0x2cd2cf94,uVar5);
          FUN_0c9aeddc();
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_38 = 0xf;
          FUN_0c9e0aac(&uStack_38);
          FUN_0c515e18();
          uVar5 = func_0x0c4c7ed0(&UNK_0c5d619d,500,0);
          func_0x0c4c7a28(uVar5,1);
        }
        else if (iRam201181c0 < 0x15) {
          uVar8 = (uint)bRam20118110;
          iVar1 = iRam201181c0;
          FUN_0c130d20(6,0x2cbc494c,0x2cb8858c,0x2cd2cf54,iRam201181c0,uVar8);
          if (iVar4 - 0xbU < 10) {
            if (bRam20118110 == 1) goto LAB_0c51ac7c;
          }
          else {
            if (iVar4 - 6U < 5) {
              bVar9 = bRam20118110 == 2;
            }
            else {
              bVar9 = bRam20118110 == 4;
            }
            if (bVar9) {
LAB_0c51ac7c:
              FUN_0c130d20(6,0x2cbc497c,0x2cb8858c,0x2cd2cf94,iVar1,uVar8);
              goto LAB_0c51a880;
            }
          }
          FUN_0c130d20(6,0x2cbc49ac,0x2cb8858c,0x2cd2cf94,iVar1,uVar8);
          FUN_0c21bd0c(uRam20125700);
          FUN_0c223b84(0x20117cb0,&UNK_0c5d5efd,500,0,0,0);
        }
      }
      else {
        FUN_0c5189ac(1);
        FUN_0c21bd0c(uRam20125700);
        FUN_0c223b84(0x20117ba0,&UNK_0c5d9999,1000,0,1000,0);
        FUN_0c130d20(6,0x2cbc4930,0x2cbc41bc,0x2cd2cf94);
      }
    }
LAB_0c51a880:
    FUN_0c21bd0c(uRam20125700);
    FUN_0c223b84(0x20117f58,&UNK_0c5d8835,800,0,800,0);
    FUN_0c130d20(6,0x2cbc4a04,0x2cbc4584,0x2cd2cfc8);
  }
  else if (iRam20118150 == 1) {
    uRam201181b0 = uRam201181bc;
    iRam201181b4 = iRam201181c0;
    uRam201181b8 = uRam201181c4;
    FUN_0c9ae674(&uRam201181bc);
    iRam20118170 = iRam2011816c;
    iRam2011816c = iRam20118074;
    iVar4 = FUN_0c5158ac();
    if ((iRam20118170 != iRam2011816c) && (iRam2011816c == 0)) {
      cRam20118169 = '\x01';
    }
    if (((iRam201181b4 != iRam201181c0) && (iVar1 = func_0x0c4c7a40(0x14), iVar1 != 0)) &&
       (iVar2 = FUN_0c9e5578(&UNK_0c5d65f5,iVar1,&UNK_0c5d6561,iVar1), iVar2 != 0)) {
      FUN_0c130d20(3,0x2cbc4dd8,0x2cb8858c,0x2cd2d114,iVar2);
      func_0x0c4c7aa8(iVar1);
    }
    FUN_0c130d20(6,0x2cbc4e10,0x2cb8858c,0x2cd2d114,iRam201181c0,uRam201181bc & 0xff,cRam2011817d);
    uVar8 = uRam201181b0 & 0xff;
    iVar1 = iRam201181b4;
    iVar2 = iVar4;
    FUN_0c130d20(6,0x2cbc4e7c,0x2cb8858c,0x2cd2d114,iRam201181b4,uVar8,iVar4);
    if (iVar4 - 1U < 3) {
      if (cRam20118181 != '\0') {
        FUN_0c130d20(6,0x2cbc4524,0x2cb8858c,0x2cd2d018,iVar1,uVar8,iVar2);
        if (cRam20118181 != '\0') {
          cRam20118181 = '\0';
        }
        uRam2011817f = 0;
        cRam20118180 = '\0';
        FUN_0c9d9860(0x140000);
        FUN_0c9dabbc(uRam201180b8,uRam201180bc,uRam201180c0);
      }
      if (cRam20118089 == '\0') {
        iVar4 = FUN_0c9b2f3c();
        if (iVar4 == 0) {
          circlularInOut(0x2cbc45c0,0xf);
          FUN_0c21bd0c(uRam20125700);
          FUN_0c223b84(0x20117b18,&UNK_0c5d63c1,100,0,100,0);
        }
        FUN_0c5189ac(1);
        iVar4 = FUN_0c4d6b8c();
        if (iVar4 != 0) {
          FUN_0c130d20(6,0x2cbbd970,0x2cb8858c,0x2cd2d114);
          FUN_0c9b2b6c(iVar4,1);
          FUN_0c4d6ba0();
        }
        FUN_0c130d20(6,0x2cbc4ed8,0x2cbc41bc,0x2cd2d114);
        if (iRam201181c0 < 99) {
          uVar5 = 2;
        }
        else {
          uVar5 = 3;
        }
        FUN_0c130d20(6,0x2cbc4550,0x2cb8858c,0x2cd2d2fc,uVar5,1);
        uStack_38 = 0;
        uStack_34 = 0;
        FUN_0c131664(&uStack_38);
        FUN_0c31af80(0x2cb8696c,uStack_38);
        FUN_0c31af80(0x2cb86954,uVar5);
        FUN_0c31ae44(0x2cb86988,1);
      }
      FUN_0c51a338(uRam201181bc & 0xff);
    }
    else if (iVar4 == 4) {
      if ((iRam201181b4 <= iRam201181c0) || (0 < iRam201181c0)) {
        if (iRam201181c0 < 100) {
          FUN_0c130d20(6,0x2cbc4ef4,0x2cbc88c8,0x2cd2d114,cRam2011808a,uVar8,iVar2);
          if (cRam2011808a != '\0') {
            FUN_0c5168a4();
          }
        }
        else if ((iRam201181b4 < 100) && (cRam2011817c == '\0')) {
          circlularInOut(0x2cbc4f2c,0xf);
          FUN_0c5189ac(1);
        }
      }
    }
    else if (iVar4 == 5) {
      FUN_0c51a338(uRam201181bc & 0xff);
      if ((cRam20118089 != '\0') && (iRam2011807c + 0x1dU < 0x211)) {
        FUN_0c515d68();
        FUN_0c130d20(6,0x2cbc4f3c,0x2cbc41bc,0x2cd2d114,iVar1,uVar8,iVar2);
        cRam20118089 = '\0';
        if (iRam201181c0 < 99) {
          iVar4 = 2;
        }
        else {
          iVar4 = 3;
        }
        uVar8 = 1;
        iVar1 = iVar4;
        FUN_0c130d20(6,0x2cbc4550,0x2cb8858c,0x2cd2d2fc,iVar4,1,iVar2);
        uStack_38 = 0;
        uStack_34 = 0;
        FUN_0c131664(&uStack_38);
        FUN_0c31af80(0x2cb8696c,uStack_38);
        FUN_0c31af80(0x2cb86954,iVar4);
        FUN_0c31ae44(0x2cb86988,1);
        if (cRam2011808a != '\0') {
          uRam20117a91 = 0;
          FUN_0c9b6df8();
        }
        iVar4 = FUN_0c9b2f3c();
        if (iVar4 == 0) {
          circlularInOut(0x2cbc4f60,0xf);
        }
      }
      if (iRam201181c0 < 1) {
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_38 = 0xf;
        FUN_0c9e0aac(&uStack_38);
        FUN_0c515e18();
        uVar5 = func_0x0c4c7ed0(&UNK_0c5d619d,500,0);
        func_0x0c4c7a28(uVar5,1);
      }
      else {
        if ((cRam20118169 == '\0') && (iRam201181b4 < 0x15)) {
          if (iRam201181b4 < 0xb) {
            if ((5 < iRam201181b4) && (iRam201181c0 < 6)) goto LAB_0c51ac0a;
          }
          else if (iRam201181c0 < 0xb) {
LAB_0c51ac0a:
            FUN_0c130d20(6,0x2cbc4f6c,0x2cb8858c,0x2cd2d114,cRam20118169,uVar8,iVar2);
            cRam20118169 = '\0';
            FUN_0c21bd0c(uRam20125700);
            FUN_0c223b84(0x20117cb0,&UNK_0c5d5efd,500,0,0,0);
            goto LAB_0c51a56e;
          }
        }
        else if (iRam201181c0 < 0x15) goto LAB_0c51ac0a;
        if (cRam20118180 != '\0') {
          FUN_0c130d20(6,0x2cbc4fa0,0x2cb8858c,0x2cd2d114,iVar1,uVar8,iVar2);
        }
      }
    }
  }
  else {
    FUN_0c130d20(6,0x2cbc4dbc,0x2cbc4a4c,0x2cd2d114,uVar7,uVar6,uVar5);
  }
LAB_0c51a56e:
  if (cRam20118088 == '\0') {
    if (iRam20118074 == 0) {
      if (cRam200d8729 != '\0') {
        return;
      }
      goto LAB_0c51a716;
    }
    iVar4 = puVar3[5];
    if (0x210 < iVar4 + 0x1dU) {
      cRam20118088 = '\x01';
      FUN_0c21bd0c(uRam20125700);
      FUN_0c223b84(0x20117c28,&UNK_0c5da3d9,3000,0,3000,0);
      goto LAB_0c51a622;
    }
    if (cRam200d8729 != '\0') goto LAB_0c51a596;
  }
  else {
LAB_0c51a622:
    if (cRam200d8729 != '\0') {
      if (iRam20118074 == 0) {
        return;
      }
      iVar4 = puVar3[5];
LAB_0c51a596:
      if ((0x13 < iVar4) && (iVar4 < 0x1c3)) {
        FUN_0c9ae674(&uRam201181bc);
        iRam20117a8c = FUN_0c9ae6a8();
        iRam201181c0 = iRam20117a8c;
        FUN_0c21bd0c(uRam20125700);
        iVar4 = FUN_0c223b84(0x20117d38,&UNK_0c5d5979,600000,0,600000,0);
        if (iVar4 != 0) {
          iVar4 = 1;
        }
        cRam200d8729 = (char)iVar4;
        FUN_0c130d20(6,0x2cbc3b38,0x2cb8858c,0x2cd2d228,iVar4);
      }
      return;
    }
    if (iRam20118074 == 0) goto LAB_0c51a716;
    iVar4 = puVar3[5];
  }
  if (iVar4 - 0x14U < 0x1af) {
    return;
  }
LAB_0c51a716:
  FUN_0c2239dc(0x20117d38);
  cRam200d8729 = 1;
  if (cRam2011817e == '\0') {
    cRam200d8729 = 1;
    return;
  }
  FUN_0c9d9860(0x22000f);
  return;
}


