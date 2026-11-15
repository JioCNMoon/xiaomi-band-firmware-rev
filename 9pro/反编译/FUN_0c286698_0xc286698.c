//  @ 0xc286698  (thumb)

void FUN_0c286698(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  
  uVar9 = (uint)*(byte *)(param_1 + 3);
  bVar1 = *(byte *)(param_1 + 2);
  if (uVar9 < 10) {
    iVar2 = func_0x0c1c073c(*param_1,0);
    if ((bVar1 & 0x7f) == 1) {
      iStack_34 = 0;
      uStack_30 = 0;
      uStack_38 = 2;
      func_0x0c3ddc68(&uStack_38);
    }
    else if (((bVar1 & 0x7f) == 8) && (bRam200ce638 < 10)) {
      func_0x0c1c305a(iVar2,uRam200ce75c,0);
      func_0x0c03b094(4,&uStack_38);
      if ((int)((iRam200ce66c - iStack_34) - (uint)(uRam200ce668 < uStack_38)) < 0 !=
          (SBORROW4(iRam200ce66c,iStack_34) !=
          SBORROW4(iRam200ce66c - iStack_34,(uint)(uRam200ce668 < uStack_38)))) {
        iVar11 = 0;
        puVar10 = *(undefined1 **)(iVar2 + 0x24);
        func_0x0c1bba44(uRam200ce6a0,1);
        FUN_0c281b70();
        *(undefined1 *)(bRam200ce638 + 0x200ce643) = *puVar10;
        iVar2 = iRam200ce73c;
        uVar5 = bRam200ce638 + 1;
        uVar6 = uVar5 & 0xff;
        bRam200ce638 = (byte)uVar5;
        *(undefined1 *)(uVar6 + 0x200ce643) = 0;
        uVar3 = func_0x0c1c073c(iVar2,uVar6 - 1);
        func_0x0c1e17d8(uVar3,*(undefined4 *)(uVar9 * 4 + 0x2c6affa0));
        if (bRam200ce638 == 1) {
          do {
            uVar3 = func_0x0c1c073c(iRam200ce73c,iVar11);
            iVar11 = iVar11 + 1;
            func_0x0c1bbaba(uVar3,1);
          } while (iVar11 != 10);
          func_0x0c1bbaba(uRam200ce148,1);
        }
        if (bRam200ce638 == 10) {
          iVar2 = 0;
          do {
            uVar3 = func_0x0c1c073c(iRam200ce73c,iVar2);
            func_0x0c1e17d8(uVar3,0x2c6adf25);
            iVar2 = iVar2 + 1;
            func_0x0c1bba44(uVar3,1);
          } while (iVar2 != 10);
          func_0x0c1bba44(uRam200ce148,1);
          iVar2 = 0;
          iStack_40 = 10;
          pcVar7 = (char *)0x200ce659;
          pcVar8 = (char *)0x200ce643;
          do {
            if (*pcVar8 == *pcVar7) {
              iVar2 = iVar2 + 1;
            }
            iStack_40 = iStack_40 + -1;
            pcVar7 = pcVar7 + 1;
            pcVar8 = pcVar8 + 1;
          } while (iStack_40 != 0);
          if (iVar2 == 10) {
            iVar2 = func_0x0c3b7aa8();
            if (iVar2 != 0) {
              if (iRam200ce740 != 0) {
                func_0x0c1c2784();
              }
              iRam200ce740 = func_0x0c3be6a0(uRam200ce70c);
              if (iRam200ce73c != 0) {
                func_0x0c1bba44(iRam200ce73c,1);
              }
              func_0x0c1bbaba(iRam200ce740,1);
              uVar3 = func_0x0c1deba0(iRam200ce740);
              func_0x0c1e17d8(uVar3,0x2c6adfc6);
              func_0x0c1bafe2(uVar3,2,0,0x9e);
              uVar3 = func_0x0c1debbc(iRam200ce740);
              func_0x0c2eee14(uVar3,0x200c90a8,0xff,0);
              func_0x0c1b913a(uVar3,0x130);
              uVar4 = func_0x0c0645e0(0x2c6c224b);
              func_0x0c1e3e08(uVar3,uVar4);
              func_0x0c1c308a(uVar3,2,0);
              func_0x0c1e44d8(uVar3,0);
              func_0x0c1bafe2(uVar3,2,0,0x112);
              uRam200ce658 = 3;
              if (iRam200ce794 != 0) {
                func_0x0c1d8698();
                iRam200ce794 = 0;
              }
              iRam200ce794 = func_0x0c1da288(&UNK_0c302089,3000,0);
            }
          }
          else {
            uStack_44 = 3;
            iStack_3c = iStack_40;
            func_0x0c3ddc68(&uStack_44);
            func_0x0c1bbaba(uRam200ce6a0,1);
            uVar3 = uRam200ce6a0;
            uVar4 = func_0x0c0645e0(0x2c6c2233);
            func_0x0c1e3e08(uVar3,uVar4);
            func_0x0c1e44d8(uRam200ce6a0,3);
            uRam200ce154 = func_0x0c1da288(&UNK_0c303455,3000,0);
          }
          uRam200ce643 = 0;
          bRam200ce638 = 0;
        }
      }
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c6c2209,0x2c624167,0x2c6c35f8,uVar9);
  }
  return;
}


