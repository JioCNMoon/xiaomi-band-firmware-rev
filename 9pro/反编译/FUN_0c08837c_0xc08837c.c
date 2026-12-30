// FUN_0c08837c @ 0xc08837c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c08837c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  int iStack_3b8;
  int iStack_3b4;
  undefined1 *puStack_3b0;
  int iStack_3ac;
  int iStack_3a8;
  ushort uStack_3a4;
  uint uStack_3a0;
  int aiStack_39c [6];
  undefined4 uStack_384;
  undefined4 uStack_380;
  uint uStack_37c;
  undefined1 auStack_36c [256];
  undefined4 uStack_26c;
  uint uStack_268;
  undefined4 uStack_264;
  
  iVar1 = FUN_0c06f4ac();
  FUN_0c06a0ec(iVar1 + 0x1ac,_FUN_0c0883a8);
  iVar1 = FUN_0c06f4ac();
  FUN_0c06a0ec(iVar1 + 0x1ac,_FUN_0c0883ac);
  uVar10 = FUN_0c06a344(1);
  puVar4 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  iVar1 = (int)uVar10;
  func_0x0c4349c0(&iStack_3b4,0,0x18);
  uStack_3a0 = 0x200;
  uStack_3a4 = 2;
LAB_0c0883e0:
  do {
    iVar2 = FUN_0c06e7d6(iVar1,puVar4,0x2c5eb6fb);
    if (iVar2 == -1) {
      iVar3 = FUN_0c06f508();
      if ((*(int *)(iVar3 + 8) != iVar1) && (iStack_3a8 != 0)) {
        auStack_36c[0] = 0;
        iVar2 = FUN_0c06f508();
        for (iVar2 = *(int *)(iVar2 + 8); iVar8 = iStack_3ac, iVar3 = iStack_3b4, iVar2 < iVar1;
            iVar2 = iVar2 + 1) {
          FUN_0c478536(auStack_36c,puVar4[iVar2],0x100);
          FUN_0c478536(auStack_36c,0x2c6ba5dc,0x100);
        }
        uVar9 = (uint)uStack_3a4;
        puStack_3b0 = auStack_36c;
        FUN_0c068350(aiStack_39c,0xc,0x2c7af0ac,(uStack_3a0 & 0xff) << 8 | uStack_3a0 >> 8 & 0xff);
        func_0x0c4349c0(&uStack_26c,0,0x20);
        iVar2 = 1;
        uStack_264 = 1;
        uStack_26c = 2;
        uStack_268 = uVar9;
        iVar1 = FUN_0c06a5f4(iStack_3a8,aiStack_39c,&uStack_26c,&iStack_3b8);
        if (-1 < iVar1) {
          if (*(int *)(iStack_3b8 + 0x18) == 0) {
            iStack_3a8 = *(int *)(iStack_3b8 + 0x18);
            puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            *puVar4 = 2;
          }
          else {
            iStack_3a8 = FUN_0c06756c();
            if (iStack_3a8 == 0) {
              puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              *puVar4 = 0xc;
            }
            else {
              iVar1 = FUN_0c2ff13c(*(undefined4 *)(iStack_3b8 + 4),*(undefined4 *)(iStack_3b8 + 8),
                                   *(undefined4 *)(iStack_3b8 + 0xc));
              if (-1 < iVar1) {
                iVar7 = FUN_0c2f04f0(iVar1,*(undefined4 *)(iStack_3b8 + 0x14),
                                     *(undefined4 *)(iStack_3b8 + 0x10));
                if ((-1 < iVar7) && (iVar7 = FUN_0c2ff0fc(iVar1,0x2c62996e,1), -1 < iVar7)) {
                  if (iVar8 == 0) {
                    iVar8 = 0x2c62996e;
                  }
                  else {
                    iVar2 = func_0x0c434888(iVar8);
                    iVar2 = iVar2 + 1;
                  }
                  iVar2 = FUN_0c2ff0fc(iVar1,iVar8,iVar2);
                  if (-1 < iVar2) {
                    if (iVar3 == 0) {
                      iVar2 = 1;
                      iVar3 = 0x2c62996e;
                    }
                    else {
                      iVar2 = func_0x0c434888(iVar3);
                      iVar2 = iVar2 + 1;
                    }
                    iVar2 = FUN_0c2ff0fc(iVar1,iVar3,iVar2);
                    if (-1 < iVar2) {
                      iVar2 = func_0x0c434888(auStack_36c);
                      iVar2 = FUN_0c2ff0fc(iVar1,auStack_36c,iVar2 + 1);
                      if (-1 < iVar2) {
                        FUN_0c064b98(iStack_3b8);
                        func_0x0c4349c0(aiStack_39c,0,0x30);
                        uStack_384 = 0;
                        uStack_380 = 1;
                        aiStack_39c[1] = 1;
                        aiStack_39c[0] = iVar1;
                        do {
                          do {
                            iVar2 = FUN_0c2fe34c(aiStack_39c,2,0xffffffff);
                          } while (iVar2 < 1);
                        } while ((((-1 < aiStack_39c[2] << 0x1f) ||
                                  ((iVar2 = FUN_0c2ff458(iVar1,&uStack_26c,0x200), 0 < iVar2 &&
                                   (iVar2 = FUN_0c2ff0fc(1,&uStack_26c,iVar2), -1 < iVar2)))) &&
                                 ((-1 < (int)(uStack_37c << 0x1f) ||
                                  ((iVar2 = FUN_0c2ff458(0,&uStack_26c,0x200), 0 < iVar2 &&
                                   (iVar2 = FUN_0c2ff0fc(iVar1,&uStack_26c,iVar2), -1 < iVar2))))))
                                && (((aiStack_39c[2] | uStack_37c) & 0x11) != 0x10));
                        FUN_0c070790(iStack_3a8);
                        FUN_0c2fdba4(iVar1);
                        return iVar2;
                      }
                    }
                  }
                }
                FUN_0c2fdba4(iVar1);
              }
              FUN_0c070790(iStack_3a8);
            }
          }
          FUN_0c064b98(iStack_3b8);
        }
        return -1;
      }
LAB_0c0884aa:
      do {
        FUN_0c08837c(*puVar4);
LAB_0c0884b0:
        if (iVar2 == 0x72) {
          uStack_3a4 = 0x41;
          goto LAB_0c0883e0;
        }
        if (iVar2 == 0x75) {
          piVar5 = (int *)FUN_0c06f508();
          iStack_3ac = *piVar5;
          goto LAB_0c0883e0;
        }
      } while (iVar2 != 0x70);
      piVar5 = (int *)FUN_0c06f508();
      iStack_3b4 = *piVar5;
      goto LAB_0c0883e0;
    }
    if (iVar2 == 0x50) {
      puVar6 = (undefined4 *)FUN_0c06f508();
      uStack_3a0 = FUN_0c065b16(*puVar6);
    }
    else {
      if (0x50 < iVar2) goto LAB_0c0884b0;
      if (iVar2 == 0x36) {
        uStack_3a4 = 10;
      }
      else if (iVar2 == 0x48) {
        piVar5 = (int *)FUN_0c06f508();
        iStack_3a8 = *piVar5;
      }
      else {
        if (iVar2 != 0x34) goto LAB_0c0884aa;
        uStack_3a4 = 2;
      }
    }
  } while( true );
}


