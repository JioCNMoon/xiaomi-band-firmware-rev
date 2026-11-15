//  @ 0xc0883b0  (thumb)

int FUN_0c0883b0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iStack_374;
  int iStack_370;
  undefined1 *puStack_36c;
  int iStack_368;
  int iStack_364;
  ushort uStack_360;
  uint uStack_35c;
  int aiStack_358 [6];
  undefined4 uStack_340;
  undefined4 uStack_33c;
  uint uStack_338;
  undefined1 auStack_328 [256];
  undefined4 uStack_228;
  uint uStack_224;
  undefined4 uStack_220;
  
  func_0x0c4349c0(&iStack_370,0,0x18);
  uStack_35c = 0x200;
  uStack_360 = 2;
LAB_0c0883e0:
  do {
    iVar1 = FUN_0c06e7d6(param_1,param_2,0x2c5eb6fb);
    if (iVar1 == -1) {
      iVar2 = FUN_0c06f508();
      if ((*(int *)(iVar2 + 8) != param_1) && (iStack_364 != 0)) {
        auStack_328[0] = 0;
        iVar1 = FUN_0c06f508();
        for (iVar1 = *(int *)(iVar1 + 8); iVar6 = iStack_368, iVar2 = iStack_370, iVar1 < param_1;
            iVar1 = iVar1 + 1) {
          func_0x0c478536(auStack_328,param_2[iVar1],0x100);
          func_0x0c478536(auStack_328,0x2c6ba5dc,0x100);
        }
        uVar7 = (uint)uStack_360;
        puStack_36c = auStack_328;
        FUN_0c068350(aiStack_358,0xc,0x2c7af0ac,(uStack_35c & 0xff) << 8 | uStack_35c >> 8 & 0xff);
        func_0x0c4349c0(&uStack_228,0,0x20);
        iVar8 = 1;
        uStack_220 = 1;
        uStack_228 = 2;
        uStack_224 = uVar7;
        iVar1 = FUN_0c06a5f4(iStack_364,aiStack_358,&uStack_228,&iStack_374);
        if (-1 < iVar1) {
          if (*(int *)(iStack_374 + 0x18) == 0) {
            iStack_364 = *(int *)(iStack_374 + 0x18);
            puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            *puVar3 = 2;
          }
          else {
            iStack_364 = FUN_0c06756c();
            if (iStack_364 == 0) {
              puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              *puVar3 = 0xc;
            }
            else {
              iVar1 = func_0x0c2ff13c(*(undefined4 *)(iStack_374 + 4),
                                      *(undefined4 *)(iStack_374 + 8),
                                      *(undefined4 *)(iStack_374 + 0xc));
              if (-1 < iVar1) {
                iVar5 = func_0x0c2f04f0(iVar1,*(undefined4 *)(iStack_374 + 0x14),
                                        *(undefined4 *)(iStack_374 + 0x10));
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
                      iVar2 = func_0x0c434888(auStack_328);
                      iVar2 = func_0x0c2ff0fc(iVar1,auStack_328,iVar2 + 1);
                      if (-1 < iVar2) {
                        FUN_0c064b98(iStack_374);
                        func_0x0c4349c0(aiStack_358,0,0x30);
                        uStack_340 = 0;
                        uStack_33c = 1;
                        aiStack_358[1] = 1;
                        aiStack_358[0] = iVar1;
                        do {
                          do {
                            iVar2 = func_0x0c2fe34c(aiStack_358,2,0xffffffff);
                          } while (iVar2 < 1);
                        } while ((((-1 < aiStack_358[2] << 0x1f) ||
                                  ((iVar2 = func_0x0c2ff458(iVar1,&uStack_228,0x200), 0 < iVar2 &&
                                   (iVar2 = func_0x0c2ff0fc(1,&uStack_228,iVar2), -1 < iVar2)))) &&
                                 ((-1 < (int)(uStack_338 << 0x1f) ||
                                  ((iVar2 = func_0x0c2ff458(0,&uStack_228,0x200), 0 < iVar2 &&
                                   (iVar2 = func_0x0c2ff0fc(iVar1,&uStack_228,iVar2), -1 < iVar2))))
                                 )) && (((aiStack_358[2] | uStack_338) & 0x11) != 0x10));
                        FUN_0c070790(iStack_364);
                        func_0x0c2fdba4(iVar1);
                        return iVar2;
                      }
                    }
                  }
                }
                func_0x0c2fdba4(iVar1);
              }
              FUN_0c070790(iStack_364);
            }
          }
          FUN_0c064b98(iStack_374);
        }
        return -1;
      }
LAB_0c0884aa:
      do {
        FUN_0c08837c(*param_2);
LAB_0c0884b0:
        if (iVar1 == 0x72) {
          uStack_360 = 0x41;
          goto LAB_0c0883e0;
        }
        if (iVar1 == 0x75) {
          piVar4 = (int *)FUN_0c06f508();
          iStack_368 = *piVar4;
          goto LAB_0c0883e0;
        }
      } while (iVar1 != 0x70);
      piVar4 = (int *)FUN_0c06f508();
      iStack_370 = *piVar4;
      goto LAB_0c0883e0;
    }
    if (iVar1 == 0x50) {
      puVar3 = (undefined4 *)FUN_0c06f508();
      uStack_35c = FUN_0c065b16(*puVar3);
    }
    else {
      if (0x50 < iVar1) goto LAB_0c0884b0;
      if (iVar1 == 0x36) {
        uStack_360 = 10;
      }
      else if (iVar1 == 0x48) {
        piVar4 = (int *)FUN_0c06f508();
        iStack_364 = *piVar4;
      }
      else {
        if (iVar1 != 0x34) goto LAB_0c0884aa;
        uStack_360 = 2;
      }
    }
  } while( true );
}


