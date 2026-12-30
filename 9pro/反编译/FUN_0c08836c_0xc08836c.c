// FUN_0c08836c @ 0xc08836c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c08836c(void)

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
  int iStack_3ec;
  int iStack_3e8;
  undefined1 *puStack_3e4;
  int iStack_3e0;
  int iStack_3dc;
  ushort uStack_3d8;
  uint uStack_3d4;
  int aiStack_3d0 [6];
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  uint uStack_3b0;
  undefined1 auStack_3a0 [256];
  undefined4 uStack_2a0;
  uint uStack_29c;
  undefined4 uStack_298;
  
  software_hlt(0x14);
  iVar1 = FUN_0c06f4ac();
  FUN_0c06a0ec(iVar1 + 0x1ac,_FUN_0c0883a8);
  iVar1 = FUN_0c06f4ac();
  FUN_0c06a0ec(iVar1 + 0x1ac,_FUN_0c0883ac);
  uVar10 = FUN_0c06a344(1);
  puVar4 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  iVar1 = (int)uVar10;
  func_0x0c4349c0(&iStack_3e8,0,0x18);
  uStack_3d4 = 0x200;
  uStack_3d8 = 2;
LAB_0c0883e0:
  do {
    iVar2 = FUN_0c06e7d6(iVar1,puVar4,0x2c5eb6fb);
    if (iVar2 == -1) {
      iVar3 = FUN_0c06f508();
      if ((*(int *)(iVar3 + 8) != iVar1) && (iStack_3dc != 0)) {
        auStack_3a0[0] = 0;
        iVar2 = FUN_0c06f508();
        for (iVar2 = *(int *)(iVar2 + 8); iVar8 = iStack_3e0, iVar3 = iStack_3e8, iVar2 < iVar1;
            iVar2 = iVar2 + 1) {
          FUN_0c478536(auStack_3a0,puVar4[iVar2],0x100);
          FUN_0c478536(auStack_3a0,0x2c6ba5dc,0x100);
        }
        uVar9 = (uint)uStack_3d8;
        puStack_3e4 = auStack_3a0;
        FUN_0c068350(aiStack_3d0,0xc,0x2c7af0ac,(uStack_3d4 & 0xff) << 8 | uStack_3d4 >> 8 & 0xff);
        func_0x0c4349c0(&uStack_2a0,0,0x20);
        iVar2 = 1;
        uStack_298 = 1;
        uStack_2a0 = 2;
        uStack_29c = uVar9;
        iVar1 = FUN_0c06a5f4(iStack_3dc,aiStack_3d0,&uStack_2a0,&iStack_3ec);
        if (-1 < iVar1) {
          if (*(int *)(iStack_3ec + 0x18) == 0) {
            iStack_3dc = *(int *)(iStack_3ec + 0x18);
            puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            *puVar4 = 2;
          }
          else {
            iStack_3dc = FUN_0c06756c();
            if (iStack_3dc == 0) {
              puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              *puVar4 = 0xc;
            }
            else {
              iVar1 = FUN_0c2ff13c(*(undefined4 *)(iStack_3ec + 4),*(undefined4 *)(iStack_3ec + 8),
                                   *(undefined4 *)(iStack_3ec + 0xc));
              if (-1 < iVar1) {
                iVar7 = FUN_0c2f04f0(iVar1,*(undefined4 *)(iStack_3ec + 0x14),
                                     *(undefined4 *)(iStack_3ec + 0x10));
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
                      iVar2 = func_0x0c434888(auStack_3a0);
                      iVar2 = FUN_0c2ff0fc(iVar1,auStack_3a0,iVar2 + 1);
                      if (-1 < iVar2) {
                        FUN_0c064b98(iStack_3ec);
                        func_0x0c4349c0(aiStack_3d0,0,0x30);
                        uStack_3b8 = 0;
                        uStack_3b4 = 1;
                        aiStack_3d0[1] = 1;
                        aiStack_3d0[0] = iVar1;
                        do {
                          do {
                            iVar2 = FUN_0c2fe34c(aiStack_3d0,2,0xffffffff);
                          } while (iVar2 < 1);
                        } while ((((-1 < aiStack_3d0[2] << 0x1f) ||
                                  ((iVar2 = FUN_0c2ff458(iVar1,&uStack_2a0,0x200), 0 < iVar2 &&
                                   (iVar2 = FUN_0c2ff0fc(1,&uStack_2a0,iVar2), -1 < iVar2)))) &&
                                 ((-1 < (int)(uStack_3b0 << 0x1f) ||
                                  ((iVar2 = FUN_0c2ff458(0,&uStack_2a0,0x200), 0 < iVar2 &&
                                   (iVar2 = FUN_0c2ff0fc(iVar1,&uStack_2a0,iVar2), -1 < iVar2))))))
                                && (((aiStack_3d0[2] | uStack_3b0) & 0x11) != 0x10));
                        FUN_0c070790(iStack_3dc);
                        FUN_0c2fdba4(iVar1);
                        return iVar2;
                      }
                    }
                  }
                }
                FUN_0c2fdba4(iVar1);
              }
              FUN_0c070790(iStack_3dc);
            }
          }
          FUN_0c064b98(iStack_3ec);
        }
        return -1;
      }
LAB_0c0884aa:
      do {
        FUN_0c08837c(*puVar4);
LAB_0c0884b0:
        if (iVar2 == 0x72) {
          uStack_3d8 = 0x41;
          goto LAB_0c0883e0;
        }
        if (iVar2 == 0x75) {
          piVar5 = (int *)FUN_0c06f508();
          iStack_3e0 = *piVar5;
          goto LAB_0c0883e0;
        }
      } while (iVar2 != 0x70);
      piVar5 = (int *)FUN_0c06f508();
      iStack_3e8 = *piVar5;
      goto LAB_0c0883e0;
    }
    if (iVar2 == 0x50) {
      puVar6 = (undefined4 *)FUN_0c06f508();
      uStack_3d4 = FUN_0c065b16(*puVar6);
    }
    else {
      if (0x50 < iVar2) goto LAB_0c0884b0;
      if (iVar2 == 0x36) {
        uStack_3d8 = 10;
      }
      else if (iVar2 == 0x48) {
        piVar5 = (int *)FUN_0c06f508();
        iStack_3dc = *piVar5;
      }
      else {
        if (iVar2 != 0x34) goto LAB_0c0884aa;
        uStack_3d8 = 2;
      }
    }
  } while( true );
}


