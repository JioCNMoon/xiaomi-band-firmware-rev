//  @ 0xc0883a8  (thumb)

int FUN_0c0883a8(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iStack_3a8;
  int iStack_3a4;
  undefined1 *puStack_3a0;
  int iStack_39c;
  int iStack_398;
  ushort uStack_394;
  uint uStack_390;
  int aiStack_38c [6];
  undefined4 uStack_374;
  undefined4 uStack_370;
  uint uStack_36c;
  undefined1 auStack_35c [256];
  undefined4 uStack_25c;
  uint uStack_258;
  undefined4 uStack_254;
  
  func_0x0c4349c0(&iStack_3a4,0,0x18);
  uStack_390 = 0x200;
  uStack_394 = 2;
LAB_0c0883e0:
  do {
    iVar1 = FUN_0c06e7d6(param_1,param_2,0x2c5eb6fb);
    if (iVar1 == -1) {
      iVar2 = FUN_0c06f508();
      if ((*(int *)(iVar2 + 8) != param_1) && (iStack_398 != 0)) {
        auStack_35c[0] = 0;
        iVar1 = FUN_0c06f508();
        for (iVar1 = *(int *)(iVar1 + 8); iVar6 = iStack_39c, iVar2 = iStack_3a4, iVar1 < param_1;
            iVar1 = iVar1 + 1) {
          func_0x0c478536(auStack_35c,param_2[iVar1],0x100);
          func_0x0c478536(auStack_35c,0x2c6ba5dc,0x100);
        }
        uVar7 = (uint)uStack_394;
        puStack_3a0 = auStack_35c;
        FUN_0c068350(aiStack_38c,0xc,0x2c7af0ac,(uStack_390 & 0xff) << 8 | uStack_390 >> 8 & 0xff);
        func_0x0c4349c0(&uStack_25c,0,0x20);
        iVar8 = 1;
        uStack_254 = 1;
        uStack_25c = 2;
        uStack_258 = uVar7;
        iVar1 = FUN_0c06a5f4(iStack_398,aiStack_38c,&uStack_25c,&iStack_3a8);
        if (-1 < iVar1) {
          if (*(int *)(iStack_3a8 + 0x18) == 0) {
            iStack_398 = *(int *)(iStack_3a8 + 0x18);
            puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            *puVar3 = 2;
          }
          else {
            iStack_398 = FUN_0c06756c();
            if (iStack_398 == 0) {
              puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              *puVar3 = 0xc;
            }
            else {
              iVar1 = func_0x0c2ff13c(*(undefined4 *)(iStack_3a8 + 4),
                                      *(undefined4 *)(iStack_3a8 + 8),
                                      *(undefined4 *)(iStack_3a8 + 0xc));
              if (-1 < iVar1) {
                iVar5 = func_0x0c2f04f0(iVar1,*(undefined4 *)(iStack_3a8 + 0x14),
                                        *(undefined4 *)(iStack_3a8 + 0x10));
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
                      iVar2 = func_0x0c434888(auStack_35c);
                      iVar2 = func_0x0c2ff0fc(iVar1,auStack_35c,iVar2 + 1);
                      if (-1 < iVar2) {
                        FUN_0c064b98(iStack_3a8);
                        func_0x0c4349c0(aiStack_38c,0,0x30);
                        uStack_374 = 0;
                        uStack_370 = 1;
                        aiStack_38c[1] = 1;
                        aiStack_38c[0] = iVar1;
                        do {
                          do {
                            iVar2 = func_0x0c2fe34c(aiStack_38c,2,0xffffffff);
                          } while (iVar2 < 1);
                        } while ((((-1 < aiStack_38c[2] << 0x1f) ||
                                  ((iVar2 = func_0x0c2ff458(iVar1,&uStack_25c,0x200), 0 < iVar2 &&
                                   (iVar2 = func_0x0c2ff0fc(1,&uStack_25c,iVar2), -1 < iVar2)))) &&
                                 ((-1 < (int)(uStack_36c << 0x1f) ||
                                  ((iVar2 = func_0x0c2ff458(0,&uStack_25c,0x200), 0 < iVar2 &&
                                   (iVar2 = func_0x0c2ff0fc(iVar1,&uStack_25c,iVar2), -1 < iVar2))))
                                 )) && (((aiStack_38c[2] | uStack_36c) & 0x11) != 0x10));
                        FUN_0c070790(iStack_398);
                        func_0x0c2fdba4(iVar1);
                        return iVar2;
                      }
                    }
                  }
                }
                func_0x0c2fdba4(iVar1);
              }
              FUN_0c070790(iStack_398);
            }
          }
          FUN_0c064b98(iStack_3a8);
        }
        return -1;
      }
LAB_0c0884aa:
      do {
        FUN_0c08837c(*param_2);
LAB_0c0884b0:
        if (iVar1 == 0x72) {
          uStack_394 = 0x41;
          goto LAB_0c0883e0;
        }
        if (iVar1 == 0x75) {
          piVar4 = (int *)FUN_0c06f508();
          iStack_39c = *piVar4;
          goto LAB_0c0883e0;
        }
      } while (iVar1 != 0x70);
      piVar4 = (int *)FUN_0c06f508();
      iStack_3a4 = *piVar4;
      goto LAB_0c0883e0;
    }
    if (iVar1 == 0x50) {
      puVar3 = (undefined4 *)FUN_0c06f508();
      uStack_390 = FUN_0c065b16(*puVar3);
    }
    else {
      if (0x50 < iVar1) goto LAB_0c0884b0;
      if (iVar1 == 0x36) {
        uStack_394 = 10;
      }
      else if (iVar1 == 0x48) {
        piVar4 = (int *)FUN_0c06f508();
        iStack_398 = *piVar4;
      }
      else {
        if (iVar1 != 0x34) goto LAB_0c0884aa;
        uStack_394 = 2;
      }
    }
  } while( true );
}


