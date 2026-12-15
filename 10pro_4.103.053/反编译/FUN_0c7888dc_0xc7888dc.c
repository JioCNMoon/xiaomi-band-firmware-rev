// FUN_0c7888dc @ 0xc7888dc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d48ec) */
/* WARNING: Removing unreachable block (ram,0x0c8d49ac) */
/* WARNING: Removing unreachable block (ram,0x0c8d49ae) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a0e) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a72) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a20) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a86) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2e) */
/* WARNING: Removing unreachable block (ram,0x0c8d49cc) */
/* WARNING: Removing unreachable block (ram,0x0c8d49d0) */
/* WARNING: Removing unreachable block (ram,0x0c8d49e0) */
/* WARNING: Removing unreachable block (ram,0x0c8d48f2) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a38) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a68) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a4a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a7c) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a54) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a58) */
/* WARNING: Removing unreachable block (ram,0x0c8d4912) */
/* WARNING: Removing unreachable block (ram,0x0c8d4916) */
/* WARNING: Removing unreachable block (ram,0x0c8d4926) */
/* WARNING: Removing unreachable block (ram,0x0c8d493a) */
/* WARNING: Removing unreachable block (ram,0x0c8d496a) */

void FUN_0c7888dc(int param_1,undefined4 param_2)

{
  uint *puVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  char cVar13;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar14;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar15;
  undefined8 uVar16;
  
  if (param_1 == 0) {
    return;
  }
  switch(param_2) {
  case 0:
    iVar5 = *(int *)(param_1 + 0x8dc);
    if (iVar5 == 0) {
      iVar5 = FUN_0c8d95a0(0x2cc8532c);
      *(int *)(param_1 + 0x8dc) = iVar5;
      if (iVar5 == 0) {
        FUN_0ca4ef40(3,0,0x2cc9410c,0x2cc93848,0x2cddf540);
        return;
      }
    }
    FUN_0c8d9db4(iVar5,1);
    FUN_0c8d9d5c(*(undefined4 *)(param_1 + 0x8dc),2);
    uVar7 = FUN_0c8d9ec4(*(undefined4 *)(param_1 + 0x8dc));
    *(undefined4 *)(param_1 + 0x8e8) = uVar7;
    FUN_0c8d9e0c(*(undefined4 *)(param_1 + 0x8dc),2);
    *(undefined1 *)(param_1 + 0x728) = 1;
    break;
  case 1:
    *(undefined1 *)(param_1 + 0x728) = 0;
    if (*(int *)(param_1 + 0x8dc) != 0) {
      FUN_0c8d961c();
      *(undefined4 *)(param_1 + 0x8dc) = 0;
    }
    break;
  case 2:
  case 4:
    if (*(int *)(param_1 + 0x8dc) != 0) {
      FUN_0c8d9e0c(*(int *)(param_1 + 0x8dc),2);
      iVar5 = *(int *)(param_1 + 0x8dc);
      FUN_0ca4ef40(6,0,0x2cccd5e4,0x2cccc978,0x2ce006e8,*(undefined4 *)(iVar5 + 8),iVar5,0x1e);
      if ((*(int *)(iVar5 + 0x18) == 0x1e) ||
         (*(undefined4 *)(iVar5 + 0x18) = 0x1e, *(char *)(iVar5 + 0x1d) == '\0')) {
        return;
      }
      uRam201179c8 = uRam201178d4;
      cRam201179c4 = cRam201178d0;
      cRam201179c5 = cRam201178d1;
      if (piRam201178f8 != (int *)0x201178f8) {
        bVar15 = true;
        piVar6 = piRam201178f8;
        if (cRam201178d0 == '\0') {
          do {
            if ((char)piVar6[5] != '\0') {
              cRam201179c5 = (char)piVar6[5] == '\x01';
            }
            uRam201179c8 = uRam201179c8 & piVar6[6] >> 0x20;
            if (!bVar15) {
              uRam201179c8 = piVar6[6];
            }
            if (*(char *)((int)piVar6 + 0x13) != '\0') {
              cRam201179c4 = *(char *)((int)piVar6 + 0x13) == '\x01';
            }
            piVar6 = (int *)*piVar6;
            bVar15 = (int *)0x201178f7 < piVar6;
          } while (piVar6 != (int *)0x201178f8);
        }
        else {
          do {
            if ((char)piVar6[5] != '\0') {
              cRam201179c5 = (char)piVar6[5] == '\x01';
            }
            puVar1 = (uint *)(piVar6 + 6);
            pcVar2 = (char *)((int)piVar6 + 0x13);
            piVar6 = (int *)*piVar6;
            uRam201179c8 = uRam201179c8 & (int)*puVar1 >> 0x20;
            if (!bVar15) {
              uRam201179c8 = *puVar1;
            }
            if (*pcVar2 != '\0') {
              cRam201179c4 = '\x01';
            }
            bVar15 = (int *)0x201178f7 < piVar6;
          } while (piVar6 != (int *)0x201178f8);
        }
      }
      uVar7 = 0x2cbbcebc;
      if (cRam201179c4 == '\0') {
        uVar14 = 0x2cbbcec4;
      }
      else {
        uVar14 = 0x2cbbcebc;
      }
      if (cRam201179c5 == '\0') {
        uVar7 = 0x2cbbcec4;
      }
      FUN_0ca4ef40(6,0,0x2ccccac4,0x2cccc978,0x2ce008cc,uVar14,uVar7,uRam201179c8,unaff_r4,unaff_r5,
                   unaff_r7,in_lr);
      FUN_0c8d5690(cRam201179c4);
      FUN_0c8d558c(cRam201179c5);
      uVar11 = uRam201179c8;
      if (cRam201179c5 != '\0') {
        return;
      }
      if (cRam2011762c == '\0') {
        iVar5 = FUN_0c8fb9f4();
        if (iVar5 == 0) {
          uVar11 = FUN_0c8fbd80(uVar11);
        }
        uRam20117634 = uVar11;
        if (cRam20117800 != '\0') {
          FUN_0ca4ef40(6,0,0x2cccc748,0x2cccd450,0x2ce0016c,uVar11);
          uVar14 = uVar11;
        }
        cVar3 = cRam20117640;
        uVar11 = uRam20117634;
        if ((cRam20117641 == '\x02') && (cRam20117640 == '\0')) {
          if (-1 < iRam20117644) {
            if (cRam20117800 == '\0') {
              iVar5 = FUN_0c278a10(0x201176f0);
            }
            else {
              FUN_0ca4ef40(6,0,0x2cccc5e8,0x2cccd450,0x2ce0024c,uRam20117634,0,uVar14,uVar7,unaff_r4
                           ,unaff_r5,unaff_r6,unaff_r7,in_lr);
              iVar5 = FUN_0c278a10(0x201176f0);
            }
            if ((iVar5 == 0) || (cRam20117750 == '\0')) {
              cRam20117758 = cVar3;
              uRam20117638 = uVar11;
              cRam20117750 = 1;
              FUN_0c2789f0(uRam20117628);
              iVar5 = FUN_0c8fb964();
              if (iVar5 == 0) {
                uVar7 = FUN_0c8fbaa4();
              }
              else {
                uVar7 = 0x10;
              }
              FUN_0c280bc0(0x201176f0,&UNK_0c8d50a5,0,0,uVar7,0);
              return;
            }
            uRam20117638 = uVar11;
            cRam20117758 = cVar3;
          }
          return;
        }
      }
      else {
        uRam201176d4 = uRam201179c8;
        if (cRam20117800 != '\0') {
          FUN_0ca4ef40(6,0,0x2cccc724,0x2cccd450,0x2ce0016c,uRam201179c8);
          return;
        }
      }
      return;
    }
    break;
  case 3:
    if (*(int *)(param_1 + 0x8dc) != 0) {
      FUN_0c8d9e74(*(int *)(param_1 + 0x8dc),*(undefined4 *)(param_1 + 0x8e8));
      iVar5 = *(int *)(param_1 + 0x8dc);
      uVar7 = *(undefined4 *)(iVar5 + 8);
      FUN_0ca4ef40(6,0,0x2cccd5bc,0x2cccc978,0x2ce00730,uVar7,iVar5,uRam2ce009f0);
      if (*(char *)(iVar5 + 0x12) != '\x01') {
        *(undefined1 *)(iVar5 + 0x12) = 1;
        iVar12 = iRam201178dc;
        cVar3 = cRam201178d9;
        if (*(char *)(iVar5 + 0x1d) != '\0') {
          cVar13 = cRam201178d8;
          if (piRam201178f8 != (int *)0x201178f8) {
            piVar6 = piRam201178f8;
            if (cRam201178d8 == '\0') {
              do {
                if (*(char *)((int)piVar6 + 0x12) != '\0') {
                  cVar13 = *(char *)((int)piVar6 + 0x12) == '\x01';
                }
                piVar6 = (int *)*piVar6;
              } while (piVar6 != (int *)0x201178f8);
            }
            else {
              do {
                pcVar2 = (char *)((int)piVar6 + 0x12);
                piVar6 = (int *)*piVar6;
                if (*pcVar2 != '\0') {
                  cVar13 = '\x01';
                }
              } while (piVar6 != (int *)0x201178f8);
            }
          }
          if (cRam20117d59 == '\x02') {
            if (cRam201179cc != cVar13) {
              if (cVar13 == '\0') {
                FUN_0c8d7da4(0x2ccccf64,4);
              }
              else {
                iRam201179e4 = iRam201179e4 + 1;
                FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccf64,iRam201179e4,uVar7,
                             unaff_r4,unaff_r5,unaff_r6,unaff_r7);
                if (iRam201179e4 == 1) {
                  FUN_0c8d6d14(2,2,uRam20117aa0);
                }
              }
            }
            cVar4 = cRam20117d59;
            if (cRam201179cd != cVar3) {
              if (cVar3 == '\0') {
                FUN_0c280a18(0x20117b80);
                FUN_0c8d7da4(0x2cccd09c,4);
              }
              else {
                iRam201179e4 = iRam201179e4 + 1;
                FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2cccd09c,iRam201179e4,uVar7,
                             unaff_r4,unaff_r5,unaff_r6,unaff_r7);
                if (iRam201179e4 == 1) {
                  FUN_0c8d6d14(cVar4,2,uRam20117aa0);
                }
                lRam20117b78 = FUN_0c8fad24();
                lRam20117b78 = lRam20117b78 + (ulonglong)(uint)(iVar12 * 1000);
                iVar5 = FUN_0c278a10(0x20117b80);
                if (iVar5 == 0) {
                  FUN_0c2789f0(uRam20117810);
                  FUN_0c280bc0(0x20117b80,&UNK_0c8d8101,iVar12 * 1000,0,0);
                }
              }
            }
          }
          uVar7 = 0x2cbbcebc;
          if (cVar13 == '\0') {
            uVar8 = 0x2cbbcec4;
          }
          else {
            uVar8 = 0x2cbbcebc;
          }
          if (cVar3 == '\0') {
            uVar7 = 0x2cbbcec4;
          }
          cRam201179cd = cVar3;
          iRam201179d0 = iVar12;
          cRam201179cc = cVar13;
          FUN_0ca4ef40(6,0,0x2cccd0ac,0x2cccc978,0x2ce00884,uVar8,uVar7,iVar12,unaff_r4,unaff_r5,
                       unaff_r6,unaff_r7);
          return;
        }
      }
      return;
    }
    break;
  case 5:
    piVar6 = *(int **)(param_1 + 0x8dc);
    if (piVar6 == (int *)0x0) {
      return;
    }
    FUN_0ca4ef40(6,0,0x2cccd500,0x2cccc978,0x2ce007b0,piVar6[2],piVar6);
    if (*(char *)((int)piVar6 + 0x1d) == '\0') {
      return;
    }
    piVar10 = (int *)piVar6[1];
    *(int **)(*piVar6 + 4) = piVar10;
    *piVar10 = *piVar6;
    *piVar6 = 0;
    piVar6[1] = 0;
    *(undefined1 *)((int)piVar6 + 0x1d) = 0;
    piVar10 = piRam201178f4;
    *piVar6 = 0x201178f0;
    piVar6[1] = (int)piVar10;
    *piRam201178f4 = (int)piVar6;
    piRam201178f4 = piVar6;
    FUN_0c8d7aa8(1);
    FUN_0c8d6494(1);
    FUN_0c8d72a8(1);
    FUN_0c8d7f50();
    uVar14 = uRam201178e4;
    piVar6 = piRam201178f8;
    goto joined_r0x0c8d6df6;
  case 6:
    if (*(int *)(param_1 + 0x8dc) == 0) {
      return;
    }
    FUN_0c8d9cb4(*(int *)(param_1 + 0x8dc),10000);
    piVar6 = *(int **)(param_1 + 0x8dc);
    goto code_r0x0c78899c;
  case 7:
    piVar6 = *(int **)(param_1 + 0x8dc);
    if (piVar6 == (int *)0x0) {
      return;
    }
