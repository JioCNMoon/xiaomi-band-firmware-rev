// FUN_0c844e20 @ 0xc844e20  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c844e20(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  char cVar13;
  uint uVar14;
  int *piVar15;
  short sStack_234;
  undefined4 uStack_230;
  int iStack_22c;
  uint uStack_228;
  uint uStack_224;
  uint uStack_220;
  int *piStack_21c;
  undefined1 auStack_218 [4];
  int *piStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined2 uStack_204;
  short sStack_1cc;
  undefined1 auStack_1ca [27];
  byte bStack_1af;
  char acStack_1a8 [128];
  undefined1 auStack_128 [264];
  
  iVar10 = iRam20116108;
  if (iRam20116108 != 0) {
    uVar5 = func_0x0c595db0(param_2);
    *(undefined4 *)(iVar10 + 0x34) = uVar5;
    if ((bRam20116100 != 0) && (piRam20116104 != (int *)0x0)) {
      for (iVar10 = *piRam20116104; iVar10 != 0; iVar10 = func_0x0c597298(iVar10)) {
        iVar6 = FUN_0c895e0c(iVar10);
        if (iVar6 != 0) {
          iVar6 = FUN_0c895dfc();
          if (iVar10 == iVar6) {
            uVar14 = (uint)bRam20116100;
            if (uVar14 == 0) {
              return;
            }
            if (piRam20116104 == (int *)0x0) {
              return;
            }
            if (iRam20116108 == 0) {
              return;
            }
            if (*(int *)(iRam20116108 + 8) == 0) {
              return;
            }
            if (*(int *)(iRam20116108 + 4) == 0) {
              return;
            }
            if (piRam20116104[0x529] == 0) {
              return;
            }
            uRam200ea290 = 0;
            bVar1 = FUN_0c895cec();
            iVar10 = iRam20116108;
            if ((byte)(bVar1 - 1) < 9) {
              uVar9 = (uint)bVar1;
              uStack_224 = *(uint *)(iRam20116108 + 8);
              uVar12 = uVar9 << 5;
              uStack_228 = uVar9 * 0x210;
              iStack_22c = uStack_228 + 4;
            }
            else {
              uVar8 = *(uint *)(iRam20116108 + 4);
              uStack_224 = *(uint *)(iRam20116108 + 8);
              if ((uVar8 == 0) || (uVar8 = *(uint *)(iRam20116108 + 0x2c), uVar8 == 0)) {
                iStack_22c = 4;
                uVar9 = uVar8;
                uVar12 = uVar8;
                uStack_228 = uVar8;
              }
              else {
                if (uVar8 != uStack_224) {
                  *(uint *)(iRam20116108 + 8) = uVar8;
                }
                iStack_22c = 4;
                uStack_228 = 0;
                uVar9 = 0;
                uVar12 = 0;
                uStack_224 = uVar8;
              }
            }
            if (*(int *)(iVar10 + 0x34) == 0) {
              func_0x0c596e18(auStack_218,0,0x70);
              iVar10 = piRam20116104[(uVar12 + uVar9) * 4 + 0x61];
              piStack_21c = (int *)0x0;
              if (iVar10 == 0) {
                iVar10 = piRam20116104[(uVar12 + uVar9) * 4 + 99];
                piVar11 = piRam20116104;
                if (iVar10 == 0) {
                  uStack_220 = 0;
                  goto LAB_0c844072;
                }
LAB_0c843a8c:
                func_0x0c5973b8(iVar10,0x2ccbb458);
                FUN_0c89d674(piVar11[(uVar12 + uVar9) * 4 + 99]);
                uVar8 = piVar11[(uVar12 + uVar9) * 4 + 0x21];
                uStack_220 = uVar8;
                if (uVar8 == 0) goto LAB_0c843ac8;
                uStack_220 = 0;
                goto LAB_0c843ab2;
              }
              sStack_234 = 0;
              uStack_230._0_2_ = 0;
LAB_0c843dc2:
              piVar11 = piRam20116104;
              func_0x0c5973b8(iVar10,0x2cbd9654);
              iVar6 = uVar12 + uVar9;
              FUN_0c89d674(piVar11[iVar6 * 4 + 0x61]);
              if (piVar11[iVar6 * 4 + 0x62] != 0) {
                func_0x0c596cf0(piVar11[iVar6 * 4 + 0x62],1);
                uStack_220 = 0;
LAB_0c843982:
                FUN_0c9081b0(auStack_128);
                iVar10 = func_0x0c597140(auStack_128,0x2cc5cea0);
                if (iVar10 == 0) {
                  func_0x0c596ac8(piVar11[(uVar12 + uVar9) * 4 + 0x62],
                                  piVar11[(uVar12 + uVar9) * 4 + 0x61],0x10,0,0xc);
                }
                else {
                  func_0x0c596ac8(piVar11[(uVar12 + uVar9) * 4 + 0x62],
                                  piVar11[(uVar12 + uVar9) * 4 + 0x61],0x13,0,0xc);
                }
                goto LAB_0c8439b4;
              }
              iVar10 = piVar11[iVar6 * 4 + 99];
              if (iVar10 != 0) goto LAB_0c843a8c;
              uVar8 = piVar11[iVar6 * 4 + 0x21];
              uStack_220 = uVar8;
              if (uVar8 != 0) {
                uStack_220 = 0;
                goto LAB_0c843ab2;
              }
            }
            else {
              func_0x0c595e30();
              piStack_21c = piStack_214;
              piVar11 = piRam20116104;
              uStack_220 = (uint)bStack_1af;
              iVar6 = uVar12 + uVar9;
              iVar10 = piRam20116104[iVar6 * 4 + 0x61];
              uStack_230._0_2_ = (short)uStack_20c;
              sStack_234 = (short)uStack_208;
              if (iVar10 == 0) {
LAB_0c8439b4:
                iVar10 = piVar11[(uVar12 + uVar9) * 4 + 99];
                if (iVar10 != 0) {
                  if (uStack_220 == 0) goto LAB_0c843a8c;
LAB_0c8439cc:
                  FUN_0c9081b0(auStack_128);
                  iVar6 = func_0x0c597140(auStack_128,0x2cc5cea0);
                  if (iVar6 == 0) {
                    if (sStack_234 < 0) {
                      iVar6 = -(int)sStack_234;
                      if ((short)uStack_230 < 0) {
                        func_0x0c5973b8(iVar10,0x2ccbb44c,iVar6,-(int)(short)uStack_230);
                      }
                      else {
                        func_0x0c5973b8(iVar10,0x2ccbb440,iVar6);
                      }
                    }
                    else {
                      func_0x0c5973b8(iVar10,_FUN_0c8441a8);
                    }
                    func_0x0c597700(iVar10,0);
                  }
                  else {
                    func_0x0c5973b8(iVar10,0x2cca8b44);
                    FUN_0c9081b0(auStack_128);
                    iVar6 = func_0x0c597140(auStack_128,0x2cc5cea8);
                    if (iVar6 == 0) {
                      func_0x0c597700(iVar10,0);
                    }
                  }
                  FUN_0c89d674(piVar11[(uVar12 + uVar9) * 4 + 99]);
                  uVar8 = piVar11[(uVar12 + uVar9) * 4 + 0x21];
                  uStack_220 = uVar14;
                  goto joined_r0x0c843a2c;
                }
LAB_0c844072:
                uVar8 = piVar11[(uVar12 + uVar9) * 4 + 0x21];
                if (uVar8 == 0) goto LAB_0c843ac8;
                if (uStack_220 == 0) goto LAB_0c843ab2;
              }
              else {
                if (uStack_220 == 0) goto LAB_0c843dc2;
                func_0x0c5973b8(iVar10,0x2cc8e008,uStack_210);
                FUN_0c89d674(piVar11[iVar6 * 4 + 0x61]);
                if (piVar11[iVar6 * 4 + 0x62] != 0) {
                  func_0x0c5964b8(piVar11[iVar6 * 4 + 0x62],1);
                  goto LAB_0c843982;
                }
                iVar10 = piVar11[iVar6 * 4 + 99];
                if (iVar10 != 0) goto LAB_0c8439cc;
                uVar8 = piVar11[iVar6 * 4 + 0x21];
joined_r0x0c843a2c:
                if (uVar8 == 0) goto LAB_0c843ac8;
              }
              uStack_220 = uVar14;
              if (piStack_21c == (int *)0x0) {
LAB_0c843ab2:
                func_0x0c5973b8(uVar8,0x2cbd9654);
              }
              else {
                FUN_0c842280(uStack_204);
                uVar5 = FUN_0ca41974();
                func_0x0c5973b8(uVar8,0x2cbe8de4,uVar5);
                FUN_0c84d4ec(piVar11[(uVar12 + uVar9) * 4 + 0x21],0x106,
                             uStack_228 + 0x88 + (int)piVar11,0);
              }
              FUN_0c89d674(piVar11[(uVar12 + uVar9) * 4 + 0x21]);
            }
LAB_0c843ac8:
            iVar10 = uVar12 + uVar9;
            if ((piVar11[iVar10 * 4 + 1] != 0) && (piVar11[iVar10 * 4 + 0x20] != 0)) {
              if ((piStack_214 == (int *)0x0) ||
                 ((uStack_220 == 0 && ((char)piStack_214[1] != '\0')))) {
LAB_0c843b58:
                if ((piStack_21c != (int *)0x0) && (*(char *)((int)piStack_21c + 7) == '\0')) {
LAB_0c843f68:
                  FUN_0ca4ef40(6,0,0x2ccbb478,0x2ccbb310,0x2cdef80c);
                  func_0x0c597290(piVar11[iVar10 * 4 + 1],2,0xfffffff0,0x18);
                  func_0x0c596cf0(piVar11[iVar10 * 4 + 1],2);
                  func_0x0c595e50(piVar11[iVar10 * 4 + 1],0xc842e91,7,0);
                  iVar4 = uVar12 + uVar9;
                  func_0x0c5964b8(piVar11[iVar4 * 4 + 0x20],1);
                  func_0x0c596ac8(piVar11[iVar4 * 4 + 0x20],piVar11[iVar10 * 4 + 1],0x14,0,0);
                  iVar6 = FUN_0c90820c();
                  if (iVar6 != 0) {
                    func_0x0c5974f0(piVar11[iVar10 * 4 + 1]);
                    func_0x0c5974f0(piVar11[iVar4 * 4 + 0x20]);
                    sVar2 = func_0x0c596de8(piVar11[iVar4 * 4 + 0x20]);
                    sVar3 = func_0x0c596de8(piVar11[iVar10 * 4 + 1]);
                    func_0x0c597290(piVar11[iVar4 * 4 + 0x20],1,(0x150 - (short)(sVar2 + sVar3)) / 2
                                    ,0x18);
                    func_0x0c596ac8(piVar11[iVar10 * 4 + 1],piVar11[iVar4 * 4 + 0x20],0x14,0,0);
                  }
                  goto LAB_0c843b9c;
                }
              }
              else {
                iVar6 = *piStack_214;
                if ((piStack_21c != (int *)0x0) && (*(char *)((int)piStack_21c + 7) == '\0')) {
                  if (iVar6 != 0) {
                    uStack_230 = 0x106;
                    goto LAB_0c843b10;
                  }
                  goto LAB_0c843f68;
                }
                if (iVar6 != 0) {
                  uStack_230 = 0x130;
LAB_0c843b10:
                  iVar4 = func_0x0c5971a8();
                  if ((iVar4 == 0) || (iVar4 = func_0x0c597140(iVar4,iVar6), iVar4 != 0)) {
                    func_0x0c596ca0(piVar11[iVar10 * 4 + 1],0);
                    func_0x0c5964c0(piVar11[iVar10 * 4 + 1],0x200007d1);
                    func_0x0c5973b8(piVar11[iVar10 * 4 + 1],0x2cbe8de4,iVar6);
                    FUN_0c89d674(piVar11[iVar10 * 4 + 1]);
                    FUN_0c84d4ec(piVar11[iVar10 * 4 + 1],uStack_230,uStack_228 + 8 + (int)piVar11,0)
                    ;
                  }
                  goto LAB_0c843b58;
                }
              }
              FUN_0ca4ef40(6,0,0x2ccbb460,0x2ccbb310,0x2cdef80c);
              func_0x0c597290(piVar11[iVar10 * 4 + 1],2,0,0x18);
              func_0x0c5964b8(piVar11[iVar10 * 4 + 1],2);
              func_0x0c596cf0(piVar11[(uVar12 + uVar9) * 4 + 0x20],1);
            }
LAB_0c843b9c:
            iVar10 = uVar12 + uVar9;
            if ((piVar11[iVar10 * 4 + 0x40] != 0) && (piVar11[iVar10 * 4 + 0x41] != 0)) {
              if (uStack_220 == 0) {
                func_0x0c5973b8(piVar11[iVar10 * 4 + 0x40],0x2cbd9654);
                func_0x0c5963e8(piVar11[iVar10 * 4 + 0x41],0x2ccbb244);
              }
              else {
                FUN_0c842f18(iStack_22c + (int)piVar11,(int)sStack_1cc,auStack_1ca);
              }
              iVar10 = FUN_0c90820c();
              if (iVar10 == 0) {
                func_0x0c596ac8(piVar11[(uVar12 + uVar9) * 4 + 0x40],
                                piVar11[(uVar12 + uVar9) * 4 + 0x41],0x14,8,0);
              }
              else {
                func_0x0c596ac8(piVar11[(uVar12 + uVar9) * 4 + 0x40],
                                piVar11[(uVar12 + uVar9) * 4 + 0x41],0x11,0xfffffff8,0);
              }
            }
            iVar6 = uVar12 + uVar9;
            iVar10 = piVar11[iVar6 * 4 + 100];
            if (iVar10 == 0) goto LAB_0c843cdc;
            func_0x0c596e18(acStack_1a8,0,0x80);
            if ((uStack_220 == 0) || (*(short *)(uStack_224 + 0x88c) == 0)) {
LAB_0c843c1e:
              iVar6 = uVar12 + uVar9;
              func_0x0c596cf0(iVar10,1);
              if (piVar11[iVar6 * 4 + 0x61] == 0) {
                iVar10 = piVar11[iVar6 * 4 + 0x21];
                if (iVar10 != 0) goto LAB_0c843c4c;
                iVar10 = piVar11[iVar6 * 4 + 99];
                if (iVar10 != 0) goto LAB_0c844030;
                if (piVar11[iVar6 * 4 + 0x62] != 0) {
                  cVar13 = '\0';
                  goto LAB_0c843c8a;
                }
                iVar10 = piVar11[uVar9 * 0x84 + 0x42];
                if (iVar10 == 0) goto LAB_0c843cdc;
              }
              else {
                func_0x0c597290(piVar11[iVar6 * 4 + 0x61],2,0,0x82);
                iVar10 = piVar11[iVar6 * 4 + 0x21];
                if (iVar10 == 0) {
                  iVar10 = piVar11[iVar6 * 4 + 99];
                  if (iVar10 == 0) {
                    acStack_1a8[0] = '\0';
                    goto LAB_0c843c7e;
                  }
LAB_0c844030:
                  cVar13 = '\0';
                }
                else {
LAB_0c843c4c:
                  uVar5 = 0x101;
                  cVar13 = '\0';
LAB_0c843c54:
                  func_0x0c597290(iVar10,2,0,uVar5);
                  iVar10 = piVar11[(uVar12 + uVar9) * 4 + 99];
                  acStack_1a8[0] = cVar13;
                  if (iVar10 == 0) goto LAB_0c843c7e;
                  if (cVar13 != '\0') goto LAB_0c843c72;
                }
                uVar5 = 0x12d;
LAB_0c843c76:
                func_0x0c597290(iVar10,2,0,uVar5);
                acStack_1a8[0] = cVar13;
LAB_0c843c7e:
                cVar13 = acStack_1a8[0];
                if (piVar11[(uVar12 + uVar9) * 4 + 0x62] != 0) {
LAB_0c843c8a:
                  FUN_0c9081b0(auStack_128);
                  iVar10 = func_0x0c597140(auStack_128,0x2cc5cea0);
                  if (iVar10 == 0) {
                    func_0x0c596ac8(piVar11[(uVar12 + uVar9) * 4 + 0x62],
                                    piVar11[(uVar12 + uVar9) * 4 + 0x61],0x10,0,0xc);
                  }
                  else {
                    func_0x0c596ac8(piVar11[(uVar12 + uVar9) * 4 + 0x62],
                                    piVar11[(uVar12 + uVar9) * 4 + 0x61],0x13,0,0xc);
                  }
                }
                iVar10 = piVar11[(uVar9 + uVar12) * 4 + 0x42];
                if (iVar10 == 0) goto LAB_0c843cdc;
                if (cVar13 != '\0') goto LAB_0c843cd0;
              }
              uVar5 = 0x1a1;
            }
            else {
              uVar5 = FUN_0ca41974(0x2ccbb490);
              FUN_0ca46938(acStack_1a8,0x80,uVar5,uStack_224 + 0xa8e,uStack_224 + 0xaae);
              iVar10 = piVar11[iVar6 * 4 + 100];
              if (acStack_1a8[0] == '\0') goto LAB_0c843c1e;
              func_0x0c5964b8(iVar10,1);
              if (piVar11[iVar6 * 4 + 0x65] != 0) {
                iVar10 = FUN_0c90820c();
                if (iVar10 == 0) {
                  func_0x0c597290(piVar11[iVar6 * 4 + 0x65],7,0);
                }
                else {
                  func_0x0c597290(piVar11[iVar6 * 4 + 0x65],8,0);
                }
              }
              piVar15 = piVar11 + (uVar12 + uVar9) * 4;
              if (piVar15[0x66] == 0) {
LAB_0c843f14:
                iVar10 = piVar15[0x61];
                if (iVar10 == 0) goto LAB_0c84412c;
LAB_0c843f1e:
                func_0x0c597290(iVar10,2,0,0x6e);
                iVar10 = piVar11[(uVar12 + uVar9) * 4 + 0x21];
                if (iVar10 != 0) goto LAB_0c843f38;
                iVar10 = piVar11[(uVar12 + uVar9) * 4 + 99];
                if (iVar10 != 0) goto LAB_0c843c72;
                goto LAB_0c843c7e;
              }
              func_0x0c5964c0(piVar15[0x66],0x200007d1);
              func_0x0c596ca0(piVar15[0x66],0);
              func_0x0c5973b8(piVar15[0x66],0x2cbe8de4,acStack_1a8);
              func_0x0c5974f0(piVar15[0x66]);
              iVar10 = func_0x0c596de8(piVar15[0x66]);
              if (0x101 < iVar10) {
                func_0x0c5964c0(piVar15[0x66],0x101);
                func_0x0c596ca0(piVar15[0x66],1);
              }
              iVar10 = FUN_0c90820c();
              if (iVar10 != 0) {
                piVar15 = piVar11 + (uVar12 + uVar9) * 4;
                func_0x0c596ac8(piVar15[0x66],piVar15[0x65],0x11,0xfffffff8,0);
                goto LAB_0c843f14;
              }
              piVar15 = piVar11 + (uVar12 + uVar9) * 4;
              func_0x0c596ac8(piVar15[0x66],piVar15[0x65],0x14,8,0);
              iVar10 = piVar15[0x61];
              if (iVar10 != 0) goto LAB_0c843f1e;
LAB_0c84412c:
              iVar10 = piVar15[0x21];
              if (iVar10 != 0) {
LAB_0c843f38:
                uVar5 = 0xed;
                cVar13 = acStack_1a8[0];
                goto LAB_0c843c54;
              }
              iVar10 = piVar11[(uVar12 + uVar9) * 4 + 99];
              if (iVar10 != 0) {
LAB_0c843c72:
                uVar5 = 0x119;
                cVar13 = acStack_1a8[0];
                goto LAB_0c843c76;
              }
              cVar13 = acStack_1a8[0];
              if (piVar11[(uVar12 + uVar9) * 4 + 0x62] != 0) goto LAB_0c843c8a;
              iVar10 = piVar11[uVar9 * 0x84 + 0x42];
              if (iVar10 == 0) goto LAB_0c843cdc;
LAB_0c843cd0:
              uVar5 = 0x166;
            }
            func_0x0c597290(iVar10,2,0,uVar5);
LAB_0c843cdc:
            if (((piRam20116104[0x52c] == 0) ||
                (iVar10 = func_0x0c596490(piRam20116104[0x52c],1), iVar10 != 0)) &&
               (piRam20116104[0x52b] != 0)) {
              puVar7 = auStack_128;
              func_0x0c596e18(puVar7,0,0x80);
              (**(code **)(*(int *)(iRam20116108 + 4) + 0x78))
                        (*(int *)(iRam20116108 + 4),puVar7,0x80);
              if (piStack_214 == (int *)0x0) {
                puVar7 = (undefined1 *)0x2cbd9654;
              }
              func_0x0c595c20(piRam20116104[0x52b],puVar7);
              func_0x0c597290(piRam20116104[0x52b],2,0,0x46);
            }
            return;
          }
          break;
        }
      }
    }
    uRam200ea290 = 1;
  }
  return;
}


