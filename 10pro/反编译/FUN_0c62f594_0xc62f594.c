// FUN_0c62f594 @ 0xc62f594  (thumb)

undefined4 FUN_0c62f594(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char cStack_45;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  int iStack_38;
  undefined1 auStack_30 [8];
  int iStack_28;
  
  uStack_44 = 0;
  FUN_0c6303e4(0x2cc07b68);
  iVar1 = FUN_0c2297ac(0x2cd481e0,0);
  if (iVar1 < 0) {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar5 = FUN_0c630440(0x2cc07b7c,*puVar4);
    return uVar5;
  }
  do {
    FUN_0c22981c(iVar1,&cStack_45);
    if (cStack_45 == '\0') break;
    FUN_0c2297c4(iVar1,auStack_30,uRam2cd481e4);
  } while (cStack_45 != '\0');
  iVar2 = FUN_0c2296fc(0x2cd481e0,auStack_40,&uStack_44,0x10,0);
  if (iVar2 < 0) {
    FUN_0c229650(iVar1);
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar5 = FUN_0c630440(0x2cc07ab0,*puVar4);
    return uVar5;
  }
  FUN_0c22981c(iVar1,&cStack_45);
  if (cStack_45 == '\0') {
    uVar5 = 0x2cc07b94;
LAB_0c62f768:
    FUN_0c630440(uVar5);
    FUN_0c229650(iVar2);
    FUN_0c229650(iVar1);
  }
  else {
    uVar9 = (uint)uRam2cd481e4;
    uVar3 = FUN_0c2297c4(iVar1,auStack_30,uVar9);
    if (uVar3 == uVar9) {
      if (iStack_28 != iStack_38) {
        uVar5 = 0x2cc07bbc;
        iVar8 = iStack_38;
LAB_0c62f7a2:
        FUN_0c630440(uVar5,iStack_28,iVar8);
        FUN_0c229650(iVar2);
        FUN_0c229650(iVar1);
        return 0xffffffff;
      }
      FUN_0c22981c(iVar1,&cStack_45);
      if (cStack_45 != '\0') {
        uVar5 = 0x2cc07be0;
        goto LAB_0c62f768;
      }
      FUN_0c6303e4(0x2cc07bf8);
      iVar8 = 0;
      do {
        iVar7 = iVar8 + 1;
        iStack_38 = iVar8;
        FUN_0c2297a0(iVar2,auStack_40,uVar9);
        iVar8 = iVar7;
      } while (iVar7 != 0xe);
      iVar8 = 0;
      do {
        FUN_0c22981c(iVar1,&cStack_45);
        if (cStack_45 == '\0') goto LAB_0c62f7ec;
        FUN_0c2297c4(iVar1,auStack_30,uVar9);
        if (iStack_28 != iVar8) goto LAB_0c62f7e6;
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0xe);
      FUN_0c22981c(iVar1,&cStack_45);
      if (cStack_45 == '\0') {
        FUN_0c6303e4(0x2cc07c90);
        iVar8 = 0;
        do {
          iVar7 = iVar8 + 1;
          iStack_38 = iVar8;
          FUN_0c2297a0(iVar2,auStack_40,uVar9);
          iVar8 = iVar7;
        } while (iVar7 != 0x13);
        iVar8 = 3;
        do {
          FUN_0c22981c(iVar1,&cStack_45);
          if (cStack_45 == '\0') {
            uVar5 = 0x2cc07c1c;
            iVar8 = iVar8 + -3;
            goto LAB_0c62f7d2;
          }
          FUN_0c2297c4(iVar1,auStack_30,uVar9);
          if (iStack_28 != iVar8) goto LAB_0c62f7e6;
          iVar8 = iVar8 + 1;
        } while (iVar8 != 0x13);
        FUN_0c22981c(iVar1,&cStack_45);
        if (cStack_45 == '\0') {
          FUN_0c6303e4(0x2cc07ca8);
          iVar8 = 0;
          do {
            FUN_0c22981c(iVar1,&cStack_45);
            if (cStack_45 != '\0') {
              uVar5 = 0x2cc07c74;
              goto LAB_0c62f7d2;
            }
            FUN_0c2297c4(iVar1,auStack_30,uVar9);
            iVar8 = iVar8 + 1;
            if (iStack_28 != 0x12) {
              iVar8 = 0x12;
              goto LAB_0c62f7e6;
            }
          } while (iVar8 != 0x10);
          iStack_38 = 0x3af;
          FUN_0c2297a0(iVar2,auStack_40,uVar9);
          FUN_0c22981c(iVar1,&cStack_45);
          if (cStack_45 != '\0') {
            FUN_0c2297c4(iVar1,auStack_30,uVar9);
            iVar8 = iStack_38;
            if (iStack_28 == iStack_38) {
              FUN_0c229650(iVar2);
              FUN_0c229650(iVar1);
              FUN_0c6303e4(0x2cc07cc0);
              return 0;
            }
LAB_0c62f7e6:
            uVar5 = 0x2cc07c3c;
            goto LAB_0c62f7a2;
          }
          iVar8 = -1;
LAB_0c62f7ec:
          uVar5 = 0x2cc07c1c;
          goto LAB_0c62f7d2;
        }
      }
      iVar8 = 0x10;
      uVar5 = 0x2cc07c74;
    }
    else {
      piVar6 = (int *)FUN_0c1245bc();
      uVar5 = 0x2cc07ba8;
      iVar8 = *piVar6;
    }
LAB_0c62f7d2:
    FUN_0c630440(uVar5,iVar8);
    FUN_0c229650(iVar2);
    FUN_0c229650(iVar1);
  }
  return 0xffffffff;
}


