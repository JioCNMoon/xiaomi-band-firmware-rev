// FUN_0c81852c @ 0xc81852c  (thumb)

/* WARNING: Possible PIC construction at 0x0c818a38: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c818a3c) */
/* WARNING: Removing unreachable block (ram,0x0c81906a) */
/* WARNING: Removing unreachable block (ram,0x0c818b0a) */
/* WARNING: Removing unreachable block (ram,0x0c818fbe) */
/* WARNING: Removing unreachable block (ram,0x0c81907e) */
/* WARNING: Removing unreachable block (ram,0x0c818fc8) */
/* WARNING: Removing unreachable block (ram,0x0c819094) */
/* WARNING: Removing unreachable block (ram,0x0c818fd0) */
/* WARNING: Removing unreachable block (ram,0x0c8190b0) */
/* WARNING: Removing unreachable block (ram,0x0c818fda) */
/* WARNING: Removing unreachable block (ram,0x0c818fe0) */
/* WARNING: Removing unreachable block (ram,0x0c818fe4) */
/* WARNING: Removing unreachable block (ram,0x0c818ffa) */
/* WARNING: Removing unreachable block (ram,0x0c818ffe) */
/* WARNING: Removing unreachable block (ram,0x0c819014) */
/* WARNING: Removing unreachable block (ram,0x0c819018) */
/* WARNING: Removing unreachable block (ram,0x0c81902e) */
/* WARNING: Removing unreachable block (ram,0x0c819032) */
/* WARNING: Removing unreachable block (ram,0x0c819048) */
/* WARNING: Removing unreachable block (ram,0x0c8190ce) */
/* WARNING: Removing unreachable block (ram,0x0c81904c) */
/* WARNING: Removing unreachable block (ram,0x0c818b10) */
/* WARNING: Removing unreachable block (ram,0x0c818b1c) */
/* WARNING: Removing unreachable block (ram,0x0c819056) */
/* WARNING: Removing unreachable block (ram,0x0c818b30) */
/* WARNING: Removing unreachable block (ram,0x0c8187be) */
/* WARNING: Removing unreachable block (ram,0x0c81dd84) */

