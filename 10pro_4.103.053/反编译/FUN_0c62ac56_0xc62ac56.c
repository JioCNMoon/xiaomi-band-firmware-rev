// FUN_0c62ac56 @ 0xc62ac56  (thumb)

void FUN_0c62ac56(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 uStack_164;
  undefined4 uStack_160;
  uint uStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  char acStack_148 [8];
  char acStack_140 [8];
  undefined1 auStack_138 [32];
  undefined1 auStack_118 [32];
  undefined1 auStack_f8 [4];
  undefined4 uStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined1 auStack_cc [4];
  undefined4 uStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int aiStack_a0 [32];
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  if (param_2 < 1) {
    return;
  }
  func_0x0c5972e8();
  piVar8 = *(int **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (piVar8 != (int *)0x0) {
    if (*piVar8 != 0) {
      func_0x0c596b38();
      *piVar8 = 0;
    }
    if (piVar8[1] != 0) {
      func_0x0c596b38();
      piVar8[1] = 0;
    }
    if (piVar8[2] != 0) {
      func_0x0c596b38();
      piVar8[2] = 0;
    }
    func_0x0c596b38(piVar8);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  iVar9 = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  if ((*(undefined4 **)(param_1 + 0x1c) == (undefined4 *)0x0) ||
     (piVar8 = (int *)func_0x0c595db0(**(undefined4 **)(param_1 + 0x1c)), piVar8 == (int *)0x0))
  goto LAB_0c62acec;
  if (*piVar8 < 1) {
    if (piVar8[1] < 1) {
      if (piVar8[2] < 1) {
        if (piVar8[3] < 1) {
          if (piVar8[4] < 1) {
            if (piVar8[5] < 1) {
              if (piVar8[6] < 1) goto LAB_0c62acec;
              iVar9 = 6;
            }
            else {
              iVar9 = 5;
            }
          }
          else {
            iVar9 = 4;
          }
        }
        else {
          iVar9 = 3;
        }
      }
      else {
        iVar9 = 2;
      }
    }
    else {
      iVar9 = 1;
    }
  }
  *(int *)(param_1 + 0x24) = iVar9;
  piVar8 = (int *)piVar8[iVar9 * 0x14 + 7];
  if ((piVar8 == (int *)0x0) || (piVar1 = (int *)func_0x0c596910(0x24), piVar1 == (int *)0x0))
  goto LAB_0c62acec;
  iVar9 = piVar8[1];
  iVar5 = piVar8[2];
  iVar6 = piVar8[3];
  *piVar1 = *piVar8;
  piVar1[1] = iVar9;
  piVar1[2] = iVar5;
  piVar1[3] = iVar6;
  iVar9 = piVar8[5];
  iVar5 = piVar8[6];
  iVar6 = piVar8[7];
  piVar1[4] = piVar8[4];
  piVar1[5] = iVar9;
  piVar1[6] = iVar5;
  piVar1[7] = iVar6;
  piVar1[8] = piVar8[8];
  if (*piVar8 == 0) {
LAB_0c62ad52:
    if (piVar8[1] == 0) {
LAB_0c62ad78:
      if (piVar8[2] == 0) {
LAB_0c62ad9e:
        *(int **)(param_1 + 0x20) = piVar1;
        uVar2 = func_0x0c597170(*(undefined4 *)(param_1 + 0xc));
        func_0x0c596248(uVar2,0x148,0x200007d1);
        pcVar4 = (char *)**(undefined4 **)(param_1 + 0x20);
        if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
          pcVar4 = (char *)FUN_0ca41974(0x2cc4dd70);
        }
        func_0x0c595c20(uVar2,pcVar4);
        func_0x0c596ca0(uVar2,0);
        func_0x0c595b38(uVar2,2,0);
        func_0x0c5966a0(uVar2,0xffffff,0);
        FUN_0c909364(uVar2,0x2011a124,0xff,0);
        uStack_150 = 0;
        iStack_14c = 0;
        iVar9 = func_0x0c596100(uVar2,0,0x5a);
        iVar5 = *(int *)(iVar9 + 0xc);
        aiStack_a0[0] = iVar9;
        uVar3 = func_0x0c5971a8(uVar2);
        FUN_0c87c798(&uStack_150,uVar3,iVar9,0,0,0x148,0);
        if (iVar5 < iStack_14c) {
          func_0x0c596ca0(uVar2,1);
          func_0x0c596248(uVar2,0x148,iVar5 << 1);
        }
        else {
          func_0x0c596248(uVar2,0x148,iVar5);
        }
        uVar2 = func_0x0c597170(*(undefined4 *)(param_1 + 0xc));
        func_0x0c5964c0(uVar2,0x148);
        func_0x0c596be0(uVar2,0x54,0);
        func_0x0c596ca0(uVar2,0);
        func_0x0c595b38(uVar2,2,0);
        uStack_164 = CONCAT13(uStack_164._3_1_,0x470000);
        uStack_164 = CONCAT22(uStack_164._2_2_,0x88ff);
        func_0x0c5966a0(uVar2,uStack_164,0);
        FUN_0c909364(uVar2,0x20119f74,0xff,0);
        iVar9 = *(int *)(param_1 + 0x20);
        uVar7 = (uint)*(byte *)(iVar9 + 0x14);
        if (uVar7 == 0) {
          func_0x0c596e18(auStack_138,0,0x20);
          func_0x0c596e18(auStack_118,0,0x20);
          func_0x0c596e18(aiStack_a0,0,0x80);
          uStack_160 = *(undefined4 *)(iVar9 + 0xc);
          uStack_158 = *(undefined4 *)(iVar9 + 0x10);
          uStack_15c = uVar7;
          uStack_154 = uVar7;
          FUN_0ca52f8c(&uStack_160,auStack_f8);
          FUN_0ca52f8c(&uStack_158,auStack_cc);
          FUN_0c9005fc(acStack_140,10);
          if (acStack_140[0] == '\x01') {
            iVar9 = iStack_f0;
            if (iStack_f0 < 0xc) {
              if (iStack_f0 == 0) {
                iVar9 = 0xc;
              }
              uVar3 = FUN_0ca41974(0x2cc4dc44);
            }
            else {
              if (iStack_f0 != 0xc) {
                iVar9 = iStack_f0 + -0xc;
              }
              uVar3 = FUN_0ca41974(0x2cc4dc5c);
            }
            FUN_0ca46938(auStack_138,0x20,uVar3,iVar9,uStack_f4);
          }
          else {
            FUN_0ca46938(auStack_138,0x20,0x2cc651a8,iStack_f0,uStack_f4);
          }
          FUN_0c9005fc(acStack_148,10);
          if (acStack_148[0] == '\x01') {
            iVar9 = iStack_c4;
            if (iStack_c4 < 0xc) {
              if (iStack_c4 == 0) {
                iVar9 = 0xc;
              }
              uVar3 = FUN_0ca41974(0x2cc4dc44);
            }
            else {
              if (iStack_c4 != 0xc) {
                iVar9 = iStack_c4 + -0xc;
              }
              uVar3 = FUN_0ca41974(0x2cc4dc5c);
            }
            FUN_0ca46938(auStack_118,0x20,uVar3,iVar9,uStack_c8);
          }
          else {
            FUN_0ca46938(auStack_118,0x20,0x2cc651a8,iStack_c4,uStack_c8);
          }
          if (((iStack_ec == iStack_c0) && (iStack_bc == iStack_e8)) && (iStack_e4 == iStack_b8)) {
            FUN_0ca46938(aiStack_a0,0x80,0x2cc4df9c,auStack_138,auStack_118);
          }
          else {
            FUN_0ca46938(aiStack_a0,0x80,0x2cc4dfa4,iStack_e8 + 1,iStack_ec,auStack_138,
                         iStack_bc + 1,iStack_c0,auStack_118);
          }
          func_0x0c595c20(uVar2,aiStack_a0);
          return;
        }
        uVar3 = FUN_0ca41974(0x2cc4dc34);
        func_0x0c595c20(uVar2,uVar3);
        return;
      }
      iVar9 = func_0x0c5975d8();
      iVar5 = func_0x0c596910(iVar9 + 1);
      piVar1[2] = iVar5;
      if (iVar5 != 0) {
        func_0x0c595e30(iVar5,piVar8[2],iVar9 + 1);
        goto LAB_0c62ad9e;
      }
      iVar9 = *piVar1;
      if (iVar9 != 0) goto LAB_0c62b03e;
      goto LAB_0c62b04a;
    }
    iVar9 = func_0x0c5975d8();
    iVar5 = func_0x0c596910(iVar9 + 1);
    piVar1[1] = iVar5;
    if (iVar5 != 0) {
      func_0x0c595e30(iVar5,piVar8[1],iVar9 + 1);
      goto LAB_0c62ad78;
    }
    iVar9 = *piVar1;
    if (iVar9 != 0) {
LAB_0c62b03e:
      if (*piVar8 != iVar9) {
        func_0x0c596b38();
      }
      goto LAB_0c62b04a;
    }
  }
  else {
    iVar9 = func_0x0c5975d8();
    iVar5 = func_0x0c596910(iVar9 + 1);
    *piVar1 = iVar5;
    if (iVar5 != 0) {
      func_0x0c595e30(iVar5,*piVar8,iVar9 + 1);
      goto LAB_0c62ad52;
    }
LAB_0c62b04a:
    if ((piVar1[1] != 0) && (piVar1[1] != piVar8[1])) {
      func_0x0c596b38();
    }
  }
  if ((piVar1[2] != 0) && (piVar1[2] != piVar8[2])) {
    func_0x0c596b38();
  }
  func_0x0c596b38(piVar1);
LAB_0c62acec:
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}


