// FUN_0c84649c @ 0xc84649c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c84649c(void)

{
  short sVar1;
  short sVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  undefined1 *puVar15;
  char acStack_248 [109];
  char cStack_1db;
  undefined1 auStack_1d4 [172];
  int aiStack_128 [67];
  
  if (piRam20116110 != (int *)0x0) {
    for (iVar13 = *piRam20116110; iVar13 != 0; iVar13 = func_0x0c597298(iVar13)) {
      iVar8 = FUN_0c895e0c(iVar13);
      if (iVar8 != 0) {
        iVar9 = FUN_0c895dfc();
        iVar8 = iRam20116114;
        if (iVar13 != iVar9) {
          uRam200ea298 = 1;
          return;
        }
        if (iRam20116114 == 0) {
          return;
        }
        if (piRam20116110 == (int *)0x0) {
          return;
        }
        if (cRam2011610c == '\0') {
          return;
        }
        uRam200ea298 = 0;
        if (*(int *)(iRam20116114 + 0x34) == 0) {
          func_0x0c596e18(acStack_248 + 4,0,0x70);
          iVar13 = *(int *)(iVar8 + 0x3c);
          cVar3 = '\0';
          cVar10 = '\0';
          if (iVar13 == 0) goto LAB_0c84596e;
LAB_0c8451ea:
          func_0x0c595e30();
          cVar3 = cVar10;
        }
        else {
          func_0x0c595e30(acStack_248 + 4);
          iVar13 = *(int *)(iVar8 + 0x3c);
          cVar10 = cStack_1db;
          cVar3 = cStack_1db;
          if (iVar13 != 0) goto LAB_0c8451ea;
LAB_0c84596e:
          func_0x0c596e18(auStack_1d4,iVar13,0xac);
        }
        puVar15 = auStack_1d4;
        if (*(int *)(iVar8 + 8) == 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = (uint)*(ushort *)(*(int *)(iVar8 + 8) + 0x180);
          if (0x18 < uVar11) {
            uVar11 = 0x19;
          }
        }
        uVar6 = FUN_0c90820c();
        iVar13 = piRam20116110[0x120];
        if (iVar13 != 0) {
          uVar7 = FUN_0ca41974(_FUN_0c84549c);
          FUN_0c5f97ec(iVar13,uVar7);
        }
        iVar13 = piRam20116110[0x121];
        if (iVar13 != 0) {
          uVar7 = FUN_0ca41974(_FUN_0c8454a0);
          FUN_0c8755f8(iVar13,0x2cbe8de4,uVar7);
        }
        FUN_0ca4ef40(6,0,_FUN_0c8454b0,0x2ccbb310,0x2cdef850,uVar11);
        iVar13 = 0;
        do {
          if (iVar13 < (int)uVar11) {
            func_0x0c5964b8();
            if (*(char *)((int)piRam20116110 + iVar13 + 0x224) == '\0') {
              FUN_0c8749c4(piRam20116110[iVar13 + 1]);
            }
          }
          else {
            func_0x0c596cf0(piRam20116110[iVar13 + 5],1);
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 != 4);
        iVar13 = 0;
        acStack_248[0] = '\0';
        acStack_248[1] = '\0';
        acStack_248[2] = '\0';
        acStack_248[3] = '\0';
        func_0x0c597338(0);
        if (uVar6 != 0) {
          do {
            if (iVar13 < (int)uVar11) {
              if (cVar3 == '\0') {
                func_0x0c5963e8(piRam20116110[iVar13 + 9],0x2ccb4884);
                func_0x0c5973b8(piRam20116110[iVar13 + 0xd],0x2cbe8de4,0x2cbd9654);
                func_0x0c5973b8(piRam20116110[iVar13 + 0xa3],0x2ccbb604);
                func_0x0c597290(piRam20116110[iVar13 + 0xa3],7,0,0);
                func_0x0c595b38(piRam20116110[iVar13 + 0xa3],1,0);
                iVar8 = piRam20116110[iVar13 + 0xd];
                if (iVar8 == 0) {
                  pcVar14 = (char *)0x2cbd9654;
                  iVar8 = func_0x0c596de8(0);
LAB_0c84555c:
                  if (-1 < iVar8) goto LAB_0c845564;
                }
                else {
                  pcVar14 = (char *)0x2cbd9654;
LAB_0c84554a:
                  if (*pcVar14 == '\0') {
                    iVar8 = func_0x0c596de8(iVar8);
                    goto LAB_0c84555c;
                  }
                  iVar9 = func_0x0c596100(iVar8,0,0x5a);
                  aiStack_128[0] = iVar9;
                  iVar8 = func_0x0c596100(iVar8,0,0x5b);
                  aiStack_128[0] = iVar8;
                  if (iVar9 != 0) {
                    uVar7 = func_0x0c5975d8(pcVar14);
                    iVar9 = func_0x0c596ea0(pcVar14,uVar7,iVar9,iVar8);
                  }
                  iVar8 = func_0x0c596de8(piRam20116110[iVar13 + 0xd]);
                  if (iVar9 <= iVar8) goto LAB_0c845564;
                }
                iVar8 = func_0x0c597140(piRam20116110 + iVar13 * 6 + 0x8a,pcVar14);
                if (iVar8 == 0) goto LAB_0c845564;
                FUN_0ca4ee20(piRam20116110 + iVar13 * 6 + 0x8a,pcVar14,0x17);
                piVar4 = piRam20116110;
                *(undefined1 *)((int)piRam20116110 + iVar13 * 0x18 + 0x23f) = 0;
                func_0x0c595d30(piVar4 + iVar13 * 0x1e + 0x11);
                piVar4[iVar13 * 0x1e + 0x15] = 0xc845b71;
                piVar5 = piRam20116110;
                *(undefined2 *)(piVar4 + iVar13 * 0x1e + 0x23) = 1;
                func_0x0c597090(piVar5[iVar13 + 0xd],piVar5 + iVar13 * 0x1e + 0x11,0);
                piVar4 = piRam20116110;
                piRam20116110[iVar13 * 0x1e + 0x18] = piRam20116110[iVar13 + 1];
                func_0x0c596ca0(piVar4[iVar13 + 0xd],3);
                func_0x0c5973b8(piRam20116110[iVar13 + 0xd],0x2cbe8de4,pcVar14);
                *(undefined1 *)((int)piRam20116110 + iVar13 + 0x224) = 1;
                uVar12 = uVar6;
              }
              else {
                func_0x0c5963e8(piRam20116110[iVar13 + 9],*(undefined4 *)(puVar15 + 0x10));
                if (iVar13 == 0) {
                  pcVar14 = (char *)FUN_0ca41974(uRam2cdc3eb0);
                }
                else if (iVar13 == 1) {
                  pcVar14 = (char *)FUN_0ca41974(uRam2cdc3ea4);
                }
                else {
                  uVar12 = (uint)(byte)puVar15[0x14];
                  if (6 < uVar12) {
                    uVar12 = 0;
                  }
                  pcVar14 = (char *)FUN_0ca41974(*(undefined4 *)(uVar12 * 4 + 0x2cdc3fec));
                }
                if (pcVar14 != (char *)0x0) {
                  func_0x0c5973b8(piRam20116110[iVar13 + 0xd],0x2cbe8de4,pcVar14);
                }
                sVar1 = *(short *)(puVar15 + 0xc);
                iVar9 = piRam20116110[iVar13 + 0xa3];
                sVar2 = *(short *)(puVar15 + 8);
                FUN_0c9081b0(aiStack_128);
                iVar8 = func_0x0c597140(aiStack_128,0x2cc5cea0);
                if (iVar8 == 0) {
                  if (sVar1 < 0) {
                    iVar8 = -(int)sVar1;
                    if (sVar2 < 0) {
                      func_0x0c5973b8(iVar9,0x2ccbb44c,iVar8,-(int)sVar2);
                    }
                    else {
                      func_0x0c5973b8(iVar9,0x2ccbb440,iVar8);
                    }
                  }
                  else {
                    func_0x0c5973b8(iVar9,0x2ccbb434);
                  }
                  func_0x0c597700(iVar9,0);
                }
                else {
                  func_0x0c5973b8(iVar9,0x2cca8b44);
                  FUN_0c9081b0(aiStack_128);
                  iVar8 = func_0x0c597140(aiStack_128,0x2cc5cea8);
                  if (iVar8 == 0) {
                    func_0x0c597700(iVar9,0);
                  }
                }
                FUN_0c84d4ec(piRam20116110[iVar13 + 0xa3],0x9c,piRam20116110 + iVar13 * 0x1e + 0xa7,
                             1);
                func_0x0c597290(piRam20116110[iVar13 + 0xa3],7,0);
                func_0x0c595b38(piRam20116110[iVar13 + 0xa3],1,0);
                iVar8 = piRam20116110[iVar13 + 0xd];
                if (iVar8 == 0) {
                  iVar8 = func_0x0c596de8(0);
                  if (pcVar14 != (char *)0x0) goto LAB_0c84555c;
                }
                else {
                  if (pcVar14 != (char *)0x0) goto LAB_0c84554a;
                  func_0x0c596de8(iVar8);
                }
LAB_0c845564:
                uVar12 = (uint)*(byte *)((int)piRam20116110 + iVar13 + 0x224);
              }
              acStack_248[iVar13] = (char)uVar12;
            }
            iVar13 = iVar13 + 1;
            puVar15 = puVar15 + 0x18;
          } while (iVar13 != 4);
          goto LAB_0c84533a;
        }
        iVar13 = 0;
        do {
          if (iVar13 < (int)uVar11) {
            if (cVar3 == '\0') {
              func_0x0c5963e8(piRam20116110[iVar13 + 9],0x2ccb4884);
              func_0x0c5973b8(piRam20116110[iVar13 + 0xd],0x2cbe8de4,0x2cbd9654);
              func_0x0c5973b8(piRam20116110[iVar13 + 0xa3],0x2ccbb604);
              func_0x0c597290(piRam20116110[iVar13 + 0xa3],7,0x94,0);
              func_0x0c595b38(piRam20116110[iVar13 + 0xa3],3,0);
              iVar8 = piRam20116110[iVar13 + 0xd];
              if (iVar8 == 0) {
                pcVar14 = (char *)0x2cbd9654;
                iVar8 = func_0x0c596de8(0);
LAB_0c84531a:
                if (-1 < iVar8) goto LAB_0c845322;
              }
              else {
                pcVar14 = (char *)0x2cbd9654;
LAB_0c845308:
                if (*pcVar14 == '\0') {
                  iVar8 = func_0x0c596de8(iVar8);
                  goto LAB_0c84531a;
                }
                iVar9 = func_0x0c596100(iVar8,0,0x5a);
                aiStack_128[0] = iVar9;
                iVar8 = func_0x0c596100(iVar8,0,0x5b);
                aiStack_128[0] = iVar8;
                if (iVar9 == 0) {
                  iVar8 = func_0x0c596de8(piRam20116110[iVar13 + 0xd]);
                  goto LAB_0c84531a;
                }
                uVar7 = func_0x0c5975d8(pcVar14);
                iVar8 = func_0x0c596ea0(pcVar14,uVar7,iVar9,iVar8);
                iVar9 = func_0x0c596de8(piRam20116110[iVar13 + 0xd]);
                if (iVar8 <= iVar9) goto LAB_0c845322;
              }
              iVar8 = func_0x0c597140(piRam20116110 + iVar13 * 6 + 0x8a,pcVar14);
              if (iVar8 == 0) goto LAB_0c845322;
              FUN_0ca4ee20(piRam20116110 + iVar13 * 6 + 0x8a,pcVar14,0x17);
              piVar4 = piRam20116110;
              *(undefined1 *)((int)piRam20116110 + iVar13 * 0x18 + 0x23f) = 0;
              cVar10 = '\x01';
              func_0x0c595d30(piVar4 + iVar13 * 0x1e + 0x11);
              piVar5 = piRam20116110;
              piVar4[iVar13 * 0x1e + 0x15] = 0xc845b71;
              *(undefined2 *)(piVar4 + iVar13 * 0x1e + 0x23) = 1;
              func_0x0c597090(piVar5[iVar13 + 0xd],piVar5 + iVar13 * 0x1e + 0x11,0);
              piVar4 = piRam20116110;
              piRam20116110[iVar13 * 0x1e + 0x18] = piRam20116110[iVar13 + 1];
              func_0x0c596ca0(piVar4[iVar13 + 0xd],3);
              func_0x0c5973b8(piRam20116110[iVar13 + 0xd],0x2cbe8de4,pcVar14);
              *(undefined1 *)((int)piRam20116110 + iVar13 + 0x224) = 1;
            }
            else {
              func_0x0c5963e8(piRam20116110[iVar13 + 9],*(undefined4 *)(puVar15 + 0x10));
              if (iVar13 == 0) {
                pcVar14 = (char *)FUN_0ca41974(uRam2cdc3eb0);
              }
              else if (iVar13 == 1) {
                pcVar14 = (char *)FUN_0ca41974(uRam2cdc3ea4);
              }
              else {
                uVar6 = (uint)(byte)puVar15[0x14];
                if (6 < uVar6) {
                  uVar6 = 0;
                }
                pcVar14 = (char *)FUN_0ca41974(*(undefined4 *)(uVar6 * 4 + 0x2cdc3fec));
              }
              if (pcVar14 != (char *)0x0) {
                func_0x0c5973b8(piRam20116110[iVar13 + 0xd],0x2cbe8de4,pcVar14);
              }
              sVar1 = *(short *)(puVar15 + 0xc);
              iVar9 = piRam20116110[iVar13 + 0xa3];
              sVar2 = *(short *)(puVar15 + 8);
              FUN_0c9081b0(aiStack_128);
              iVar8 = func_0x0c597140(aiStack_128,0x2cc5cea0);
              if (iVar8 == 0) {
                if (sVar1 < 0) {
                  iVar8 = -(int)sVar1;
                  if (sVar2 < 0) {
                    func_0x0c5973b8(iVar9,0x2ccbb44c,iVar8,-(int)sVar2);
                  }
                  else {
                    func_0x0c5973b8(iVar9,0x2ccbb440,iVar8);
                  }
                }
                else {
                  func_0x0c5973b8(iVar9,0x2ccbb434);
                }
                func_0x0c597700(iVar9,0);
              }
              else {
                func_0x0c5973b8(iVar9,0x2cca8b44);
                FUN_0c9081b0(aiStack_128);
                iVar8 = func_0x0c597140(aiStack_128,0x2cc5cea8);
                if (iVar8 == 0) {
                  func_0x0c597700(iVar9,0);
                }
              }
              FUN_0c84d4ec(piRam20116110[iVar13 + 0xa3],0x9c,piRam20116110 + iVar13 * 0x1e + 0xa7,1)
              ;
              func_0x0c597290(piRam20116110[iVar13 + 0xa3],7,0x94,0);
              func_0x0c595b38(piRam20116110[iVar13 + 0xa3],3,0);
              iVar8 = piRam20116110[iVar13 + 0xd];
              if (iVar8 == 0) {
                iVar8 = func_0x0c596de8(0);
                if (pcVar14 != (char *)0x0) goto LAB_0c84531a;
              }
              else {
                if (pcVar14 != (char *)0x0) goto LAB_0c845308;
                func_0x0c596de8(iVar8);
              }
LAB_0c845322:
              cVar10 = *(char *)((int)piRam20116110 + iVar13 + 0x224);
            }
            acStack_248[iVar13] = cVar10;
          }
          iVar13 = iVar13 + 1;
          puVar15 = puVar15 + 0x18;
          if (iVar13 == 4) {
LAB_0c84533a:
            func_0x0c597338(1);
            if (uVar11 != 0) {
              if (acStack_248[0] == '\0') {
                FUN_0c8748bc(piRam20116110[1]);
              }
              if (uVar11 != 1) {
                if (acStack_248[1] == '\0') {
                  FUN_0c8748bc(piRam20116110[2]);
                }
                if (uVar11 != 2) {
                  if (acStack_248[2] == '\0') {
                    FUN_0c8748bc(piRam20116110[3]);
                  }
                  if ((uVar11 != 3) && (acStack_248[3] == '\0')) {
                    *(byte *)(piRam20116110[4] + 0x3d) = *(byte *)(piRam20116110[4] + 0x3d) | 2;
                    return;
                  }
                }
              }
            }
            return;
          }
        } while( true );
      }
    }
  }
  uRam200ea298 = 1;
  return;
}


