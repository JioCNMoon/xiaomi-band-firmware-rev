// FUN_0c716cf8 @ 0xc716cf8  (thumb)

void FUN_0c716cf8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 auStack_70 [2];
  undefined1 auStack_68 [4];
  undefined1 *puStack_64;
  undefined1 *puStack_60;
  int iStack_5c;
  undefined4 uStack_54;
  uint uStack_50;
  int aiStack_4c [5];
  int iStack_38;
  
  puVar10 = auStack_70;
  FUN_0ca57f88();
  if (param_2 != 0) {
    auStack_70[0] = 0x2cdd6a4c;
    FUN_0ca4ef40(3,0,0x2cc53b1c,0x2cc452d0);
    piVar8 = piRam2010a720;
    if (piRam2010a720 != (int *)0x0) {
      if (0 < iRam2010a71c) {
        piVar6 = piRam2010a720 + iRam2010a71c * 3;
        piVar3 = piRam2010a720;
        do {
          if (*piVar3 != 0) {
            FUN_0ca57f88();
          }
          if (piVar3[1] != 0) {
            FUN_0ca57f88();
          }
          piVar3 = piVar3 + 3;
        } while (piVar3 != piVar6);
      }
      FUN_0ca57f88(piVar8);
    }
LAB_0c716e64:
    FUN_0c27ea2c(uRam2010a724);
    uRam2010a724 = 0;
    piRam2010a720 = (int *)0x0;
    iRam2010a71c = 0xffffffff;
    uRam2010a718 = 0;
    return;
  }
  if (iRam2010a71c < 0) {
    if (piRam2010a720 != (int *)0x0) {
      FUN_0ca57f88();
    }
    goto LAB_0c716e64;
  }
  if (iRam2010a71c == 0) {
    auStack_70[0] = 0x2cdd6a4c;
    FUN_0ca4ef40(6,0,0x2cc7cf14,0x2cc452d0);
    piVar8 = piRam2010a720;
    if (piRam2010a720 == (int *)0x0) goto LAB_0c716ed2;
    puVar10 = auStack_70;
    if (0 < iRam2010a71c) {
      piVar6 = piRam2010a720 + iRam2010a71c * 3;
      piVar3 = piRam2010a720;
      do {
        if (*piVar3 != 0) {
          FUN_0ca57f88();
        }
        if (piVar3[1] != 0) {
          FUN_0ca57f88();
        }
        piVar3 = piVar3 + 3;
        puVar10 = auStack_70;
      } while (piVar6 != piVar3);
    }
  }
  else {
    iVar2 = -(iRam2010a71c * 4 + 7U & 0xfffffff8);
    puVar10 = (undefined4 *)((int)auStack_70 + iVar2);
    puStack_60 = auStack_68 + iVar2;
    iVar5 = 0;
    iVar7 = 0;
    iStack_5c = 0;
    puStack_64 = (undefined1 *)auStack_70;
    do {
      uVar4 = *(undefined4 *)((int)piRam2010a720 + iVar5 + 4);
      iVar9 = *(int *)((int)piRam2010a720 + iVar5 + 8);
      uStack_54 = 0;
      uStack_50 = 0;
      iVar1 = FUN_0c712f00(uVar4,&uStack_54);
      if ((iVar1 == 0) && ((uStack_50 & 0xff) != 0)) {
        iVar1 = FUN_0c718b14(uVar4);
        *(undefined4 *)((int)auStack_70 + iVar2 + 4) = uVar4;
        *(undefined4 *)((int)auStack_70 + iVar2) = 0x2cdd6a4c;
        if (iVar1 != 0) {
          FUN_0ca4ef40(6,0,0x2cc7cf6c,0x2cc452d0);
          uStack_50 = uStack_50 & 0xffffff00;
          FUN_0c712f94(uVar4,&uStack_54);
          goto LAB_0c716d8c;
        }
        FUN_0ca4ef40(6,0,0x2cc7cf34,0x2cc452d0);
      }
      else {
LAB_0c716d8c:
        func_0x0c596e18(aiStack_4c,0,0x24);
        iVar1 = FUN_0c7187ac(uVar4,aiStack_4c);
        if (iVar1 != 0) {
          *(undefined4 *)((int)auStack_70 + iVar2) = 0x2cdd6a4c;
          *(undefined4 *)((int)auStack_70 + iVar2 + 4) = uVar4;
          FUN_0ca4ef40(4,0,0x2cc7cfac,0x2cc452d0);
        }
        if (iStack_38 < iVar9) {
          *(undefined4 *)(puStack_60 + iStack_5c * 4) = *(undefined4 *)((int)piRam2010a720 + iVar5);
          iStack_5c = iStack_5c + 1;
        }
      }
      iVar7 = iVar7 + 1;
      iVar5 = iVar5 + 0xc;
    } while (iVar7 < iRam2010a71c);
    if (iStack_5c != 0) {
      uRam2010a718 = 0;
      FUN_0c714010(puStack_60,iStack_5c,0xc716c79);
      return;
    }
    *(undefined4 *)((int)auStack_70 + iVar2) = 0x2cdd6a4c;
    FUN_0ca4ef40(6,0,0x2cc7cfd0,0x2cc452d0);
    piVar8 = piRam2010a720;
    if (piRam2010a720 == (int *)0x0) goto LAB_0c716ed2;
    puVar10 = (undefined4 *)((int)auStack_70 + iVar2);
    if (0 < iRam2010a71c) {
      piVar6 = piRam2010a720 + iRam2010a71c * 3;
      piVar3 = piRam2010a720;
      do {
        if (*piVar3 != 0) {
          FUN_0ca57f88();
        }
        if (piVar3[1] != 0) {
          FUN_0ca57f88();
        }
        piVar3 = piVar3 + 3;
        puVar10 = (undefined4 *)((int)auStack_70 + iVar2);
      } while (piVar3 != piVar6);
    }
  }
  FUN_0ca57f88(piVar8);
LAB_0c716ed2:
  FUN_0c27ea2c(uRam2010a724);
  iRam2010a71c = 0xffffffff;
  aiStack_4c[0] = 0;
  aiStack_4c[1] = 0;
  piRam2010a720 = (int *)0x0;
  uRam2010a718 = 0;
  uRam2010a724 = 0;
  aiStack_4c[0] = FUN_0c901054();
  aiStack_4c[0] = aiStack_4c[0] + 0x60;
  iVar2 = FUN_0c712f94(0,aiStack_4c);
  if (iVar2 == 0) {
    return;
  }
  puVar10[1] = aiStack_4c[0];
  *puVar10 = 0x2cdd6a30;
  FUN_0ca4ef40(3,0,0x2cc7cee0,0x2cc452d0);
  return;
}


