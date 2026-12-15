// FUN_0c805960 @ 0xc805960  (thumb)

void FUN_0c805960(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uStack_6c;
  undefined1 auStack_68 [32];
  int aiStack_48 [9];
  
  iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20114150 + 0x88));
  uStack_6c = 0;
  iVar8 = iRam20114150;
  if (*(int *)(iRam20114150 + 0x3c) == 0) {
    uVar4 = func_0x0c595bb0(*(undefined4 *)(iRam20114150 + 0x44));
    func_0x0c597388();
    func_0x0c5964c0(uVar4,0x136);
    func_0x0c596670(uVar4,0x200007d1);
    func_0x0c596128(uVar4,4);
    func_0x0c595d68(uVar4,2,0);
    func_0x0c597180(uVar4,10,0);
    func_0x0c596f00(uVar4,0xc,0);
    func_0x0c596ac8(uVar4,*(undefined4 *)(iRam20114150 + 0x30),0xe,0,0xc);
    iVar8 = iRam20114150;
    *(undefined4 *)(iRam20114150 + 0x3c) = uVar4;
  }
  iVar6 = 0;
  iVar10 = iVar2;
LAB_0c805994:
  do {
    if (*(char *)(iVar10 + 8) == '\0') break;
    iVar3 = *(int *)(iVar8 + iVar6 * 4);
    if (iVar3 == 0) {
      uVar4 = FUN_0c8753e0(*(undefined4 *)(iVar8 + 0x3c));
      iVar3 = iRam20114150;
      *(undefined4 *)(iVar8 + iVar6 * 4) = uVar4;
      func_0x0c595e50(*(undefined4 *)(iVar3 + iVar6 * 4),&UNK_0c806621,7,iVar10);
      iVar8 = iRam20114150 + iVar6 * 4;
      iVar3 = *(int *)(iRam20114150 + iVar6 * 4);
      iVar7 = *(int *)(iVar8 + 0x10);
      if (iVar7 != 0) goto LAB_0c8059ba;
LAB_0c805d18:
      uVar4 = FUN_0c89d658(iVar3);
      iVar3 = iRam20114150;
      *(undefined4 *)(iVar8 + 0x10) = uVar4;
      func_0x0c595b38(*(undefined4 *)(iVar3 + (iVar6 + 4) * 4),2,iVar7);
      iVar8 = iRam20114150 + iVar6 * 4;
      iVar3 = *(int *)(iRam20114150 + iVar6 * 4);
      iVar7 = *(int *)(iVar8 + 0x20);
    }
    else {
      iVar8 = iVar8 + iVar6 * 4;
      iVar7 = *(int *)(iVar8 + 0x10);
      if (iVar7 == 0) goto LAB_0c805d18;
LAB_0c8059ba:
      iVar7 = *(int *)(iVar8 + 0x20);
    }
    if (iVar7 == 0) {
      uVar4 = FUN_0c89d658(iVar3);
      iVar3 = iRam20114150;
      *(undefined4 *)(iVar8 + 0x20) = uVar4;
      func_0x0c595b38(*(undefined4 *)(iVar3 + (iVar6 + 8) * 4),2,0);
      func_0x0c596248(*(undefined4 *)(iRam20114150 + (iVar6 + 8) * 4),0x2000005a,0x200007d1);
      iVar3 = *(int *)(iRam20114150 + iVar6 * 4);
    }
    iVar7 = iVar6 + 8;
    iVar8 = iVar6 + 4;
    func_0x0c596248(iVar3,0x96,0x5a);
    func_0x0c5964d0(*(undefined4 *)(iRam20114150 + iVar6 * 4),0x222222,0);
    func_0x0c596f60(*(undefined4 *)(iRam20114150 + iVar6 * 4),0xff,0);
    func_0x0c597238(*(undefined4 *)(iRam20114150 + iVar6 * 4),0x30,0);
    func_0x0c596e18(auStack_68,0,0x20);
    func_0x0c596e18(aiStack_48,0,0x20);
    uVar4 = func_0x0c5971a8(*(undefined4 *)(iRam20114150 + iVar8 * 4));
    FUN_0ca4ee20(auStack_68,uVar4,0x1f);
    uVar4 = func_0x0c5971a8(*(undefined4 *)(iRam20114150 + iVar7 * 4));
    FUN_0ca4ee20(aiStack_48,uVar4,0x1f);
    piVar5 = (int *)FUN_0ca52fa8(iVar10);
    if (piVar5[2] < 1) {
      if (piVar5[1] < 1) {
        func_0x0c5973b8(*(undefined4 *)(iRam20114150 + iVar7 * 4),0x2cc8e008,*piVar5);
        uVar9 = *(undefined4 *)(iRam20114150 + iVar8 * 4);
        uVar4 = FUN_0ca41990(0x2ccaade8,0x2ccaaddc,*piVar5);
        func_0x0c595c20(uVar9,uVar4);
      }
      else {
        if (*piVar5 == 0) {
          func_0x0c5973b8(*(undefined4 *)(iRam20114150 + iVar7 * 4),0x2cc8e008);
        }
        else {
          iVar3 = FUN_0c90820c();
          if (iVar3 == 0) {
            func_0x0c5973b8(*(undefined4 *)(iRam20114150 + iVar7 * 4),0x2cc651a8,piVar5[1],*piVar5);
          }
          else {
            func_0x0c5973b8(*(undefined4 *)(iRam20114150 + iVar7 * 4),0x2cc651a8,*piVar5,piVar5[1]);
          }
        }
        uVar9 = *(undefined4 *)(iRam20114150 + iVar8 * 4);
        uVar4 = FUN_0ca41990(0x2ccaadd0,0x2ccaadc4,piVar5[1]);
        func_0x0c595c20(uVar9,uVar4);
      }
    }
    else {
      if (*piVar5 == 0) {
        if (piVar5[1] == 0) {
          func_0x0c5973b8(*(undefined4 *)(iRam20114150 + iVar7 * 4),0x2cc8e008);
        }
        else {
          iVar3 = FUN_0c90820c();
          if (iVar3 == 0) {
            func_0x0c5973b8(*(undefined4 *)(iRam20114150 + iVar7 * 4),0x2cc651a8,piVar5[2],piVar5[1]
                           );
          }
          else {
            func_0x0c5973b8(*(undefined4 *)(iRam20114150 + iVar7 * 4),0x2cc651a8,piVar5[1],piVar5[2]
                           );
          }
        }
      }
      else {
        iVar3 = FUN_0c90820c();
        if (iVar3 == 0) {
          func_0x0c5973b8(*(undefined4 *)(iRam20114150 + iVar7 * 4),0x2cbef4ac,piVar5[2],piVar5[1],
                          *piVar5);
        }
        else {
          func_0x0c5973b8(*(undefined4 *)(iRam20114150 + iVar7 * 4),0x2cbef4ac,*piVar5,piVar5[1],
                          piVar5[2]);
        }
      }
      uVar9 = *(undefined4 *)(iRam20114150 + iVar8 * 4);
      uVar4 = FUN_0ca41990(0x2ccaadb8,0x2ccaadac,piVar5[2]);
      func_0x0c595c20(uVar9,uVar4);
    }
    func_0x0c5975b8(*(undefined4 *)(iRam20114150 + iVar8 * 4),0x99,0);
    uVar4 = func_0x0c597210(*(undefined4 *)(iRam20114150 + iVar6 * 4),0);
    uVar9 = FUN_0c909348(0x20119f2c);
    func_0x0c595d58(uVar4,uVar9,0);
    func_0x0c5966a0(*(undefined4 *)(iRam20114150 + iVar8 * 4),0x999999,0);
    uVar4 = func_0x0c597210(*(undefined4 *)(iRam20114150 + iVar6 * 4),0);
    func_0x0c597290(uVar4,5,0,0xfffffff9);
    if ((piVar5[2] < 1) || (*piVar5 == 0)) {
      uVar4 = func_0x0c597210(*(undefined4 *)(iRam20114150 + iVar6 * 4),1);
      uVar9 = 0x2011a0e8;
    }
    else {
      uVar4 = func_0x0c597210(*(undefined4 *)(iRam20114150 + iVar6 * 4),1);
      uVar9 = 0x2011a0b8;
    }
    uVar9 = FUN_0c909348(uVar9);
    func_0x0c595d58(uVar4,uVar9,0);
    uVar4 = func_0x0c597210(*(undefined4 *)(iRam20114150 + iVar6 * 4),1);
    func_0x0c597290(uVar4,5,0,0xffffffde);
    func_0x0c5966a0(*(undefined4 *)(iRam20114150 + iVar7 * 4),0xffffff,0);
    uVar4 = func_0x0c5971a8(*(undefined4 *)(iRam20114150 + iVar8 * 4));
    iVar8 = func_0x0c597140(auStack_68,uVar4);
    if (iVar8 == 0) {
      iVar10 = iVar10 + 0x10;
      uVar4 = func_0x0c5971a8(*(undefined4 *)(iRam20114150 + iVar7 * 4));
      iVar8 = func_0x0c597140(aiStack_48,uVar4);
      if (iVar8 != 0) {
        iVar8 = 1;
      }
      auStack_68[iVar6 + -4] = (char)iVar8;
      iVar6 = iVar6 + 1;
      iVar8 = iRam20114150;
      if (iVar6 == 4) break;
      goto LAB_0c805994;
    }
    auStack_68[iVar6 + -4] = 1;
    iVar6 = iVar6 + 1;
    iVar10 = iVar10 + 0x10;
    iVar8 = iRam20114150;
  } while (iVar6 != 4);
  if (*(char *)(iVar2 + 8) == '\0') {
    return;
  }
  if ((uStack_6c & 0xff) == 0) {
    if (*(char *)(iVar2 + 0x18) == '\0') {
      return;
    }
    iVar10 = 0;
    if (uStack_6c._1_1_ != '\0') {
LAB_0c805bec:
      iVar3 = *(int *)(iVar8 + 0x24);
      aiStack_48[iVar10] = *(int *)(iVar8 + 0x14);
      iVar6 = iVar10 + 2;
      aiStack_48[iVar10 + 1] = iVar3;
      cVar1 = *(char *)(iVar2 + 0x28);
      goto joined_r0x0c805e3c;
    }
    if (*(char *)(iVar2 + 0x28) == '\0') {
      return;
    }
    iVar6 = 0;
    iVar10 = 0;
    if (uStack_6c._2_1_ != '\0') goto LAB_0c805c12;
LAB_0c805dc0:
    if ((*(char *)(iVar2 + 0x38) == '\0') || (uStack_6c._3_1_ == '\0')) {
      if (iVar6 == 0) {
        return;
      }
      goto LAB_0c805c50;
    }
  }
  else {
    aiStack_48[0] = *(int *)(iVar8 + 0x10);
    aiStack_48[1] = *(undefined4 *)(iVar8 + 0x20);
    if (*(char *)(iVar2 + 0x18) == '\0') {
      iVar6 = 2;
      goto LAB_0c805c50;
    }
    if (uStack_6c._1_1_ != '\0') {
      iVar10 = 2;
      goto LAB_0c805bec;
    }
    cVar1 = *(char *)(iVar2 + 0x28);
    iVar6 = 2;
joined_r0x0c805e3c:
    if (cVar1 == '\0') goto LAB_0c805c50;
    iVar10 = iVar6;
    if (uStack_6c._2_1_ == '\0') goto LAB_0c805dc0;
LAB_0c805c12:
    iVar3 = *(int *)(iVar8 + 0x28);
    aiStack_48[iVar10] = *(int *)(iVar8 + 0x18);
    iVar6 = iVar10 + 2;
    aiStack_48[iVar10 + 1] = iVar3;
    if ((*(char *)(iVar2 + 0x38) == '\0') || (uStack_6c._3_1_ == '\0')) goto LAB_0c805c50;
  }
  iVar2 = *(int *)(iVar8 + 0x2c);
  aiStack_48[iVar6] = *(int *)(iVar8 + 0x1c);
  aiStack_48[iVar6 + 1] = iVar2;
  iVar6 = iVar6 + 2;
LAB_0c805c50:
  iVar8 = 0;
  piVar5 = aiStack_48;
  do {
    if (*piVar5 != 0) {
      FUN_0c89d674();
    }
    iVar8 = iVar8 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar6 != iVar8);
  return;
}


