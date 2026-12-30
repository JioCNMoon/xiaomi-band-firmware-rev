// FUN_0c38533c @ 0xc38533c  (thumb)

void FUN_0c38533c(int param_1,int *param_2)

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
  undefined1 *puVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  longlong lVar15;
  int iStack_470;
  undefined4 uStack_46c;
  undefined1 auStack_468 [128];
  undefined1 auStack_3e8 [160];
  undefined1 auStack_348 [804];
  
  FUN_0c390224();
  iVar2 = FUN_0c110a98(param_1 + 0x11c,0x401);
  if (iVar2 < 0) {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    uVar8 = *puVar6;
    puVar6 = (undefined4 *)FUN_0c1245bc();
    uVar7 = FUN_0c1306fc(*puVar6);
    FUN_0c130d20(3,0x2cb75980,0x2cb71b50,uVar8,uVar7);
    return;
  }
  iStack_470 = 0;
  uStack_46c = 0;
  iVar3 = FUN_0c11129c(iVar2,&iStack_470,8);
  if (iVar3 == 8) {
    puVar4 = (undefined1 *)FUN_0c689664(0x500);
    iVar3 = 0;
    func_0x0c4c8db0(auStack_468,param_2 + 0x1a4,0x80);
    while (uVar5 = FUN_0c11129c(iVar2,puVar4,0x500), 0 < (int)uVar5) {
      uVar9 = uVar5 >> 7;
      if (uVar9 == 0) {
LAB_0c3853d2:
        iVar3 = iVar3 + uVar5;
      }
      else {
        puVar11 = puVar4;
        puVar13 = auStack_468;
        do {
          puVar10 = puVar11;
          (**(code **)(*param_2 + 0x40))(param_2,puVar10,puVar13);
          puVar11 = puVar10 + 0x80;
          puVar13 = puVar10;
        } while (puVar10 + 0x80 != puVar4 + uVar9 * 0x80);
        if (uVar5 != 0x500) goto LAB_0c3853d2;
        func_0x0c4c8db0(auStack_468,puVar4 + (uVar9 - 1) * 0x80,0x80);
        iVar3 = iVar3 + 0x500;
      }
    }
    FUN_0c688860(puVar4);
    FUN_0c0f9e48(iVar2);
    if (iVar3 == iStack_470 * 0x80) {
      cVar1 = *(char *)(param_2[0x46] + 8);
    }
    else {
      FUN_0c130d20(4,0x2cb759b0,0x2cb71b50);
      cVar1 = *(char *)(param_2[0x46] + 8);
    }
    if (cVar1 == '\0') {
      FUN_0c130d20(3,0x2cb759c4,0x2cb71b50);
      return;
    }
    *(undefined4 *)(param_1 + 0xd0) = 0;
    uVar14 = FUN_0c110a98(param_1 + 0x31c,0x401);
    iVar2 = (int)uVar14;
    if (iVar2 < 0) {
      puVar6 = (undefined4 *)FUN_0c1245bc();
      uVar8 = *puVar6;
      puVar6 = (undefined4 *)FUN_0c1245bc();
      uVar7 = FUN_0c1306fc(*puVar6);
      FUN_0c130d20(3,0x2cb759d8,0x2cb71b50,uVar8,uVar7);
    }
    else {
      lVar15 = FUN_0c110524(iVar2,(int)((ulonglong)uVar14 >> 0x20),2,0,0);
      if (lVar15 == 2) {
        func_0x0c4c8980(auStack_348,0,800);
        while (uVar5 = FUN_0c11129c(iVar2,auStack_348,800), 0 < (int)uVar5) {
          FUN_0c130d20(3,0x2cb75a1c,0x2cb71b50,uVar5);
          if (0x4f < uVar5) {
            uVar9 = 0;
            puVar4 = auStack_348;
            do {
              uVar9 = uVar9 + 1;
              (**(code **)(*param_2 + 0x50))(param_2,puVar4);
              puVar4 = puVar4 + 0x50;
            } while (uVar9 < uVar5 / 0x50);
          }
        }
        FUN_0c0f9e48(iVar2);
        *(undefined4 *)(param_1 + 0x61c) = 0;
        *(undefined4 *)(param_1 + 0xd4) = 0;
        uVar14 = FUN_0c110a98(param_1 + 0x51c,0x401);
        iVar2 = (int)uVar14;
        if (iVar2 < 0) {
          puVar6 = (undefined4 *)FUN_0c1245bc();
          uVar8 = *puVar6;
          puVar6 = (undefined4 *)FUN_0c1245bc();
          uVar7 = FUN_0c1306fc(*puVar6);
          FUN_0c130d20(3,0x2cb75a34,0x2cb71b50,uVar8,uVar7);
          return;
        }
        lVar15 = FUN_0c110524(iVar2,(int)((ulonglong)uVar14 >> 0x20),0xc,0,0);
        if (lVar15 == 0xc) {
          func_0x0c4c8980(auStack_3e8,0,0xa0);
          while (uVar5 = FUN_0c11129c(iVar2,auStack_3e8,0xa0), 0 < (int)uVar5) {
            if (uVar5 >> 4 != 0) {
              puVar4 = auStack_3e8;
              do {
                puVar11 = puVar4 + 0x10;
                (**(code **)(*param_2 + 0x58))(param_2,puVar4);
                puVar4 = puVar11;
              } while (puVar11 != auStack_3e8 + (uVar5 >> 4) * 0x10);
            }
          }
          FUN_0c0f9e48(iVar2);
          return;
        }
        puVar6 = (undefined4 *)FUN_0c1245bc();
        uVar12 = *puVar6;
        puVar6 = (undefined4 *)FUN_0c1245bc();
        uVar7 = FUN_0c1306fc(*puVar6);
        uVar8 = 0x2cb75a54;
      }
      else {
        puVar6 = (undefined4 *)FUN_0c1245bc();
        uVar12 = *puVar6;
        puVar6 = (undefined4 *)FUN_0c1245bc();
        uVar7 = FUN_0c1306fc(*puVar6);
        uVar8 = 0x2cb759f8;
      }
      FUN_0c130d20(3,uVar8,0x2cb71b50,uVar12,uVar7);
      FUN_0c0f9e48(iVar2);
    }
  }
  else {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    uVar8 = *puVar6;
    puVar6 = (undefined4 *)FUN_0c1245bc();
    uVar7 = FUN_0c1306fc(*puVar6);
    FUN_0c130d20(3,0x2cb75998,0x2cb71b50,uVar8,uVar7);
    FUN_0c0f9e48(iVar2);
  }
  return;
}


