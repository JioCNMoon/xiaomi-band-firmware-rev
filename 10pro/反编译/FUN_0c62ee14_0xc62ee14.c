// FUN_0c62ee14 @ 0xc62ee14  (thumb)

int FUN_0c62ee14(undefined4 param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 **ppuVar8;
  undefined1 *extraout_r1;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [116];
  
  if (param_2 == (char *)0x0) {
    uVar13 = FUN_0c124528(0x2cc07504);
    iVar11 = (int)uVar13;
    if (iVar11 == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = 0;
      ppuVar8 = (undefined4 **)(undefined1 *)((ulonglong)uVar13 >> 0x20);
      while( true ) {
        uVar13 = FUN_0c124590(iVar11,ppuVar8);
        ppuVar8 = (undefined4 **)((ulonglong)uVar13 >> 0x20);
        iVar6 = (int)uVar13;
        if (iVar6 == 0) break;
        if (((*(char *)(iVar6 + 1) != '.') || (*(char *)(iVar6 + 2) != '\0')) &&
           ((*(char *)(iVar6 + 1) != '.' ||
            ((*(char *)(iVar6 + 2) != '.' || (*(char *)(iVar6 + 3) != '\0')))))) {
          FUN_0c130ab8(auStack_98,iVar6 + 1,0x70);
          iVar7 = func_0x0c4c85b0(auStack_98);
          bVar2 = auStack_98[iVar7 + -1];
          auStack_98[iVar7 + -1] = 0;
          uStack_9c = bVar2 - 0x30;
          puVar5 = (undefined4 *)FUN_0c22945c(iVar6 + 1);
          ppuVar8 = &puStack_a0;
          puStack_a0 = puVar5;
          if (puVar5 != (undefined4 *)0x0) {
            uVar13 = FUN_0c62ecf0(param_1);
            ppuVar8 = (undefined4 **)((ulonglong)uVar13 >> 0x20);
            if ((int)uVar13 < 0) {
              FUN_0c12a810(0x2cc07510,*puVar5);
              ppuVar8 = (undefined4 **)extraout_r1;
            }
            else {
              iVar10 = iVar10 + 1;
            }
          }
        }
      }
      FUN_0c124564(iVar11);
    }
    return iVar10;
  }
  cVar1 = *param_2;
  iVar11 = 0;
  do {
    if (cVar1 == ',') {
      pcVar4 = param_2 + 1;
    }
    else {
      pcVar4 = (char *)FUN_0c130bb0(param_2,0x2c);
      if (pcVar4 == (char *)0x0) {
        iVar10 = func_0x0c4c85b0(param_2);
      }
      else {
        iVar10 = (int)pcVar4 - (int)param_2;
      }
      if (iVar10 == 0) {
        return iVar11;
      }
      FUN_0c130ab8(auStack_98,param_2,iVar10 + 1);
      puVar5 = (undefined4 *)FUN_0c22945c(auStack_98);
      puStack_a0 = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        uVar12 = 0;
        uStack_9c = 0;
        do {
          uVar9 = (byte)auStack_98[iVar10 + -1] - 0x30;
          uVar3 = uVar12;
          if (uVar9 < 10) {
            uVar3 = uVar9;
            uStack_9c = uVar9;
          }
          iVar6 = FUN_0c62ecf0(param_1,&puStack_a0);
          uVar12 = uVar3 + 1;
        } while (((iVar6 < 0) || (iVar11 = iVar11 + 1, 9 < (byte)auStack_98[iVar10 + -1] - 0x30)) &&
                (uStack_9c = uVar12, iVar6 = FUN_0c2298e8(puVar5,uVar3), -1 < iVar6));
      }
      if (pcVar4 == (char *)0x0) {
        return iVar11;
      }
    }
    cVar1 = *pcVar4;
    param_2 = pcVar4;
  } while( true );
}