code_r0x0c78899c:
    FUN_0ca4ef40(6,0,0x2cccd568,0x2cccc978,0x2ce007c4,piVar6[2],piVar6,0x2cbbcebc);
    *(undefined1 *)(piVar6 + 7) = 1;
    if (*(char *)((int)piVar6 + 0x1d) != '\0') {
      return;
    }
    piVar10 = (int *)piVar6[1];
    *(int **)(*piVar6 + 4) = piVar10;
    *piVar10 = *piVar6;
    *piVar6 = 0;
    piVar6[1] = 0;
    *(undefined1 *)((int)piVar6 + 0x1d) = 1;
    piVar10 = piRam201178fc;
    *piVar6 = 0x201178f8;
    piVar6[1] = (int)piVar10;
    *piRam201178fc = (int)piVar6;
    piRam201178fc = piVar6;
    FUN_0c8d7aa8(1);
    FUN_0c8d6494(1);
    FUN_0c8d72a8(1);
    FUN_0c8d7f50();
    uVar14 = uRam201178e4;
    piVar6 = piRam201178f8;
joined_r0x0c8d6df6:
    for (; piVar6 != (int *)0x201178f8; piVar6 = (int *)*piVar6) {
      uVar11 = piVar6[3];
      if ((0 < (int)uVar11) && ((int)uVar14 < (int)uVar11)) {
        uVar14 = uVar11;
      }
    }
    if (uRam201179d8 == uVar14) {
      return;
    }
    if (cRam20117d59 != '\x02') goto LAB_0c8d6e1a;
    uVar11 = uVar14 - uRam201179d8;
    bVar15 = CARRY4(uRam20117be0,uVar11);
    uRam20117be0 = uRam20117be0 + uVar11;
    iRam20117be4 = iRam20117be4 + ((int)uVar11 >> 0x1f) + (uint)bVar15;
    uVar16 = FUN_0c8fad24();
    iVar5 = (int)((ulonglong)uVar16 >> 0x20);
    uVar11 = (uint)uVar16;
    uVar9 = uVar14 + uVar11;
    iVar12 = iVar5 + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar11);
    if ((int)((iVar12 - iRam20117be4) - (uint)(uVar9 < uRam20117be0)) < 0 !=
        (SBORROW4(iVar12,iRam20117be4) !=
        SBORROW4(iVar12 - iRam20117be4,(uint)(uVar9 < uRam20117be0)))) {
      uRam20117be0 = uVar9;
      iRam20117be4 = iVar12;
    }
    iVar12 = FUN_0c278a10(0x20117be8);
    cVar3 = cRam20117d59;
    if (iVar12 == 0) {
      if (((int)uVar14 < (int)uRam201179d8) ||
         ((int)((iVar5 - iRam20117be4) - (uint)(uVar11 < uRam20117be0)) < 0 ==
          (SBORROW4(iVar5,iRam20117be4) !=
          SBORROW4(iVar5 - iRam20117be4,(uint)(uVar11 < uRam20117be0))))) goto LAB_0c8d6e1a;
      iRam201179e4 = iRam201179e4 + 1;
      FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
      if (iRam201179e4 == 1) {
        FUN_0c8d6d14(cVar3,2,uRam20117aa0);
      }
    }
    else {
      if ((int)uRam201179d8 < (int)uVar14) goto LAB_0c8d6e1a;
      FUN_0c280a18(0x20117be8);
      if ((int)((iVar5 - iRam20117be4) - (uint)(uVar11 < uRam20117be0)) < 0 ==
          (SBORROW4(iVar5,iRam20117be4) !=
          SBORROW4(iVar5 - iRam20117be4,(uint)(uVar11 < uRam20117be0)))) {
        FUN_0c2789f0(uRam20117810);
        FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,0,0,0,0);
        goto LAB_0c8d6e1a;
      }
    }
    FUN_0c2789f0(uRam20117810);
    FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam20117be0 - uVar11,
                 (iRam20117be4 - iVar5) - (uint)(uRam20117be0 < uVar11),0,0);
LAB_0c8d6e1a:
    uRam201179d8 = uVar14;
    FUN_0ca4ef40(6,0,0x2ccccc9c,0x2cccc978,0x2ce00858,uVar14);
    return;
  }
  return;
}


