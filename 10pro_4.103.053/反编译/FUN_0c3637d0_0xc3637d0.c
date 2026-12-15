// FUN_0c3637d0 @ 0xc3637d0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c3637d0(undefined1 *param_1)

{
  short sVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  ushort uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  short *psVar17;
  undefined1 *puVar18;
  undefined4 *unaff_r6;
  code *pcVar19;
  undefined4 *puVar20;
  undefined1 **ppuVar21;
  undefined1 **ppuVar22;
  undefined4 uVar23;
  char cVar24;
  char cVar25;
  undefined8 uVar26;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined2 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  
  uVar12 = uRam20102d5c;
  uVar23 = uRam20102d58;
  if (cRam20102d54 != '\0') {
    switch(*param_1) {
    case 0:
      uStack_4c = (undefined1 *)
                  (CONCAT22(uStack_4c._2_2_,*(undefined2 *)(param_1 + 4)) & 0xffffff00);
      iVar7 = FUN_0c348094(uRam20102d58,0xc362af1,&uStack_4c);
      if (iVar7 != 0) {
        if ((*(int *)(iVar7 + 0x10) == 0) ||
           (pcVar19 = *(code **)(*(int *)(iVar7 + 0x10) + 0xc), pcVar19 == (code *)0x0)) {
          iVar7 = FUN_0c367338(7);
          if (iVar7 != 0) {
            FUN_0ca4ef40(7,0,0x2cbffc34,0x2cda131c);
          }
        }
        else {
          (*pcVar19)(iVar7,param_1[6],*(ushort *)(param_1 + 4) ^ *(ushort *)(iVar7 + 4));
        }
      }
      break;
    case 1:
      uStack_4c = (undefined1 *)
                  (CONCAT22(uStack_4c._2_2_,*(undefined2 *)(param_1 + 4)) & 0xffffff00);
      iVar7 = FUN_0c348094(uRam20102d58,0xc362af1,&uStack_4c);
      if (iVar7 != 0) {
        uStack_4c = (undefined1 *)CONCAT22(uStack_4c._2_2_,*(undefined2 *)(param_1 + 4));
        iVar13 = FUN_0c348094(*(undefined4 *)(iVar7 + 0x14),0xc362ac9,&uStack_4c);
        if (iVar13 != 0) {
          FUN_0c348008(*(undefined4 *)(iVar7 + 0x14),iVar13);
        }
        if ((*(int *)(iVar7 + 0x10) == 0) ||
           (pcVar19 = *(code **)(*(int *)(iVar7 + 0x10) + 0x10), pcVar19 == (code *)0x0)) {
          iVar7 = FUN_0c367338(7);
          if (iVar7 != 0) {
            FUN_0ca4ef40(7,0,0x2cbffc58,0x2cda131c);
          }
        }
        else {
          (*pcVar19)(iVar7,param_1[6],*(ushort *)(param_1 + 4) ^ *(ushort *)(iVar7 + 4));
        }
      }
      break;
    case 2:
      puVar16 = param_1 + 4;
      cVar24 = param_1[0xc];
      uStack_4c = (undefined1 *)0x0;
      uStack_48 = 0;
      uStack_44 = 0;
      puStack_40 = (undefined4 *)0x0;
      uStack_3c = 0;
      FUN_0c347c04(puVar16,&uStack_4c);
      iVar7 = FUN_0c367338(6);
      if (iVar7 != 0) {
        FUN_0ca4ef40(6,0,0x2cbffc7c,&uStack_4c,cVar24);
      }
      uVar23 = uRam20102d58;
      if (cVar24 == '\x02') {
        FUN_0c3605ac(0,puVar16);
        uVar23 = uRam20102d58;
        for (iVar7 = FUN_0c347f3c(uRam20102d58); iVar7 != 0; iVar7 = FUN_0c347f5c(uVar23,iVar7)) {
          iVar13 = FUN_0c347f80(iVar7);
          if ((*(int *)(iVar13 + 0x10) != 0) &&
             (pcVar19 = *(code **)(*(int *)(iVar13 + 0x10) + 4), pcVar19 != (code *)0x0)) {
            (*pcVar19)(iVar13,puVar16);
          }
        }
      }
      else if (cVar24 == '\0') {
        for (iVar7 = FUN_0c347f3c(uRam20102d58); iVar7 != 0; iVar7 = FUN_0c347f5c(uVar23,iVar7)) {
          iVar13 = FUN_0c347f80(iVar7);
          if ((*(int *)(iVar13 + 0x10) != 0) &&
             (pcVar19 = *(code **)(*(int *)(iVar13 + 0x10) + 8), pcVar19 != (code *)0x0)) {
            (*pcVar19)(iVar13,puVar16);
          }
        }
      }
      break;
    case 3:
      uStack_4c = (undefined1 *)
                  (CONCAT22(uStack_4c._2_2_,*(undefined2 *)(param_1 + 10)) & 0xffffff00);
      iVar7 = FUN_0c348094(uRam20102d58,0xc362af1,&uStack_4c);
      if (iVar7 != 0) {
        sVar1 = *(short *)(param_1 + 10);
        uStack_4c = (undefined1 *)CONCAT22(uStack_4c._2_2_,sVar1);
        iVar13 = FUN_0c348094(*(undefined4 *)(iVar7 + 0x14),0xc362ac9,&uStack_4c);
        if (iVar13 != 0) {
          psVar17 = (short *)(iVar13 + 8);
          if (0 < *(int *)(iVar13 + 4)) {
            iVar14 = 0;
            do {
              iVar14 = iVar14 + 1;
              if (*psVar17 == sVar1) {
                puVar16 = param_1 + 4;
                iVar13 = FUN_0c35712c(puVar16);
                if (iVar13 << 0x1f < 0) {
                  FUN_0c35adc0(0x17,puVar16);
                }
                if ((*(byte *)(psVar17 + 0x10) & 0xfd) == 0) {
                  FUN_0c360338(*(byte *)(psVar17 + 0x10) & 0xfd,puVar16,
                               *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(psVar17 + 0x18),
                               psVar17[0x16]);
                }
                else if (*(code **)(psVar17 + 0x12) != (code *)0x0) {
                  (**(code **)(psVar17 + 0x12))
                            (iVar7,puVar16,*(ushort *)(param_1 + 10) ^ *(ushort *)(iVar7 + 4),
                             *(undefined4 *)(param_1 + 0xc));
                }
                iVar7 = FUN_0c35712c(puVar16);
                if (iVar7 << 0x1f < 0) {
                  FUN_0c35ad98(0x17,puVar16);
                }
                break;
              }
              psVar17 = psVar17 + 0x1a;
            } while (iVar14 != *(int *)(iVar13 + 4));
          }
        }
      }
      break;
    case 4:
      uStack_4c = (undefined1 *)
                  (CONCAT22(uStack_4c._2_2_,*(undefined2 *)(param_1 + 10)) & 0xffffff00);
      iVar7 = FUN_0c348094(uRam20102d58,0xc362af1,&uStack_4c);
      if (iVar7 != 0) {
        sVar1 = *(short *)(param_1 + 10);
        uStack_4c = (undefined1 *)CONCAT22(uStack_4c._2_2_,sVar1);
        iVar13 = FUN_0c348094(*(undefined4 *)(iVar7 + 0x14),0xc362ac9,&uStack_4c);
        if (iVar13 != 0) {
          psVar17 = (short *)(iVar13 + 8);
          if (0 < *(int *)(iVar13 + 4)) {
            iVar14 = 0;
            do {
              iVar14 = iVar14 + 1;
              if (*psVar17 == sVar1) {
                puVar16 = param_1 + 4;
                iVar13 = FUN_0c35712c(puVar16);
                if (iVar13 << 0x1f < 0) {
                  FUN_0c35adc0(0x17,puVar16);
                }
                FUN_0c360338(0,puVar16,*(undefined4 *)(param_1 + 0xc),0,0);
                if ((char)psVar17[0x10] == '\0') {
                  if (*(int *)(psVar17 + 0x18) != 0) {
                    uVar11 = *(ushort *)(param_1 + 0x12);
                    if ((ushort)psVar17[0x16] <= *(ushort *)(param_1 + 0x12)) {
                      uVar11 = psVar17[0x16];
                    }
                    *(ushort *)(param_1 + 0x12) = uVar11;
                    func_0x0c595e30(*(undefined4 *)(psVar17 + 0x18),param_1 + 0x14);
                  }
                }
                else if (*(code **)(psVar17 + 0x14) != (code *)0x0) {
                  (**(code **)(psVar17 + 0x14))
                            (iVar7,puVar16,*(ushort *)(param_1 + 10) ^ *(ushort *)(iVar7 + 4),
                             param_1 + 0x14,*(undefined2 *)(param_1 + 0x12),
                             *(undefined2 *)(param_1 + 0x10));
                }
                iVar7 = FUN_0c35712c(puVar16);
                if (iVar7 << 0x1f < 0) {
                  FUN_0c35ad98(0x17,puVar16);
                }
                break;
              }
              psVar17 = psVar17 + 0x1a;
            } while (iVar14 != *(int *)(iVar13 + 4));
          }
        }
      }
      break;
    case 5:
      iVar7 = FUN_0c347f3c(uRam20102d58);
      if (iVar7 != 0) {
        do {
          iVar13 = FUN_0c347f80(iVar7);
          if ((*(int *)(iVar13 + 0x10) != 0) &&
             (pcVar19 = *(code **)(*(int *)(iVar13 + 0x10) + 0x18), pcVar19 != (code *)0x0)) {
            (*pcVar19)(iVar13,param_1 + 4,*(undefined4 *)(param_1 + 0xc));
          }
          iVar7 = FUN_0c347f5c(uVar23,iVar7);
        } while (iVar7 != 0);
      }
      break;
    case 6:
      uStack_4c = (undefined1 *)
                  (CONCAT22(uStack_4c._2_2_,*(undefined2 *)(param_1 + 10)) & 0xffffff00);
      iVar7 = FUN_0c348094(uRam20102d58,0xc362af1,&uStack_4c);
      if (iVar7 != 0) {
        if ((*(int *)(iVar7 + 0x10) == 0) ||
           (pcVar19 = *(code **)(*(int *)(iVar7 + 0x10) + 0x14), pcVar19 == (code *)0x0)) {
          iVar7 = FUN_0c367338(7);
          if (iVar7 != 0) {
            FUN_0ca4ef40(7,0,0x2cbffcbc,0x2cda131c);
          }
        }
        else {
          (*pcVar19)(iVar7,param_1 + 4,param_1[0xc],
                     *(ushort *)(param_1 + 10) ^ *(ushort *)(iVar7 + 4));
        }
      }
      break;
    case 7:
      iVar7 = FUN_0c347f3c(uRam20102d5c);
      if (iVar7 != 0) {
LAB_0c36381e:
        pcVar3 = (char *)FUN_0c347f80(iVar7);
        if (*pcVar3 != '\x05') goto LAB_0c363812;
        iVar7 = *(int *)(*(int *)(pcVar3 + 4) + 0x10);
        if ((iVar7 == 0) || (pcVar19 = *(code **)(iVar7 + 0x1c), pcVar19 == (code *)0x0)) {
          iVar7 = FUN_0c367338(7);
          if (iVar7 != 0) {
            FUN_0ca4ef40(7,0,0x2cbffce0,0x2cda131c);
          }
        }
        else {
          (*pcVar19)(*(int *)(pcVar3 + 4),param_1 + 4,param_1[0xb],param_1[0xc]);
        }
LAB_0c363846:
        FUN_0c348008(uRam20102d5c,pcVar3);
        break;
      }
      break;
    case 8:
      if (param_1[10] == '\0') {
        iVar7 = FUN_0c347f3c(uRam20102d58);
        if (iVar7 != 0) {
          do {
            iVar13 = FUN_0c347f80(iVar7);
            if ((*(int *)(iVar13 + 0x10) != 0) &&
               (pcVar19 = *(code **)(*(int *)(iVar13 + 0x10) + 0x20), pcVar19 != (code *)0x0)) {
              (*pcVar19)(iVar13,param_1 + 4,param_1[10],param_1[0xb],param_1[0xc]);
            }
            iVar7 = FUN_0c347f5c(uVar23,iVar7);
          } while (iVar7 != 0);
        }
      }
      else {
        for (iVar7 = FUN_0c347f3c(uRam20102d5c); iVar7 != 0; iVar7 = FUN_0c347f5c(uVar12,iVar7)) {
          pcVar3 = (char *)FUN_0c347f80(iVar7);
          if (*pcVar3 == '\x06') {
            iVar7 = *(int *)(*(int *)(pcVar3 + 4) + 0x10);
            if ((iVar7 == 0) || (pcVar19 = *(code **)(iVar7 + 0x20), pcVar19 == (code *)0x0)) {
              iVar7 = FUN_0c367338(7);
              if (iVar7 != 0) {
                FUN_0ca4ef40(7,0,0x2cbffd04,0x2cda131c);
              }
            }
            else {
              (*pcVar19)(*(int *)(pcVar3 + 4),param_1 + 4,param_1[10],param_1[0xb],param_1[0xc]);
            }
            goto LAB_0c363846;
          }
        }
      }
      break;
    case 9:
      iVar7 = FUN_0c347f3c(uRam20102d58);
      if (iVar7 != 0) {
        do {
          iVar13 = FUN_0c347f80(iVar7);
          if ((*(int *)(iVar13 + 0x10) != 0) &&
             (pcVar19 = *(code **)(*(int *)(iVar13 + 0x10) + 0x24), pcVar19 != (code *)0x0)) {
            (*pcVar19)(iVar13,param_1 + 4,*(undefined2 *)(param_1 + 10),
                       *(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0xe));
          }
          iVar7 = FUN_0c347f5c(uVar23,iVar7);
        } while (iVar7 != 0);
      }
      break;
    case 10:
      puVar5 = param_1 + 4;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      puStack_60 = (undefined1 *)0x0;
      uStack_70 = 0;
      uStack_54 = 0;
      uStack_50 = uStack_50 & 0xffff0000;
      uStack_64 = 0;
      FUN_0c347c04(puVar5,&puStack_60);
      puVar16 = param_1 + 10;
      puVar6 = &uStack_4c;
      do {
        puVar16 = puVar16 + 1;
        puVar4 = (undefined4 *)((int)puVar6 + 2);
        FUN_0ca46938(puVar6,(int)&uStack_2c + (1 - (int)puVar6),0x2ccbd79c,*puVar16);
        puVar6 = puVar4;
      } while (puVar4 != &uStack_2c);
      iVar7 = FUN_0c367338(7);
      if (iVar7 != 0) {
        FUN_0ca4ef40(7,0,0x2cbffd28,&puStack_60,param_1[0x1b],&uStack_4c);
      }
      iVar7 = FUN_0c358940(puVar5,param_1[10],&uStack_70);
      if (iVar7 == 0) {
        iVar7 = FUN_0ca4ed90(&uStack_70,param_1 + 0xb,0x10);
        if (iVar7 == 0) {
          iVar7 = FUN_0c367338(7);
          if (iVar7 != 0) {
            FUN_0ca4ef40(7,0,0x2cbffd90);
          }
        }
        else {
          if (param_1[0x1b] == '\0') {
            iVar7 = FUN_0c367338(6);
            if (iVar7 != 0) {
              FUN_0ca4ef40(6,0,0x2cbffddc,&puStack_60);
            }
            FUN_0c3605f0(0,1,0xffff);
          }
          else {
            iVar7 = FUN_0c367338(6);
            if (iVar7 != 0) {
              FUN_0ca4ef40(6,0,0x2cbffdc0);
            }
          }
          FUN_0c358894(puVar5,param_1[10],param_1 + 0xb);
        }
      }
      else {
        iVar7 = FUN_0c367338(7);
        if (iVar7 != 0) {
          FUN_0ca4ef40(7,0,0x2cbffd70);
        }
      }
    }
  }
LAB_0c362aa4:
  puVar6 = puRam20133f48;
  cVar25 = SCARRY4((int)&uStack_70,0x4c);
  cVar24 = (int)&stack0xffffffdc < 0;
  puVar16 = (undefined1 *)0x20133f48;
  if (param_1 == (undefined1 *)0x0) {
    return puRam20133f48;
  }
  ppuVar22 = (undefined1 **)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar23 = 0xca56dc5;
    uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar26 >> 0x20);
    puVar4 = (undefined4 *)uVar26;
    if (cVar24 != cVar25) goto code_r0x0ca56e66;
    ppuVar21 = &puStack_28;
    puVar5 = (undefined1 *)(puVar4[1] & 0xfffffffc);
    puStack_28 = puVar16;
    if ((puVar4[1] & 1) == 0) {
      if ((undefined1 *)0xf < puVar5) {
        param_1 = (undefined1 *)puVar4[3];
        puVar6 = *(undefined4 **)(param_1 + 8);
        if (puVar6 != puVar4) goto LAB_0ca56e2e;
        param_1 = *(undefined1 **)(param_1 + 4);
        if (puVar5 < (undefined1 *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (undefined1 *)puVar6[2];
        if (param_1 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar26 >> 0x20);
        *(undefined1 **)(iVar7 + 0x14) = puVar5 + *(int *)(iVar7 + 0x14);
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar6 = *(undefined4 **)((int)uVar26 + 4);
        if (*(undefined4 **)(iVar7 + 0xc) < puVar6) {
          *(undefined1 **)(iVar7 + 0xc) = puVar5;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined1 *)0x7 < puVar5) {
      puVar6 = (undefined4 *)(*(int *)(iVar7 + 8) + 1);
      *(undefined4 **)(iVar7 + 8) = puVar6;
      *(undefined1 **)(iVar7 + 0x10) = puVar5 + *(int *)(iVar7 + 0x10);
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(undefined4 **)(param_1 + 0xc);
      cVar24 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = (undefined1 *)(*(uint *)(param_1 + 4) & 0xfffffffc);
        cVar24 = SBORROW4((int)param_1,(int)puVar5);
        if (puVar5 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar25 = '\0';
      uVar23 = 0xca56e63;
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar22 = ppuVar21;
      if (cVar25 != cVar24) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar26 >> 0x20);
      puVar4 = (undefined4 *)uVar26;
      *(undefined4 *)((int)ppuVar22 + -4) = uVar23;
      *(undefined1 ***)((int)ppuVar22 + -8) = ppuVar22;
      *(undefined4 **)((int)ppuVar22 + -0xc) = unaff_r6;
      *(undefined4 **)((int)ppuVar22 + -0x10) = puVar6;
      *(undefined1 **)((int)ppuVar22 + -0x14) = param_1;
      param_1 = (undefined1 *)0x0;
      ppuVar21 = (undefined1 **)((int)ppuVar22 + -0x50);
      *(undefined4 *)((int)ppuVar22 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar22 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar22 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar22 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar22 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar22 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar22 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)ppuVar22 + -0x50));
      iVar13 = *(int *)(iVar7 + 0x14);
      *(int *)((int)ppuVar22 + -0x40) = *(int *)((int)ppuVar22 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar7 + 0x18);
      uVar23 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)ppuVar22 + -0x50) = iVar13 + 0x170;
      *(int *)((int)ppuVar22 + -0x38) = iVar14 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar22 + -0x34),uVar23);
      puVar5 = (undefined1 *)(*(int *)((int)ppuVar22 + -0x40) + *(int *)((int)ppuVar22 + -0x3c));
      cVar24 = SBORROW4((int)puVar5,(int)*(undefined1 **)((int)ppuVar22 + -0x50));
      *(int *)((int)ppuVar22 + -0x40) =
           *(int *)((int)ppuVar22 + -0x40) - *(int *)((int)ppuVar22 + -0x20);
      *(int *)((int)ppuVar22 + -0x3c) =
           *(int *)((int)ppuVar22 + -0x20) + *(int *)((int)ppuVar22 + -0x3c);
      if (puVar5 == *(undefined1 **)((int)ppuVar22 + -0x50)) {
        uVar23 = *(undefined4 *)((int)ppuVar22 + -0x4c);
        uVar12 = *(undefined4 *)((int)ppuVar22 + -0x48);
        uVar15 = *(undefined4 *)((int)ppuVar22 + -0x44);
        *puVar4 = *(undefined4 *)((int)ppuVar22 + -0x50);
        puVar4[1] = uVar23;
        puVar4[2] = uVar12;
        puVar4[3] = uVar15;
        uVar23 = *(undefined4 *)((int)ppuVar22 + -0x3c);
        uVar12 = *(undefined4 *)((int)ppuVar22 + -0x38);
        puVar4[4] = *(undefined4 *)((int)ppuVar22 + -0x40);
        puVar4[5] = uVar23;
        puVar4[6] = uVar12;
        return puVar4;
      }
      uVar12 = 0xca56ef3;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (undefined4 *)0x0;
      if (cVar24 == '\0') {
        *(undefined4 *)((int)ppuVar22 + -0x54) = uVar12;
        *(undefined1 **)((int)ppuVar22 + -0x58) = (undefined1 *)((int)ppuVar22 + -0x50);
        *(undefined4 *)((int)ppuVar22 + -0x5c) = 0;
        FUN_0ca5553c(uVar23,(undefined1 *)((int)ppuVar22 + -0x7c));
        *(undefined4 *)((int)ppuVar22 + -0x88) = *(undefined4 *)((int)ppuVar22 + -0x6c);
        *(undefined4 *)((int)ppuVar22 + -0x8c) = *(undefined4 *)((int)ppuVar22 + -0x78);
        *(undefined4 *)((int)ppuVar22 + -0x90) = *(undefined4 *)((int)ppuVar22 + -0x74);
        *(undefined4 *)((int)ppuVar22 + -0x94) = *(undefined4 *)((int)ppuVar22 + -0x7c);
        *(undefined4 *)((int)ppuVar22 + -0x98) = *(undefined4 *)((int)ppuVar22 + -0x70);
        puVar6 = (undefined4 *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar4 = (undefined4 *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar7 = FUN_0ca42594(puVar6);
    if (iVar7 < 0) {
      puVar9 = (undefined1 *)0x0;
      puVar5 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,param_1);
      uVar8 = *(uint *)(param_1 + -4);
      puVar4 = (undefined4 *)(uVar8 & 1);
      if (puVar4 == (undefined4 *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar16 = (undefined1 *)0x2ce28000;
        uStack_4c = puStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        puStack_60 = param_1;
        uStack_48 = unaff_r4;
        uStack_44 = unaff_r5;
        puStack_40 = unaff_r6;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar7 = FUN_0ca42720(puVar6);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar6 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      *(uint *)(param_1 + -4) = uVar8 & 0xfffffffe;
      puVar9 = (undefined1 *)(uVar8 & 0xfffffffc);
      puVar5 = param_1 + -8;
      puVar6[7] = puVar6[7] - (int)puVar9;
      puVar20 = (undefined4 *)(puVar5 + (int)puVar9);
      puVar16 = (undefined1 *)puVar20[1];
      unaff_r6 = puVar4;
      if ((int)puVar16 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (undefined4 *)((int)puVar16 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar20 = puVar9;
        puVar20[1] = (uint)puVar16 | 2;
      }
      else {
        puVar16 = (undefined1 *)((uint)puVar16 & 0xfffffffc);
        unaff_r6 = (undefined4 *)((int)puVar20 + (int)puVar16);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined1 **)((int)puVar20 + (int)puVar16) != puVar16) goto LAB_0ca56cd8;
        iVar7 = puVar20[3];
        if (iVar7 == 0) goto LAB_0ca56d04;
        iVar13 = puVar20[2];
        *(int *)(iVar7 + 8) = iVar13;
        if (iVar13 != 0) {
          *(undefined4 *)(iVar13 + 0xc) = puVar20[3];
        }
        puVar9 = puVar9 + (int)puVar16;
        *(uint *)(param_1 + -4) = *(uint *)(param_1 + -4) & 3 | (uint)puVar9;
        *unaff_r6 = puVar9;
        puVar20 = unaff_r6;
      }
      if (*(int *)(param_1 + -4) << 0x1e < 0) {
        puVar5 = puVar5 + -*(uint *)(param_1 + -8);
        puVar16 = *(undefined1 **)(puVar5 + 4);
        unaff_r6 = (undefined4 *)((int)puVar16 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 + -8) != ((uint)puVar16 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar7 = *(int *)(puVar5 + 0xc);
        if (iVar7 == 0) goto LAB_0ca56d0c;
        iVar13 = *(int *)(puVar5 + 8);
        *(int *)(iVar7 + 8) = iVar13;
        if (iVar13 != 0) {
          *(undefined4 *)(iVar13 + 0xc) = *(undefined4 *)(puVar5 + 0xc);
        }
        *(uint *)(puVar5 + 4) =
             *(uint *)(puVar5 + 4) & 3 | (uint)(puVar9 + ((uint)puVar16 & 0xfffffffc));
        *puVar20 = puVar9 + ((uint)puVar16 & 0xfffffffc);
      }
      puVar9 = *(undefined1 **)(puVar5 + 4);
      puVar18 = (undefined1 *)((uint)puVar9 & 0xfffffffc);
      puVar16 = puVar9;
      if (puVar18 < (undefined1 *)0x10) goto LAB_0ca56cec;
      puVar16 = (undefined1 *)((int)puVar9 << 0x1f);
      if ((int)puVar16 < 0) goto LAB_0ca56cf8;
      if (puVar18 < (undefined1 *)0x400000) {
        iVar13 = (0x1f - LZCOUNT((uint)puVar9 >> 4)) * 0x10;
        iVar7 = iVar13 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar13 = 0x120;
      }
      puVar16 = (undefined1 *)(iVar13 + (int)puVar6);
      uVar26 = CONCAT44((undefined1 *)(iVar7 + (int)puVar6),puVar5);
      puVar10 = (undefined1 *)(iVar7 + (int)puVar6);
      puVar2 = *(undefined1 **)(puVar16 + 0x34);
      if (*(undefined1 **)(puVar16 + 0x34) == (undefined1 *)0x0) {
        iVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar9 = puVar2;
        puVar16 = *(undefined1 **)(puVar9 + 4);
        if ((puVar16 == (undefined1 *)0x0) ||
           (puVar16 = (undefined1 *)((uint)puVar16 & 0xfffffffc), puVar18 <= puVar16)) {
          *(undefined1 **)(puVar10 + 8) = puVar5;
          *(undefined1 **)(puVar5 + 8) = puVar9;
          *(undefined1 **)(puVar5 + 0xc) = puVar10;
          *(undefined1 **)(puVar9 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        puVar16 = *(undefined1 **)(puVar9 + 8);
        puVar10 = puVar9;
        puVar2 = puVar16;
      } while (puVar16 != (undefined1 *)0x0);
    }
    *(undefined1 **)(puVar9 + 8) = puVar5;
    *(undefined1 **)(puVar5 + 8) = puVar16;
    *(undefined1 **)(puVar5 + 0xc) = puVar9;
LAB_0ca56be2:
    while (puVar4 = (undefined4 *)FUN_0ca42720(puVar6), (int)puVar4 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar4 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar4);
      unaff_r6 = puVar4;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      iVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar13 = (int)uVar26;
      *(int *)(puVar16 + 0x34) = iVar13;
      *(int *)(iVar13 + 8) = iVar7;
      *(int *)(iVar13 + 0xc) = (int)((ulonglong)uVar26 >> 0x20);
    }
  }
  return puVar4;
LAB_0c363812:
  iVar7 = FUN_0c347f5c(uVar12,iVar7);
  if (iVar7 == 0) goto LAB_0c362aa4;
  goto LAB_0c36381e;
}


