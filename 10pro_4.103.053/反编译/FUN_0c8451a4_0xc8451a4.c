// FUN_0c8451a4 @ 0xc8451a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8451a4(void)

{
  short sVar1;
  short sVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  int in_r3;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 unaff_r5;
  int iVar11;
  char *pcVar12;
  undefined1 *puVar13;
  int iVar14;
  char acStack_254 [109];
  char cStack_1e7;
  undefined1 auStack_1e0 [172];
  int aiStack_134 [65];
  undefined4 uStack_30;
  
  *(undefined4 *)(in_r3 + 0x14) = unaff_r5;
  iVar11 = iRam20116114;
                    /* WARNING: Read-only address (ram,0x0c84541c) is written */
  uRam0c84541c = 0xe;
  uStack_30 = 0;
  if (*(int *)(iRam20116114 + 0x34) == 0) {
    func_0x0c596e18(acStack_254 + 4,0,0x70);
    iVar6 = *(int *)(iVar11 + 0x3c);
    cVar3 = '\0';
  }
  else {
    func_0x0c595e30(acStack_254 + 4);
    iVar6 = *(int *)(iVar11 + 0x3c);
    cVar3 = cStack_1e7;
  }
  if (iVar6 == 0) {
                    /* WARNING: Read-only address (ram,0x0c84541c) is written */
    func_0x0c596e18(auStack_1e0,0,0xac);
  }
  else {
                    /* WARNING: Read-only address (ram,0x0c84541c) is written */
    func_0x0c595e30();
  }
  puVar13 = auStack_1e0;
  if (*(int *)(iVar11 + 8) == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (uint)*(ushort *)(*(int *)(iVar11 + 8) + 0x180);
    if (0x18 < uVar8) {
      uVar8 = 0x19;
    }
  }
  uVar4 = FUN_0c90820c();
  iVar11 = *(int *)(iRam20116110 + 0x480);
  if (iVar11 != 0) {
    uVar5 = FUN_0ca41974(_FUN_0c84549c);
    FUN_0c5f97ec(iVar11,uVar5);
  }
  iVar11 = *(int *)(iRam20116110 + 0x484);
  if (iVar11 != 0) {
    uVar5 = FUN_0ca41974(_FUN_0c8454a0);
    FUN_0c8755f8(iVar11,0x2cbe8de4,uVar5);
  }
  FUN_0ca4ef40(6,0,_FUN_0c8454b0,0x2ccbb310,0x2cdef850,uVar8);
  iVar11 = 0;
  do {
    if (iVar11 < (int)uVar8) {
      func_0x0c5964b8();
      if (*(char *)(iRam20116110 + iVar11 + 0x224) == '\0') {
        FUN_0c8749c4(*(undefined4 *)(iRam20116110 + iVar11 * 4 + 4));
      }
    }
    else {
      func_0x0c596cf0(*(undefined4 *)(iRam20116110 + iVar11 * 4 + 0x14),1);
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 != 4);
  iVar11 = 0;
  acStack_254[0] = '\0';
  acStack_254[1] = '\0';
  acStack_254[2] = '\0';
  acStack_254[3] = '\0';
  func_0x0c597338(0);
  if (uVar4 == 0) {
    iVar11 = 0;
    do {
      if (iVar11 < (int)uVar8) {
        uVar5 = *(undefined4 *)(iRam20116110 + iVar11 * 4 + 0x24);
        if (cVar3 == '\0') {
          func_0x0c5963e8(uVar5,0x2ccb4884);
          func_0x0c5973b8(*(undefined4 *)(iRam20116110 + (iVar11 + 0xc) * 4 + 4),0x2cbe8de4,
                          0x2cbd9654);
          func_0x0c5973b8(*(undefined4 *)(iRam20116110 + (iVar11 + 0xa2) * 4 + 4),0x2ccbb604);
          iVar6 = (iVar11 + 0xa2) * 4;
          func_0x0c597290(*(undefined4 *)(iRam20116110 + iVar6 + 4),7,0x94,0);
          func_0x0c595b38(*(undefined4 *)(iRam20116110 + iVar6 + 4),3,0);
          iVar6 = *(int *)(iRam20116110 + (iVar11 + 0xc) * 4 + 4);
          if (iVar6 == 0) {
            pcVar12 = (char *)0x2cbd9654;
            iVar6 = func_0x0c596de8(0);
LAB_0c84531a:
            if (-1 < iVar6) goto LAB_0c845322;
          }
          else {
            pcVar12 = (char *)0x2cbd9654;
LAB_0c845308:
            if (*pcVar12 == '\0') {
              iVar6 = func_0x0c596de8(iVar6);
              goto LAB_0c84531a;
            }
            iVar14 = func_0x0c596100(iVar6,0,0x5a);
            aiStack_134[0] = iVar14;
            iVar6 = func_0x0c596100(iVar6,0,0x5b);
            aiStack_134[0] = iVar6;
            if (iVar14 == 0) {
              iVar6 = func_0x0c596de8(*(undefined4 *)(iRam20116110 + (iVar11 + 0xc) * 4 + 4));
              goto LAB_0c84531a;
            }
            uVar5 = func_0x0c5975d8(pcVar12);
            iVar6 = func_0x0c596ea0(pcVar12,uVar5,iVar14,iVar6);
            iVar14 = func_0x0c596de8(*(undefined4 *)(iRam20116110 + (iVar11 + 0xc) * 4 + 4));
            if (iVar6 <= iVar14) goto LAB_0c845322;
          }
          iVar14 = iVar11 * 0x18 + 0x228;
          iVar6 = func_0x0c597140(iRam20116110 + iVar14,pcVar12);
          if (iVar6 == 0) goto LAB_0c845322;
          FUN_0ca4ee20(iRam20116110 + iVar14,pcVar12,0x17);
          iVar6 = iRam20116110;
          *(undefined1 *)(iVar11 * 0x18 + iRam20116110 + 0x23f) = 0;
          cVar7 = '\x01';
          iVar10 = iVar11 * 0x78;
          func_0x0c595d30(iVar6 + iVar10 + 0x44);
          iVar14 = iRam20116110;
          iVar6 = iVar6 + iVar10;
          *(undefined **)(iVar6 + 0x54) = &UNK_0c845b71;
          *(undefined2 *)(iVar6 + 0x8c) = 1;
          func_0x0c597090(*(undefined4 *)(iVar14 + (iVar11 + 0xc) * 4 + 4),iVar14 + iVar10 + 0x44,0)
          ;
          iVar6 = iRam20116110 + iVar11 * 4;
          *(undefined4 *)(iRam20116110 + iVar10 + 0x60) = *(undefined4 *)(iVar6 + 4);
          func_0x0c596ca0(*(undefined4 *)(iVar6 + 0x34),3);
          func_0x0c5973b8(*(undefined4 *)(iRam20116110 + (iVar11 + 0xc) * 4 + 4),0x2cbe8de4,pcVar12)
          ;
          *(undefined1 *)(iRam20116110 + iVar11 + 0x224) = 1;
        }
        else {
          func_0x0c5963e8(uVar5,*(undefined4 *)(puVar13 + 0x10));
          if (iVar11 == 0) {
            pcVar12 = (char *)FUN_0ca41974(uRam2cdc3eb0);
          }
          else if (iVar11 == 1) {
            pcVar12 = (char *)FUN_0ca41974(uRam2cdc3ea4);
          }
          else {
            uVar4 = (uint)(byte)puVar13[0x14];
            if (6 < uVar4) {
              uVar4 = 0;
            }
            pcVar12 = (char *)FUN_0ca41974(*(undefined4 *)(uVar4 * 4 + 0x2cdc3fec));
          }
          if (pcVar12 != (char *)0x0) {
            func_0x0c5973b8(*(undefined4 *)(iRam20116110 + (iVar11 + 0xc) * 4 + 4),0x2cbe8de4,
                            pcVar12);
          }
          iVar14 = iVar11 + 0xa2;
          sVar1 = *(short *)(puVar13 + 0xc);
          uVar5 = *(undefined4 *)(iRam20116110 + iVar14 * 4 + 4);
          sVar2 = *(short *)(puVar13 + 8);
          FUN_0c9081b0(aiStack_134);
          iVar6 = func_0x0c597140(aiStack_134,0x2cc5cea0);
          if (iVar6 == 0) {
            if (sVar1 < 0) {
              iVar6 = -(int)sVar1;
              if (sVar2 < 0) {
                func_0x0c5973b8(uVar5,0x2ccbb44c,iVar6,-(int)sVar2);
              }
              else {
                func_0x0c5973b8(uVar5,0x2ccbb440,iVar6);
              }
            }
            else {
              func_0x0c5973b8(uVar5,0x2ccbb434);
            }
            func_0x0c597700(uVar5,0);
          }
          else {
            func_0x0c5973b8(uVar5,0x2cca8b44);
            FUN_0c9081b0(aiStack_134);
            iVar6 = func_0x0c597140(aiStack_134,0x2cc5cea8);
            if (iVar6 == 0) {
              func_0x0c597700(uVar5,0);
            }
          }
          FUN_0c84d4ec(*(undefined4 *)(iRam20116110 + iVar14 * 4 + 4),0x9c,
                       iRam20116110 + iVar11 * 0x78 + 0x29c,1);
          func_0x0c597290(*(undefined4 *)(iRam20116110 + iVar14 * 4 + 4),7,0x94,0);
          func_0x0c595b38(*(undefined4 *)(iRam20116110 + iVar14 * 4 + 4),3,0);
          iVar6 = *(int *)(iRam20116110 + (iVar11 + 0xc) * 4 + 4);
          if (iVar6 == 0) {
            iVar6 = func_0x0c596de8(0);
            if (pcVar12 != (char *)0x0) goto LAB_0c84531a;
          }
          else {
            if (pcVar12 != (char *)0x0) goto LAB_0c845308;
            func_0x0c596de8(iVar6);
          }
LAB_0c845322:
          cVar7 = *(char *)(iRam20116110 + iVar11 + 0x224);
        }
        acStack_254[iVar11] = cVar7;
      }
      iVar11 = iVar11 + 1;
      puVar13 = puVar13 + 0x18;
    } while (iVar11 != 4);
  }
  else {
    do {
      if (iVar11 < (int)uVar8) {
        uVar5 = *(undefined4 *)(iRam20116110 + iVar11 * 4 + 0x24);
        if (cVar3 == '\0') {
          func_0x0c5963e8(uVar5,0x2ccb4884);
          func_0x0c5973b8(*(undefined4 *)(iRam20116110 + (iVar11 + 0xc) * 4 + 4),0x2cbe8de4,
                          0x2cbd9654);
          func_0x0c5973b8(*(undefined4 *)(iRam20116110 + (iVar11 + 0xa2) * 4 + 4),0x2ccbb604);
          iVar6 = (iVar11 + 0xa2) * 4;
          func_0x0c597290(*(undefined4 *)(iRam20116110 + iVar6 + 4),7,0,0);
          func_0x0c595b38(*(undefined4 *)(iRam20116110 + iVar6 + 4),1,0);
          iVar6 = *(int *)(iRam20116110 + (iVar11 + 0xc) * 4 + 4);
          if (iVar6 == 0) {
            pcVar12 = (char *)0x2cbd9654;
            iVar6 = func_0x0c596de8(0);
LAB_0c84555c:
            if (-1 < iVar6) goto LAB_0c845564;
          }
          else {
            pcVar12 = (char *)0x2cbd9654;
LAB_0c84554a:
            if (*pcVar12 == '\0') {
              iVar6 = func_0x0c596de8(iVar6);
              goto LAB_0c84555c;
            }
            iVar14 = func_0x0c596100(iVar6,0,0x5a);
            aiStack_134[0] = iVar14;
            iVar6 = func_0x0c596100(iVar6,0,0x5b);
            aiStack_134[0] = iVar6;
            if (iVar14 != 0) {
              uVar5 = func_0x0c5975d8(pcVar12);
              iVar14 = func_0x0c596ea0(pcVar12,uVar5,iVar14,iVar6);
            }
            iVar6 = func_0x0c596de8(*(undefined4 *)(iRam20116110 + (iVar11 + 0xc) * 4 + 4));
            if (iVar14 <= iVar6) goto LAB_0c845564;
          }
          iVar14 = iVar11 * 0x18 + 0x228;
          iVar6 = func_0x0c597140(iRam20116110 + iVar14,pcVar12);
          if (iVar6 == 0) goto LAB_0c845564;
          FUN_0ca4ee20(iRam20116110 + iVar14,pcVar12,0x17);
          iVar6 = iRam20116110;
          *(undefined1 *)(iVar11 * 0x18 + iRam20116110 + 0x23f) = 0;
          iVar10 = iVar11 * 0x78;
          func_0x0c595d30(iVar6 + iVar10 + 0x44);
          iVar6 = iVar6 + iVar10;
          *(undefined **)(iVar6 + 0x54) = &UNK_0c845b71;
          iVar14 = iRam20116110;
          *(undefined2 *)(iVar6 + 0x8c) = 1;
          func_0x0c597090(*(undefined4 *)(iVar14 + (iVar11 + 0xc) * 4 + 4),iVar10 + 0x44 + iVar14,0)
          ;
          iVar6 = iRam20116110 + iVar11 * 4;
          *(undefined4 *)(iVar10 + iRam20116110 + 0x60) = *(undefined4 *)(iVar6 + 4);
          func_0x0c596ca0(*(undefined4 *)(iVar6 + 0x34),3);
          func_0x0c5973b8(*(undefined4 *)(iRam20116110 + (iVar11 + 0xc) * 4 + 4),0x2cbe8de4,pcVar12)
          ;
          *(undefined1 *)(iRam20116110 + iVar11 + 0x224) = 1;
          uVar9 = uVar4;
        }
        else {
          func_0x0c5963e8(uVar5,*(undefined4 *)(puVar13 + 0x10));
          if (iVar11 == 0) {
            pcVar12 = (char *)FUN_0ca41974(uRam2cdc3eb0);
          }
          else if (iVar11 == 1) {
            pcVar12 = (char *)FUN_0ca41974(uRam2cdc3ea4);
          }
          else {
            uVar9 = (uint)(byte)puVar13[0x14];
            if (6 < uVar9) {
              uVar9 = 0;
            }
            pcVar12 = (char *)FUN_0ca41974(*(undefined4 *)(uVar9 * 4 + 0x2cdc3fec));
          }
          if (pcVar12 != (char *)0x0) {
            func_0x0c5973b8(*(undefined4 *)(iRam20116110 + (iVar11 + 0xc) * 4 + 4),0x2cbe8de4,
                            pcVar12);
          }
          iVar14 = iVar11 + 0xa2;
          sVar1 = *(short *)(puVar13 + 0xc);
          uVar5 = *(undefined4 *)(iRam20116110 + iVar14 * 4 + 4);
          sVar2 = *(short *)(puVar13 + 8);
          FUN_0c9081b0(aiStack_134);
          iVar6 = func_0x0c597140(aiStack_134,0x2cc5cea0);
          if (iVar6 == 0) {
            if (sVar1 < 0) {
              iVar6 = -(int)sVar1;
              if (sVar2 < 0) {
                func_0x0c5973b8(uVar5,0x2ccbb44c,iVar6,-(int)sVar2);
              }
              else {
                func_0x0c5973b8(uVar5,0x2ccbb440,iVar6);
              }
            }
            else {
              func_0x0c5973b8(uVar5,0x2ccbb434);
            }
            func_0x0c597700(uVar5,0);
          }
          else {
            func_0x0c5973b8(uVar5,0x2cca8b44);
            FUN_0c9081b0(aiStack_134);
            iVar6 = func_0x0c597140(aiStack_134,0x2cc5cea8);
            if (iVar6 == 0) {
              func_0x0c597700(uVar5,0);
            }
          }
          FUN_0c84d4ec(*(undefined4 *)(iRam20116110 + iVar14 * 4 + 4),0x9c,
                       iRam20116110 + iVar11 * 0x78 + 0x29c,1);
          func_0x0c597290(*(undefined4 *)(iRam20116110 + iVar14 * 4 + 4),7,0);
          func_0x0c595b38(*(undefined4 *)(iRam20116110 + iVar14 * 4 + 4),1,0);
          iVar6 = *(int *)(iRam20116110 + (iVar11 + 0xc) * 4 + 4);
          if (iVar6 == 0) {
            iVar6 = func_0x0c596de8(0);
            if (pcVar12 != (char *)0x0) goto LAB_0c84555c;
          }
          else {
            if (pcVar12 != (char *)0x0) goto LAB_0c84554a;
            func_0x0c596de8(iVar6);
          }
LAB_0c845564:
          uVar9 = (uint)*(byte *)(iRam20116110 + iVar11 + 0x224);
        }
        acStack_254[iVar11] = (char)uVar9;
      }
      iVar11 = iVar11 + 1;
      puVar13 = puVar13 + 0x18;
    } while (iVar11 != 4);
  }
  func_0x0c597338(1);
  if (uVar8 != 0) {
    if (acStack_254[0] == '\0') {
      FUN_0c8748bc(*(undefined4 *)(iRam20116110 + 4));
    }
    if (uVar8 != 1) {
      if (acStack_254[1] == '\0') {
        FUN_0c8748bc(*(undefined4 *)(iRam20116110 + 8));
      }
      if (uVar8 != 2) {
        if (acStack_254[2] == '\0') {
          FUN_0c8748bc(*(undefined4 *)(iRam20116110 + 0xc));
        }
        if ((uVar8 != 3) && (acStack_254[3] == '\0')) {
          *(byte *)(*(int *)(iRam20116110 + 0x10) + 0x3d) =
               *(byte *)(*(int *)(iRam20116110 + 0x10) + 0x3d) | 2;
          return;
        }
      }
    }
  }
  return;
}


