//  @ 0xc0883ac  (thumb)

int FUN_0c0883ac(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iStack_38c;
  int iStack_388;
  undefined1 *puStack_384;
  int iStack_380;
  int iStack_37c;
  ushort uStack_378;
  uint uStack_374;
  int aiStack_370 [6];
  undefined4 uStack_358;
  undefined4 uStack_354;
  uint uStack_350;
  undefined1 auStack_340 [256];
  undefined4 uStack_240;
  uint uStack_23c;
  undefined4 uStack_238;
  
  func_0x0c4349c0(&iStack_388,0,0x18);
  uStack_374 = 0x200;
  uStack_378 = 2;
LAB_0c0883e0:
  do {
    iVar1 = FUN_0c06e7d6(param_1,param_2,0x2c5eb6fb);
    if (iVar1 == -1) {
      iVar2 = FUN_0c06f508();
      if ((*(int *)(iVar2 + 8) != param_1) && (iStack_37c != 0)) {
        auStack_340[0] = 0;
        iVar1 = FUN_0c06f508();
        for (iVar1 = *(int *)(iVar1 + 8); iVar6 = iStack_380, iVar2 = iStack_388, iVar1 < param_1;
            iVar1 = iVar1 + 1) {
          func_0x0c478536(auStack_340,param_2[iVar1],0x100);
          func_0x0c478536(auStack_340,0x2c6ba5dc,0x100);
        }
        uVar7 = (uint)uStack_378;
        puStack_384 = auStack_340;
        FUN_0c068350(aiStack_370,0xc,0x2c7af0ac,(uStack_374 & 0xff) << 8 | uStack_374 >> 8 & 0xff);
        func_0x0c4349c0(&uStack_240,0,0x20);
        iVar8 = 1;
        uStack_238 = 1;
        uStack_240 = 2;
        uStack_23c = uVar7;
        iVar1 = FUN_0c06a5f4(iStack_37c,aiStack_370,&uStack_240,&iStack_38c);
        if (-1 < iVar1) {
          if (*(int *)(iStack_38c + 0x18) == 0) {
            iStack_37c = *(int *)(iStack_38c + 0x18);
            puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            *puVar3 = 2;
          }
          else {
            iStack_37c = FUN_0c06756c();
            if (iStack_37c == 0) {
              puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              *puVar3 = 0xc;
            }
            else {
              iVar1 = func_0x0c2ff13c(*(undefined4 *)(iStack_38c + 4),
                                      *(undefined4 *)(iStack_38c + 8),
                                      *(undefined4 *)(iStack_38c + 0xc));
              if (-1 < iVar1) {
                iVar5 = func_0x0c2f04f0(iVar1,*(undefined4 *)(iStack_38c + 0x14),
                                        *(undefined4 *)(iStack_38c + 0x10));
                if ((-1 < iVar5) && (iVar5 = func_0x0c2ff0fc(iVar1,0x2c62996e,1), -1 < iVar5)) {
                  if (iVar6 == 0) {
                    iVar6 = 0x2c62996e;
                  }
                  else {
                    iVar8 = func_0x0c434888(iVar6);
                    iVar8 = iVar8 + 1;
                  }
                  iVar6 = func_0x0c2ff0fc(iVar1,iVar6,iVar8);
                  if (-1 < iVar6) {
                    if (iVar2 == 0) {
                      iVar6 = 1;
                      iVar2 = 0x2c62996e;
                    }
                    else {
                      iVar6 = func_0x0c434888(iVar2);
                      iVar6 = iVar6 + 1;
                    }
                    iVar2 = func_0x0c2ff0fc(iVar1,iVar2,iVar6);
                    if (-1 < iVar2) {
                      iVar2 = func_0x0c434888(auStack_340);
                      iVar2 = func_0x0c2ff0fc(iVar1,auStack_340,iVar2 + 1);
                      if (-1 < iVar2) {
                        FUN_0c064b98(iStack_38c);
                        func_0x0c4349c0(aiStack_370,0,0x30);
                        uStack_358 = 0;
                        uStack_354 = 1;
                        aiStack_370[1] = 1;
                        aiStack_370[0] = iVar1;
                        do {
                          do {
                            iVar2 = func_0x0c2fe34c(aiStack_370,2,0xffffffff);
                          } while (iVar2 < 1);
                        } while ((((-1 < aiStack_370[2] << 0x1f) ||
                                  ((iVar2 = func_0x0c2ff458(iVar1,&uStack_240,0x200), 0 < iVar2 &&
                                   (iVar2 = func_0x0c2ff0fc(1,&uStack_240,iVar2), -1 < iVar2)))) &&
                                 ((-1 < (int)(uStack_350 << 0x1f) ||
                                  ((iVar2 = func_0x0c2ff458(0,&uStack_240,0x200), 0 < iVar2 &&
                                   (iVar2 = func_0x0c2ff0fc(iVar1,&uStack_240,iVar2), -1 < iVar2))))
                                 )) && (((aiStack_370[2] | uStack_350) & 0x11) != 0x10));
                        FUN_0c070790(iStack_37c);
                        func_0x0c2fdba4(iVar1);
                        return iVar2;
                      }
                    }
                  }
                }
                func_0x0c2fdba4(iVar1);
              }
              FUN_0c070790(iStack_37c);
            }
          }
          FUN_0c064b98(iStack_38c);
        }
        return -1;
      }
LAB_0c0884aa:
      do {
        FUN_0c08837c(*param_2);
LAB_0c0884b0:
        if (iVar1 == 0x72) {
          uStack_378 = 0x41;
          goto LAB_0c0883e0;
        }
        if (iVar1 == 0x75) {
          piVar4 = (int *)FUN_0c06f508();
          iStack_380 = *piVar4;
          goto LAB_0c0883e0;
        }
      } while (iVar1 != 0x70);
      piVar4 = (int *)FUN_0c06f508();
      iStack_388 = *piVar4;
      goto LAB_0c0883e0;
    }
    if (iVar1 == 0x50) {
      puVar3 = (undefined4 *)FUN_0c06f508();
      uStack_374 = FUN_0c065b16(*puVar3);
    }
    else {
      if (0x50 < iVar1) goto LAB_0c0884b0;
      if (iVar1 == 0x36) {
        uStack_378 = 10;
      }
      else if (iVar1 == 0x48) {
        piVar4 = (int *)FUN_0c06f508();
        iStack_37c = *piVar4;
      }
      else {
        if (iVar1 != 0x34) goto LAB_0c0884aa;
        uStack_378 = 2;
      }
    }
  } while( true );
}


