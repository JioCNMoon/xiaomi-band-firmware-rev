// FUN_0c59d060 @ 0xc59d060  (thumb)

undefined4 FUN_0c59d060(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 **ppuVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puStack_150;
  int aiStack_14c [3];
  undefined4 auStack_140 [6];
  undefined4 auStack_128 [32];
  undefined4 auStack_a8 [4];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined2 uStack_90;
  undefined1 uStack_8e;
  undefined1 auStack_8d [105];
  
  ppuVar9 = &puStack_150;
  if ((*(char *)(param_1 + 0x46) == '\0') || (*(char *)(param_1 + 0x45) == '\0')) {
    FUN_0ca4ef40(4,0,0x2cc36870,0x2cc367bc);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x38);
    if (*(int *)(param_1 + 0x3c) != 0) {
      iVar2 = *(int *)(param_1 + 0x3c);
    }
    func_0x0c596e18(auStack_128,0,0x80);
    aiStack_14c[2] = uRam2010420c;
    auStack_140[0] = 1;
    puStack_150 = (undefined4 *)0x201043b4;
    aiStack_14c[1] = 5;
    aiStack_14c[0] = iVar2;
    FUN_0ca46938(auStack_128,0x7f,0x2cc36880,uRam200d7784);
    iVar3 = FUN_0ca284b8(auStack_128,0x26,0x1b6);
    if (iVar3 < 0) {
      puVar12 = (undefined4 *)FUN_0ca40254();
      aiStack_14c[0] = *puVar12;
      puStack_150 = auStack_128;
      FUN_0ca4ef40(3,0,0x2cc31590,0x2cc367bc);
    }
    else {
      puStack_150 = auStack_128;
      FUN_0ca4ef40(6,0,0x2cc3689c,0x2cc367bc);
      uVar1 = *(undefined1 *)(param_1 + 0xe);
      uVar11 = *(undefined4 *)(param_1 + 0xf);
      uVar10 = *(undefined4 *)(param_1 + 0x13);
      puVar12 = (undefined4 *)(param_1 + 0x17);
      do {
        uVar4 = *puVar12;
        uVar6 = puVar12[1];
        uVar7 = puVar12[2];
        uVar8 = puVar12[3];
        puVar12 = puVar12 + 4;
        *ppuVar9 = (undefined4 *)uVar4;
        ppuVar9[1] = (undefined4 *)uVar6;
        ppuVar9[2] = (undefined4 *)uVar7;
        ppuVar9[3] = (undefined4 *)uVar8;
        ppuVar9 = ppuVar9 + 4;
      } while (puVar12 != (undefined4 *)(param_1 + 0x37));
      *(undefined1 *)ppuVar9 = *(undefined1 *)puVar12;
      iVar5 = FUN_0c59cf78(iVar3,uVar1,uVar11,uVar10);
      if (iVar5 < 0) {
        FUN_0ca2661c(iVar3);
        puStack_150 = (undefined4 *)FUN_0ca40254();
        puStack_150 = (undefined4 *)*puStack_150;
        FUN_0ca4ef40(3,0,0x2cc368a8,0x2cc367bc);
      }
      else {
        auStack_a8[0] = uRam2cc2f81c;
        auStack_a8[1] = uRam2cc2f820;
        auStack_a8[2] = uRam2cc2f824;
        auStack_a8[3] = uRam2cc2f828;
        uStack_98 = uRam2cc2f82c;
        uStack_94 = uRam2cc2f830;
        uStack_90 = uRam2cc2f834;
        uStack_8e = uRam2cc2f836;
        func_0x0c596e18(auStack_8d,0,0x65);
        iVar5 = func_0x0c5975d8(auStack_a8);
        FUN_0ca46938(iVar5 + (int)auStack_a8,0x80 - iVar5,0x2cc368b8,iVar2);
        iVar2 = FUN_0ca284b8(auStack_a8,1);
        if (iVar2 < 0) {
          FUN_0ca2661c(iVar3);
          puVar12 = (undefined4 *)FUN_0ca40254();
          aiStack_14c[0] = *puVar12;
          puStack_150 = auStack_a8;
          FUN_0ca4ef40(3,0,0x2cc368c4,0x2cc367bc);
        }
        else {
          puStack_150 = auStack_a8;
          FUN_0ca4ef40(6,0,0x2cc368dc,0x2cc367bc);
          puStack_150 = (undefined4 *)0x2;
          puVar12 = (undefined4 *)FUN_0ca27eb8(iVar2,2,0,0);
          puStack_150 = puVar12;
          FUN_0ca4ef40(6,0,0x2cc368ec,0x2cc367bc);
          aiStack_14c[0] = 0;
          puStack_150 = puVar12;
          iVar5 = FUN_0c562278(iVar3,iVar2,0,0);
          FUN_0ca2661c(iVar3);
          uVar10 = FUN_0ca2661c(iVar2);
          if (-1 < iVar5) {
            return 0;
          }
          puStack_150 = (undefined4 *)FUN_0ca40254(uVar10);
          puStack_150 = (undefined4 *)*puStack_150;
          FUN_0ca4ef40(3,0,0x2cc36900,0x2cc367bc);
        }
      }
    }
  }
  return 0xffffffff;
}


