// FUN_0c088370 @ 0xc088370  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c088370(void)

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
  int iStack_3e4;
  int iStack_3e0;
  undefined1 *puStack_3dc;
  int iStack_3d8;
  int iStack_3d4;
  ushort uStack_3d0;
  uint uStack_3cc;
  int aiStack_3c8 [6];
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  uint uStack_3a8;
  undefined1 auStack_398 [256];
  undefined4 uStack_298;
  uint uStack_294;
  undefined4 uStack_290;
  
  software_hlt(0x14);
  iVar1 = FUN_0c06f4ac();
  FUN_0c06a0ec(iVar1 + 0x1ac,_FUN_0c0883a8);
  iVar1 = FUN_0c06f4ac();
  FUN_0c06a0ec(iVar1 + 0x1ac,_FUN_0c0883ac);
  uVar10 = FUN_0c06a344(1);
  puVar4 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  iVar1 = (int)uVar10;
  func_0x0c4349c0(&iStack_3e0,0,0x18);
  uStack_3cc = 0x200;
  uStack_3d0 = 2;
LAB_0c0883e0:
  do {
    iVar2 = FUN_0c06e7d6(iVar1,puVar4,0x2c5eb6fb);
    if (iVar2 == -1) {
      iVar3 = FUN_0c06f508();
      if ((*(int *)(iVar3 + 8) != iVar1) && (iStack_3d4 != 0)) {
        auStack_398[0] = 0;
        iVar2 = FUN_0c06f508();
        for (iVar2 = *(int *)(iVar2 + 8); iVar8 = iStack_3d8, iVar3 = iStack_3e0, iVar2 < iVar1;
            iVar2 = iVar2 + 1) {
          FUN_0c478536(auStack_398,puVar4[iVar2],0x100);
          FUN_0c478536(auStack_398,0x2c6ba5dc,0x100);
        }
        uVar9 = (uint)uStack_3d0;
        puStack_3dc = auStack_398;
        FUN_0c068350(aiStack_3c8,0xc,0x2c7af0ac,(uStack_3cc & 0xff) << 8 | uStack_3cc >> 8 & 0xff);
        func_0x0c4349c0(&uStack_298,0,0x20);
        iVar2 = 1;
        uStack_290 = 1;
        uStack_298 = 2;
        uStack_294 = uVar9;
        iVar1 = FUN_0c06a5f4(iStack_3d4,aiStack_3c8,&uStack_298,&iStack_3e4);
        if (-1 < iVar1) {
          if (*(int *)(iStack_3e4 + 0x18) == 0) {
            iStack_3d4 = *(int *)(iStack_3e4 + 0x18);
            puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            *puVar4 = 2;
          }
          else {
            iStack_3d4 = FUN_0c06756c();
            if (iStack_3d4 == 0) {
              puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              *puVar4 = 0xc;
            }
            else {
              iVar1 = FUN_0c2ff13c(*(undefined4 *)(iStack_3e4 + 4),*(undefined4 *)(iStack_3e4 + 8),
                                   *(undefined4 *)(iStack_3e4 + 0xc));
              if (-1 < iVar1) {
                iVar7 = FUN_0c2f04f0(iVar1,*(undefined4 *)(iStack_3e4 + 0x14),
                                     *(undefined4 *)(iStack_3e4 + 0x10));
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
                      iVar2 = func_0x0c434888(auStack_398);
                      iVar2 = FUN_0c2ff0fc(iVar1,auStack_398,iVar2 + 1);
                      if (-1 < iVar2) {
                        FUN_0c064b98(iStack_3e4);
                        func_0x0c4349c0(aiStack_3c8,0,0x30);
                        uStack_3b0 = 0;
                        uStack_3ac = 1;
                        aiStack_3c8[1] = 1;
                        aiStack_3c8[0] = iVar1;
                        do {
                          do {
                            iVar2 = FUN_0c2fe34c(aiStack_3c8,2,0xffffffff);
                          } while (iVar2 < 1);
                        } while ((((-1 < aiStack_3c8[2] << 0x1f) ||
                                  ((iVar2 = FUN_0c2ff458(iVar1,&uStack_298,0x200), 0 < iVar2 &&
                                   (iVar2 = FUN_0c2ff0fc(1,&uStack_298,iVar2), -1 < iVar2)))) &&
                                 ((-1 < (int)(uStack_3a8 << 0x1f) ||
                                  ((iVar2 = FUN_0c2ff458(0,&uStack_298,0x200), 0 < iVar2 &&
                                   (iVar2 = FUN_0c2ff0fc(iVar1,&uStack_298,iVar2), -1 < iVar2))))))
                                && (((aiStack_3c8[2] | uStack_3a8) & 0x11) != 0x10));
                        FUN_0c070790(iStack_3d4);
                        FUN_0c2fdba4(iVar1);
                        return iVar2;
                      }
                    }
                  }
                }
                FUN_0c2fdba4(iVar1);
              }
              FUN_0c070790(iStack_3d4);
            }
          }
          FUN_0c064b98(iStack_3e4);
        }
        return -1;
      }
LAB_0c0884aa:
      do {
        FUN_0c08837c(*puVar4);
LAB_0c0884b0:
        if (iVar2 == 0x72) {
          uStack_3d0 = 0x41;
          goto LAB_0c0883e0;
        }
        if (iVar2 == 0x75) {
          piVar5 = (int *)FUN_0c06f508();
          iStack_3d8 = *piVar5;
          goto LAB_0c0883e0;
        }
      } while (iVar2 != 0x70);
      piVar5 = (int *)FUN_0c06f508();
      iStack_3e0 = *piVar5;
      goto LAB_0c0883e0;
    }
    if (iVar2 == 0x50) {
      puVar6 = (undefined4 *)FUN_0c06f508();
      uStack_3cc = FUN_0c065b16(*puVar6);
    }
    else {
      if (0x50 < iVar2) goto LAB_0c0884b0;
      if (iVar2 == 0x36) {
        uStack_3d0 = 10;
      }
      else if (iVar2 == 0x48) {
        piVar5 = (int *)FUN_0c06f508();
        iStack_3d4 = *piVar5;
      }
      else {
        if (iVar2 != 0x34) goto LAB_0c0884aa;
        uStack_3d0 = 2;
      }
    }
  } while( true );
}


