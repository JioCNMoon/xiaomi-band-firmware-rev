// FUN_0c584020 @ 0xc584020  (thumb)

void FUN_0c584020(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  longlong lVar15;
  int iStack_4d4;
  int iStack_4d0;
  undefined4 uStack_4cc;
  undefined1 auStack_4c8 [160];
  undefined1 auStack_428 [224];
  undefined1 auStack_348 [804];
  
  FUN_0c58f6d4();
  iVar2 = FUN_0ca284b8(param_1 + 400,0x401);
  if (iVar2 < 0) {
    puVar6 = (undefined4 *)FUN_0ca40254();
    uVar8 = *puVar6;
    puVar6 = (undefined4 *)FUN_0ca40254();
    uVar7 = FUN_0ca4e8c0(*puVar6);
    FUN_0ca4ef40(3,0,0x2cc35444,0x2cc30ae0,uVar8,uVar7);
    return;
  }
  iStack_4d0 = 0;
  uStack_4cc = 0;
  iVar3 = FUN_0ca28e80(iVar2,&iStack_4d0,8);
  if (iVar3 == 8) {
    puVar4 = (undefined1 *)FUN_0c9c1e5c(0x8c0);
    func_0x0c595e30(auStack_428,param_2 + 0x1c4,0xe0);
    iStack_4d4 = 0;
    while (uVar5 = FUN_0ca28e80(iVar2,puVar4,0x8c0), 0 < (int)uVar5) {
      uVar12 = (uint)((ulonglong)(uVar5 >> 5) * 0x24924929 >> 0x20);
      if (0xdf < uVar5) {
        uVar9 = 0;
        puVar10 = auStack_428;
        puVar13 = puVar4;
        do {
          uVar9 = uVar9 + 1;
          (**(code **)(*param_2 + 0x4c))(param_2,puVar13,puVar10);
          puVar10 = puVar13;
          puVar13 = puVar13 + 0xe0;
        } while (uVar9 < uVar12);
        func_0x0c595e30(auStack_428,puVar4 + uVar12 * 0xe0 + -0xe0,0xe0);
      }
      iStack_4d4 = iStack_4d4 + uVar5;
    }
    FUN_0c9c1e9c(puVar4);
    FUN_0ca2661c(iVar2);
    func_0x0c595e30(param_2 + 0x1c4,auStack_428,0xe0);
    if (iStack_4d4 == iStack_4d0 * 0xe0) {
      cVar1 = *(char *)(param_2[99] + 8);
    }
    else {
      FUN_0ca4ef40(4,0,0x2cc35474,0x2cc30ae0);
      cVar1 = *(char *)(param_2[99] + 8);
    }
    if (cVar1 == '\0') {
      FUN_0ca4ef40(3,0,0x2cc35488,0x2cc30ae0);
      return;
    }
    *(undefined4 *)(param_1 + 0xd8) = 0;
    uVar14 = FUN_0ca284b8(param_1 + 0x390,0x401);
    iVar2 = (int)uVar14;
    if (iVar2 < 0) {
      puVar6 = (undefined4 *)FUN_0ca40254();
      uVar8 = *puVar6;
      puVar6 = (undefined4 *)FUN_0ca40254();
      uVar7 = FUN_0ca4e8c0(*puVar6);
      FUN_0ca4ef40(3,0,0x2cc3549c,0x2cc30ae0,uVar8,uVar7);
    }
    else {
      lVar15 = FUN_0ca27eb8(iVar2,(int)((ulonglong)uVar14 >> 0x20),2,0,0);
      if (lVar15 == 2) {
        func_0x0c596e18(auStack_348,0,800);
        while (uVar5 = FUN_0ca28e80(iVar2,auStack_348,800), 0 < (int)uVar5) {
          FUN_0ca4ef40(3,0,0x2cc354e0,0x2cc30ae0,uVar5);
          if (0x4f < uVar5) {
            uVar12 = 0;
            puVar4 = auStack_348;
            do {
              uVar12 = uVar12 + 1;
              (**(code **)(*param_2 + 0x6c))(param_2,puVar4,0);
              puVar4 = puVar4 + 0x50;
            } while (uVar12 < uVar5 / 0x50);
          }
        }
        FUN_0ca2661c(iVar2);
        *(undefined4 *)(param_1 + 0x690) = 0;
        *(undefined4 *)(param_1 + 0xdc) = 0;
        uVar14 = FUN_0ca284b8(param_1 + 0x590,0x401);
        iVar2 = (int)uVar14;
        if (iVar2 < 0) {
          puVar6 = (undefined4 *)FUN_0ca40254();
          uVar8 = *puVar6;
          puVar6 = (undefined4 *)FUN_0ca40254();
          uVar7 = FUN_0ca4e8c0(*puVar6);
          FUN_0ca4ef40(3,0,0x2cc354f8,0x2cc30ae0,uVar8,uVar7);
          return;
        }
        lVar15 = FUN_0ca27eb8(iVar2,(int)((ulonglong)uVar14 >> 0x20),0xc,0,0);
        if (lVar15 == 0xc) {
          func_0x0c596e18(auStack_4c8,0,0xa0);
          while (uVar5 = FUN_0ca28e80(iVar2,auStack_4c8,0xa0), 0 < (int)uVar5) {
            if (uVar5 >> 4 != 0) {
              puVar4 = auStack_4c8;
              do {
                puVar10 = puVar4 + 0x10;
                (**(code **)(*param_2 + 0x70))(param_2,puVar4);
                puVar4 = puVar10;
              } while (auStack_4c8 + (uVar5 >> 4) * 0x10 != puVar10);
            }
          }
          FUN_0ca2661c(iVar2);
          return;
        }
        puVar6 = (undefined4 *)FUN_0ca40254();
        uVar11 = *puVar6;
        puVar6 = (undefined4 *)FUN_0ca40254();
        uVar7 = FUN_0ca4e8c0(*puVar6);
        uVar8 = 0x2cc35518;
      }
      else {
        puVar6 = (undefined4 *)FUN_0ca40254();
        uVar11 = *puVar6;
        puVar6 = (undefined4 *)FUN_0ca40254();
        uVar7 = FUN_0ca4e8c0(*puVar6);
        uVar8 = 0x2cc354bc;
      }
      FUN_0ca4ef40(3,0,uVar8,0x2cc30ae0,uVar11,uVar7);
      FUN_0ca2661c(iVar2);
    }
  }
  else {
    puVar6 = (undefined4 *)FUN_0ca40254();
    uVar8 = *puVar6;
    puVar6 = (undefined4 *)FUN_0ca40254();
    uVar7 = FUN_0ca4e8c0(*puVar6);
    FUN_0ca4ef40(3,0,0x2cc3545c,0x2cc30ae0,uVar8,uVar7);
    FUN_0ca2661c(iVar2);
  }
  return;
}