void FUN_0c81852c(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined *puVar11;
  uint uVar12;
  int iStack_90;
  int iStack_8c;
  int aiStack_88 [5];
  undefined2 uStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 auStack_5c [11];
  undefined4 uStack_30;
  undefined4 uStack_28;
  
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 0xb4) == '\0') {
    if (*(char *)(iVar2 + 0x128) == '\0') {
      return;
    }
    if (*(char *)(iVar2 + 0x131) == '\0') {
      FUN_0c8186cc(1);
      cVar1 = *(char *)(iVar2 + 0x130);
      if (cVar1 == '\0') {
        uVar6 = 0x28;
      }
      else if (cVar1 == '\x01') {
        uVar6 = 0x1b;
      }
      else {
        if (cVar1 != '\x02') {
          return;
        }
        uVar6 = 0x26;
      }
      if (iRam2011535c != 0) {
        uRam20115350 = 0;
        func_0x0c596ec8();
        iRam2011535c = 0;
      }
      iRam2011535c = func_0x0c596ed8(&UNK_0c81dc19,500,uVar6);
      return;
    }
code_r0x0c8186cc:
    piVar4 = (int *)FUN_0c81e0f4();
    iVar2 = *piVar4;
    if (iVar2 == 0) {
      return;
    }
    iVar3 = FUN_0c81e0f4();
    uVar7 = *(undefined4 *)(iVar3 + 8);
    func_0x0c5972e8(iVar2);
    uVar6 = func_0x0c597170(iVar2);
    FUN_0c909364(uVar6,0x20119f74,0x99,0);
    uStack_28 = CONCAT13(uStack_28._3_1_,0xffffff);
    func_0x0c5966a0(uVar6,uStack_28,0);
    func_0x0c596ca0(uVar6,0);
    func_0x0c5964c0(uVar6,0x144);
    func_0x0c595b38(uVar6,2,0);
    func_0x0c597290(uVar6,2,0,0x18);
    func_0x0c595c20(uVar6,uVar7);
    uVar7 = func_0x0c597170(iVar2);
    FUN_0c909364(uVar7,0x20119f74,0xff,0);
    func_0x0c5966a0(uVar7,0xffffff,0);
    func_0x0c596868(uVar7,0xff,0);
    func_0x0c596ca0(uVar7,0);
    func_0x0c5964c0(uVar7,0x144);
    func_0x0c595b38(uVar7,2,0);
    uStack_30 = 0xc;
    func_0x0c596ac8(uVar7,uVar6,0xe,0);
    uVar6 = FUN_0ca41974(0x2ccae6c4);
    func_0x0c595c20(uVar7,uVar6);
  }
  else {
    cVar1 = *(char *)(iVar2 + 0xbc);
    if (cVar1 == '\x01') {
      iVar3 = (**(code **)(iRam200eb21c + 0xc))(0x2ccab4b4);
      if (iVar3 != 0) {
        func_0x0c596e18(&iStack_70,0,0x2c);
        piVar4 = (int *)FUN_0c81e0f4();
        iVar3 = *piVar4;
        if (iVar3 == 0) {
          return;
        }
        iVar5 = func_0x0c596478(iVar3);
        iVar8 = FUN_0c819640(iVar3,0x148,0x200007d1);
        if (iVar8 == 0) {
          return;
        }
        func_0x0c595d88(iVar8,0);
        uVar6 = func_0x0c597210(iVar3,iVar5 + -2);
        func_0x0c596ac8(iVar8,uVar6,0xe,0);
        func_0x0c5973a8(iVar8,0);
        uVar6 = func_0x0c597170(iVar8);
        func_0x0c595b38(uVar6,1,0);
        FUN_0c909364(uVar6,0x20119f74,0xff,0);
        iStack_8c = CONCAT13(iStack_8c._3_1_,0xffffff);
        func_0x0c5966a0(uVar6,iStack_8c,0);
        func_0x0c595c20(uVar6,*(undefined4 *)(iVar2 + 0xd0));
        func_0x0c596248(uVar6,0xee,0x200007d1);
        func_0x0c5974f0(uVar6);
        uVar7 = func_0x0c596da8(uVar6);
        func_0x0c596670(uVar6,uVar7);
        func_0x0c597290(uVar6,1,0x4d,0x10);
        iVar5 = func_0x0c596fa0(uVar6);
        if (0x2a < iVar5) {
          func_0x0c596ca0(uVar6,1);
          func_0x0c596670(uVar6,0x54);
          func_0x0c5974f0(uVar6);
        }
        FUN_0ca46c20(*(undefined4 *)(iVar2 + 0xc0),0x2ccae63c,auStack_5c,&uStack_60);
        uVar7 = func_0x0c597170(iVar8);
        uVar9 = 0x2ccae714;
        if (iStack_68 < 0xc) {
          uVar9 = 0x2ccae71c;
        }
        aiStack_88[0] = 0;
        aiStack_88[1] = 0;
        aiStack_88[2] = 0;
        aiStack_88[3] = 0;
        aiStack_88[4] = 0;
        uStack_74 = 0;
        FUN_0ca46938(aiStack_88,0x16,0x2cc4414c,uVar9);
        FUN_0c909364(uVar7,0x20119f5c,0x99,0);
        iStack_90 = CONCAT13(iStack_90._3_1_,0xffffff);
        func_0x0c5966a0(uVar7,iStack_90,0);
        func_0x0c595c20(uVar7,aiStack_88);
        func_0x0c596248(uVar7,0xee,0x200007d1);
        func_0x0c5974f0(uVar7);
        uVar9 = func_0x0c596da8(uVar7);
        func_0x0c596670(uVar7,uVar9);
        func_0x0c596ac8(uVar7,uVar6,0xe,0);
        func_0x0c595b38(uVar7,1,0);
        iVar5 = func_0x0c596fa0(uVar7);
        if (0x25 < iVar5) {
          func_0x0c596ca0(uVar7,1);
          func_0x0c596670(uVar7,0x4a);
          func_0x0c5974f0(uVar7);
        }
        iVar5 = func_0x0c596fa0(uVar6);
        iVar10 = func_0x0c596fa0(uVar7);
        uVar12 = iVar5 + iVar10 + 0x28U & 0xffff;
        func_0x0c596670(iVar8,uVar12);
        uVar6 = func_0x0c5965a8(iVar8);
        func_0x0c5963e8(uVar6,0x2ccae778);
        func_0x0c597290(uVar6,7,0xc,0);
        uVar7 = func_0x0c595bb0(iVar8);
        FUN_0c9092e4();
        func_0x0c596248(uVar7,1,uVar12 - 0x20);
        func_0x0c5964d0(uVar7,0xffffff,0);
        func_0x0c596f60(uVar7,0x19,0);
        func_0x0c596ac8(uVar7,uVar6,0x14,8);
        uVar6 = FUN_0c81de6c(iVar3,iVar8);
        func_0x0c5973a8(uVar6,0);
        FUN_0ca46c20(*(undefined4 *)(iVar2 + 0xc0),0x2ccae63c,auStack_5c,&uStack_60);
        iVar3 = FUN_0c20010c();
        if (iVar3 == 0) {
          return;
        }
        FUN_0c1ffbe0(iVar3,0x2cbe90e8,*(undefined4 *)(iVar2 + 0xd0));
        uVar6 = FUN_0ca9d338(auStack_5c[0]);
        FUN_0c1ffaf8(uVar6,iVar3,0x2cbbe518);
        uVar6 = FUN_0ca9d338(uStack_60);
        FUN_0c1ffaf8(uVar6,iVar3,0x2cbbe520);
        uVar6 = FUN_0ca9d338(uStack_64);
        FUN_0c1ffaf8(uVar6,iVar3,0x2cc4db68);
        uVar6 = FUN_0ca9d338(iStack_68);
        FUN_0c1ffaf8(uVar6,iVar3,0x2cbbe528);
        uVar6 = FUN_0ca9d338(iStack_6c);
        FUN_0c1ffaf8(uVar6,iVar3,0x2cc5ca4c);
        uVar6 = FUN_0ca9d338(iStack_70);
        FUN_0c1ffaf8(uVar6,iVar3,0x2cd43730);
        FUN_0c1ffaf8(0,iVar3,0x2cc6e0f4);
        (**(code **)(iRam200eb21c + 0xa8))(0x2ccab4b4,0x2ccabcf0,iVar3);
        FUN_0c1feff0(iVar3);
        return;
      }
      goto code_r0x0c8186cc;
    }
    if (cVar1 == '\x02') {
      FUN_0ca46c20(*(undefined4 *)(iVar2 + 0xcc),0x2ccae7a4,&iStack_90,&iStack_8c);
      iStack_70 = iStack_90 * 0xe10 + iStack_8c * 0x3c + aiStack_88[0];
      iStack_6c = iStack_70 >> 0x1f;
      FUN_0c81dd7c(0x26,&iStack_70);
      return;
    }
    if (cVar1 != '\0') {
      return;
    }
    iVar3 = (**(code **)(iRam200eb21c + 0xc))(0x2cc481c8);
    if (iVar3 == 0) goto code_r0x0c8186cc;
    piVar4 = (int *)FUN_0c81e0f4();
    iVar3 = *piVar4;
    if (iVar3 == 0) {
      return;
    }
    iVar5 = FUN_0c81e0f4();
    iVar5 = *(int *)(iVar5 + 4);
    if (iVar5 == 0) {
      return;
    }
    iVar2 = (**(code **)(iVar5 + 0x4c))(iVar5,iVar2 + 0xb8);
    if (iVar2 != 0) {
      iVar2 = func_0x0c596478(iVar3);
      iVar5 = FUN_0c819640(iVar3,0x148,0x200007d1);
      if (iVar5 == 0) {
        return;
      }
      uVar6 = func_0x0c597210(iVar3,iVar2 + -2);
      func_0x0c596ac8(iVar5,uVar6,0xe,0);
      uVar7 = FUN_0c88fa6c(iVar5);
      func_0x0c596248(uVar7,0x50,0x30);
      func_0x0c597290(uVar7,8,0xfffffff4);
      func_0x0c596678(uVar7,1);
      puVar11 = &UNK_0c8187f1;
      uVar6 = 0;
      goto SUB_0c595e50;
    }
    piVar4 = (int *)FUN_0c81e0f4();
    iVar2 = *piVar4;
    if (iVar2 == 0) {
      return;
    }
    iVar3 = FUN_0c81e0f4();
    uVar7 = *(undefined4 *)(iVar3 + 8);
    func_0x0c5972e8(iVar2);
    uVar6 = func_0x0c597170(iVar2);
    FUN_0c909364(uVar6,0x20119f74,0x99,0);
    func_0x0c5966a0(uVar6,0xffffff,0);
    func_0x0c596ca0(uVar6,0);
    func_0x0c5964c0(uVar6,0x144);
    func_0x0c595b38(uVar6,1,0);
    func_0x0c597290(uVar6,2,0,0x18);
    func_0x0c595c20(uVar6,uVar7);
    uVar7 = func_0x0c597170(iVar2);
    FUN_0c909364(uVar7,0x20119f74,0xff,0);
    func_0x0c5966a0(uVar7,0xffffff,0);
    func_0x0c596868(uVar7,0xff,0);
    func_0x0c596ca0(uVar7,0);
    func_0x0c5964c0(uVar7,0x144);
    func_0x0c595b38(uVar7,1,0);
    uStack_28 = 0xc;
    func_0x0c596ac8(uVar7,uVar6,0xe,0);
    uVar6 = FUN_0ca41974(0x2ccae6d8);
    func_0x0c595c20(uVar7,uVar6);
  }
  iVar3 = FUN_0c81e0f4();
  iVar3 = *(int *)(iVar3 + 4);
  if (iVar3 != 0) {
    (**(code **)(iVar3 + 0x38))(iVar3,1);
  }
  uVar6 = func_0x0c5965a8(iVar2);
  func_0x0c596cf0(uVar6,0x40000);
  func_0x0c5963e8(uVar6,0x2ccaeb24);
  func_0x0c597290(uVar6,5,0,3);
  uVar7 = func_0x0c5965a8(iVar2);
  func_0x0c5963e8(uVar7,0x2ccaeb50);
  iVar2 = FUN_0c81e0f4();
  if (*(char *)(iVar2 + 0x20) == '\0') {
    func_0x0c597290(uVar7,5,0);
  }
  else {
    func_0x0c597290(uVar7,5,0,0xffffffec);
  }
  func_0x0c596cf0(uVar7,2);
  func_0x0c596cf0(uVar7,0x40000);
  uVar6 = 7;
  puVar11 = &UNK_0c819621;
SUB_0c595e50:
  (*(code *)0x2c6c0d)(uVar7,puVar11,uVar6,0);
  return;
}


