// FUN_0c79f5b8 @ 0xc79f5b8  (thumb)

uint * FUN_0c79f5b8(uint param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  uint uVar14;
  int iVar15;
  char cVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  undefined4 in_lr;
  uint uVar20;
  
  iVar2 = FUN_0ca57fd4(0x5f0);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc98810,0x2cc966e4,0x2cde2e94);
    if (param_1 < 0x12) {
      if (param_1 != 0) {
        switch(param_1) {
        case 2:
          uVar3 = 0x18;
          iVar2 = 0x2cde1f4c;
          uVar8 = 0x2cc96020;
          break;
        case 3:
          uVar3 = 0x1d;
          iVar2 = 0x2cde2048;
          uVar8 = 0x2cc96014;
          break;
        case 4:
          uVar3 = 0x16;
          iVar2 = 0x2cde1c4c;
          uVar8 = 0x2cc91b48;
          break;
        case 5:
          uVar3 = 0x17;
          iVar2 = 0x2cde1bf0;
          uVar8 = 0x2cc9609c;
          break;
        case 6:
          uVar3 = 0x1f;
          iVar2 = 0x2cde1ed0;
          uVar8 = 0x2cc96030;
          break;
        case 7:
          uVar3 = 0x16;
          iVar2 = 0x2cde1e78;
          uVar8 = 0x2cc96040;
          break;
        case 8:
          uVar3 = 0x10;
          iVar2 = 0x2cde1978;
          uVar8 = 0x2cc96100;
          break;
        case 9:
          uVar3 = 9;
          iVar2 = 0x2cde1cf0;
          uVar8 = 0x2cc96080;
          break;
        case 10:
          uVar3 = 9;
          iVar2 = 0x2cde1ccc;
          uVar8 = 0x2cc9608c;
          break;
        case 0xb:
          uVar3 = 0x12;
          iVar2 = 0x2cde1df4;
          uVar8 = 0x2cc9604c;
          break;
        case 0xc:
          uVar3 = 0x10;
          iVar2 = 0x2cde1d14;
          uVar8 = 0x2cc91ccc;
          break;
        case 0xd:
          uVar3 = 0x14;
          iVar2 = 0x2cde1da4;
          uVar8 = 0x2cc96060;
          break;
        case 0xe:
          uVar3 = 0x14;
          iVar2 = 0x2cde1d54;
          uVar8 = 0x2cc96070;
          break;
        case 0xf:
          uVar3 = 0x16;
          iVar2 = 0x2cde1b98;
          uVar8 = 0x2cc960ac;
          break;
        case 0x10:
          uVar3 = 0xc;
          iVar2 = 0x2cde1ab4;
          uVar8 = 0x2cc960bc;
          break;
        case 0x11:
          uVar3 = 10;
          iVar2 = 0x2cde1ca4;
          uVar8 = 0x2cc91b88;
          break;
        default:
          uVar3 = 0x23;
          iVar2 = 0x2cde20bc;
          uVar8 = 0x2cc96008;
        }
        goto FUN_0c797928;
      }
    }
    else if (param_1 < 0x26c) {
      if (599 < param_1) {
        switch(param_1) {
        case 600:
          uVar3 = 0xf;
          iVar2 = 0x2cde1b20;
          uVar8 = 0x2cc92550;
          break;
        case 0x259:
          uVar3 = 0xf;
          iVar2 = 0x2cde1b5c;
          uVar8 = 0x2cc9251c;
          break;
        default:
          goto LAB_0c797a08;
        case 0x261:
          uVar3 = 0xf;
          iVar2 = 0x2cde1ae4;
          uVar8 = 0x2cc92504;
          break;
        case 0x26b:
          uVar3 = 0xf;
          iVar2 = 0x2cde19b8;
          uVar8 = 0x2cc9253c;
        }
        goto FUN_0c797928;
      }
      if (param_1 == 0xd0) {
        uVar3 = 0x27;
        iVar2 = 0x2cde1fac;
        uVar8 = 0x2cc96110;
        goto FUN_0c797928;
      }
    }
    else {
      if (param_1 == 0x2c6) {
        uVar3 = 0x10;
        iVar2 = 0x2cde19f4;
        uVar8 = 0x2cc960e8;
        goto FUN_0c797928;
      }
      if (param_1 < 0x2c7) {
        if (param_1 == 0x2c4) {
          uVar3 = 0x10;
          iVar2 = 0x2cde1a74;
          uVar8 = 0x2cc917a0;
          goto FUN_0c797928;
        }
        if (param_1 == 0x2c5) {
          uVar3 = 0x10;
          iVar2 = 0x2cde1a34;
          uVar8 = 0x2cc960d4;
          goto FUN_0c797928;
        }
      }
      else if (param_1 == 0x32b) {
        FUN_0ca4ef40(6,0,0x2cc9612c,0x2cc9611c,0x2cde1958,0x2cc9615c,unaff_r4,unaff_r5,unaff_r7,
                     in_lr);
        puVar4 = (uint *)FUN_0ca57fd4(8);
        if (puVar4 != (uint *)0x0) {
          *puVar4 = 0;
          puVar4[1] = 0x100;
        }
        return puVar4;
      }
    }
LAB_0c797a08:
    uVar3 = 0xf;
    iVar2 = 0x2cde1e3c;
    uVar8 = 0x2cbf043c;
FUN_0c797928:
    puVar4 = (uint *)FUN_0ca57fd4(uVar3 * 0x12 + 8,uVar8);
    if (puVar4 != (uint *)0x0) {
      uVar14 = 0;
      *puVar4 = uVar3;
      puVar4[1] = 0x100;
      puVar6 = puVar4 + 2;
      do {
        uVar14 = uVar14 + 1;
        *(undefined2 *)(puVar6 + 1) = 1;
        *(undefined4 *)((int)puVar6 + 6) = 0;
        *(undefined4 *)((int)puVar6 + 10) = 0;
        *(undefined2 *)((int)puVar6 + 0xe) = 0;
        *(undefined2 *)(puVar6 + 4) = 0;
        puVar6 = (uint *)((int)puVar6 + 0x12);
      } while ((uVar14 & 0xff) < uVar3);
      puVar6 = (uint *)(iVar2 + -4);
      puVar9 = puVar6 + uVar3;
      puVar17 = puVar4 + 2;
      do {
        puVar6 = puVar6 + 1;
        *puVar17 = *puVar6;
        puVar17 = (uint *)((int)puVar17 + 0x12);
      } while (puVar6 != puVar9);
    }
    return puVar4;
  }
  uVar14 = param_1 & 0xffff;
  uVar3 = FUN_0c79bd4c(uVar14,iVar2,0x5f0);
  if ((((int)uVar3 < 1) || (0x5f0 < uVar3)) ||
     (puVar4 = (uint *)FUN_0ca57fd4(), puVar4 == (uint *)0x0)) {
    FUN_0ca57f88(iVar2);
LAB_0c79f5f6:
    puVar4 = (uint *)FUN_0c797990(param_1);
  }
  else {
    func_0x0c595e30(puVar4,iVar2,uVar3);
    FUN_0ca57f88(iVar2);
    if (0x32 < *puVar4) {
      FUN_0ca4ef40(3,0,0x2cc9883c,0x2cc966e4,0x2cde2e94,*puVar4);
      FUN_0ca57f88(puVar4);
      goto LAB_0c79f5f6;
    }
  }
  if (param_1 == 0xffff) {
    return puVar4;
  }
  puVar5 = (undefined4 *)FUN_0c7981ec(3);
  if (puVar5 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2e6c);
  }
  else {
    iVar2 = FUN_0c77861c(param_1);
    if (iVar2 == 0) {
      *puVar5 = 4;
      puVar5[1] = 0x32;
    }
    else {
      *puVar5 = 3;
      puVar5[1] = 100;
    }
  }
  puVar5 = (undefined4 *)FUN_0c7981ec(0);
  if (puVar5 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2e40);
LAB_0c79f65c:
    puVar5 = (undefined4 *)FUN_0c7981ec(7);
    if (puVar5 == (undefined4 *)0x0) {
LAB_0c79fb42:
      FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2f78);
      goto LAB_0c79f752;
    }
    if (param_1 != 2) goto LAB_0c79f742;
    *puVar5 = 0x168;
    puVar5[1] = 0x4b0;
    puVar5[3] = 600;
    iVar2 = FUN_0c7981ec(0x17);
    if (iVar2 != 0) goto FUN_0c79f68a;
LAB_0c79fb8a:
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2f08);
  }
  else {
    if (param_1 != 10) {
      *puVar5 = 400;
      puVar5[1] = 50000;
      puVar5[3] = 5000;
      puVar5[2] = 100;
      *(undefined1 *)((int)puVar5 + 0x15) = 1;
      goto LAB_0c79f65c;
    }
    *puVar5 = 100;
    puVar5[1] = 20000;
    puVar5[3] = 1000;
    puVar5[2] = 0x32;
    *(undefined1 *)((int)puVar5 + 0x15) = 2;
    puVar5 = (undefined4 *)FUN_0c7981ec(7);
    if (puVar5 == (undefined4 *)0x0) goto LAB_0c79fb42;
LAB_0c79f742:
    *puVar5 = 0xb4;
    puVar5[1] = 600;
    puVar5[3] = 0x14a;
LAB_0c79f752:
    iVar2 = FUN_0c7981ec(0x17);
    if (iVar2 == 0) goto LAB_0c79fb8a;
    switch(param_1) {
    case 1:
    case 3:
    case 0xe:
      *(undefined4 *)(iVar2 + 0xc) = 0xb4;
      break;
    default:
FUN_0c79f68a:
      *(undefined4 *)(iVar2 + 0xc) = 100;
      break;
    case 0xb:
      *(undefined4 *)(iVar2 + 0xc) = 0x78;
      break;
    case 0xd:
      *(undefined4 *)(iVar2 + 0xc) = 0x1e;
    }
  }
  FUN_0c79e6cc(param_1);
  if (puVar4 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2dfc);
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2ddc);
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2db0);
    return (uint *)0x0;
  }
  puVar6 = (uint *)FUN_0c797990(param_1);
  if (puVar6 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc98858,0x2cc966e4,0x2cde2dfc);
  }
  else {
    uVar19 = *puVar6;
    uVar3 = *puVar4;
    if (uVar19 < uVar3) {
      FUN_0ca57f88();
    }
    else {
      if (uVar19 != uVar3) {
        if (uVar19 != 0) {
LAB_0c79f6c0:
          uVar20 = 0;
          puVar17 = puVar6;
          do {
            uVar7 = *(uint *)((int)puVar6 + uVar20 * 0x12 + 8);
            if (uVar3 != 0) {
              uVar10 = 0;
              do {
                uVar11 = uVar10 + 1;
                if (uVar7 == *(uint *)((int)puVar4 + uVar10 * 0x12 + 8)) {
                  uVar18 = *(uint *)((int)puVar4 + uVar10 * 0x12 + 0xc);
                  uVar3 = *(uint *)((int)puVar4 + uVar10 * 0x12 + 0x10);
                  uVar11 = *(uint *)((int)puVar4 + uVar10 * 0x12 + 0x14);
                  puVar17[2] = uVar7;
                  puVar17[3] = uVar18;
                  puVar17[4] = uVar3;
                  puVar17[5] = uVar11;
                  *(undefined2 *)(puVar17 + 6) = *(undefined2 *)((int)puVar4 + uVar10 * 0x12 + 0x18)
                  ;
                  break;
                }
                uVar10 = uVar11;
              } while (uVar3 != uVar11);
            }
            uVar20 = uVar20 + 1;
            puVar17 = (uint *)((int)puVar17 + 0x12);
            if (uVar19 == uVar20) goto LAB_0c79f800;
            uVar3 = *puVar4;
          } while( true );
        }
        goto LAB_0c79f846;
      }
      uVar20 = 0;
      if (uVar19 != 0) {
        do {
          uVar7 = 0;
          while (iVar2 = uVar7 * 0x12, uVar7 = uVar7 + 1,
                *(int *)((int)puVar6 + uVar20 * 0x12 + 8) != *(int *)((int)puVar4 + iVar2 + 8)) {
            if (uVar3 <= uVar7) goto LAB_0c79f6c0;
          }
          uVar20 = uVar20 + 1;
        } while (uVar19 != uVar20);
      }
      FUN_0ca57f88(puVar6);
    }
  }
  goto LAB_0c79f886;
  while (puVar12 = puVar6, puVar17 != puVar6) {
LAB_0c79f8c0:
    puVar6 = (uint *)((int)puVar12 + 0x12);
    if (*puVar12 == 0x2b) goto LAB_0c79f934;
  }
  puVar6 = (uint *)FUN_0c797990(param_1);
  if (puVar6 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc98858,0x2cc966e4,0x2cde2ddc,uVar3);
  }
  else {
    uVar3 = *puVar4;
    if (*puVar6 <= *puVar4) {
      uVar3 = *puVar6;
    }
    func_0x0c595e30(puVar6 + 2,puVar9,uVar3 * 0x12);
    *(char *)(puVar6 + 1) = (char)puVar4[1];
    FUN_0ca57f88(puVar4);
    FUN_0c7a3720();
    uVar3 = *puVar6;
    if (param_1 == 0xd0) {
      FUN_0c79e5b0(puVar6);
    }
    FUN_0c79c2e8(uVar14,puVar6,uVar3 * 0x12 + 8);
    FUN_0ca4ef40(6,0,0x2cc988b8,0x2cc966e4,0x2cde2d3c);
    puVar4 = puVar6;
  }
  goto LAB_0c79f934;
LAB_0c79f800:
  puVar12 = puVar6 + 2;
  puVar9 = (uint *)((int)puVar12 + uVar19 * 0x12);
  puVar17 = puVar12;
  if ((uVar19 * 9 & 0x7fffffff) != 0) {
    do {
      if (*puVar17 == 6) goto LAB_0c79f82e;
      puVar17 = (uint *)((int)puVar17 + 0x12);
    } while (puVar17 != puVar9);
    puVar17 = (uint *)0x0;
LAB_0c79f82e:
    do {
      if (*puVar12 == 0x42) {
        if (((puVar17 != (uint *)0x0) && (*(int *)((int)puVar17 + 6) != 0)) &&
           (*(int *)((int)puVar12 + 6) == 0)) {
          *(int *)((int)puVar12 + 6) = *(int *)((int)puVar17 + 6);
          *(undefined4 *)((int)puVar12 + 10) = *(undefined4 *)((int)puVar17 + 10);
          *(undefined4 *)((int)puVar17 + 6) = 0;
          *(undefined4 *)((int)puVar17 + 10) = 0;
          FUN_0ca4ef40(6,0,0x2cc98880,0x2cc966e4,0x2cde2dfc,*(undefined4 *)((int)puVar12 + 6));
        }
        break;
      }
      puVar12 = (uint *)((int)puVar12 + 0x12);
    } while (puVar12 != puVar9);
  }
LAB_0c79f846:
  *(char *)(puVar6 + 1) = (char)puVar4[1];
  FUN_0ca57f88(puVar4);
  FUN_0c7a3720();
  uVar3 = *puVar6;
  if (param_1 == 0xd0) {
    FUN_0c79e5b0(puVar6);
  }
  FUN_0c79c2e8(uVar14,puVar6,uVar3 * 0x12 + 8);
  FUN_0ca4ef40(6,0,0x2cc988b8,0x2cc966e4,0x2cde2d3c);
  puVar4 = puVar6;
LAB_0c79f886:
  puVar9 = puVar4 + 2;
  uVar3 = param_1;
  FUN_0ca4ef40(6,0,0x2cc988e0,0x2cc966e4,0x2cde2ddc,param_1);
  puVar17 = (uint *)((int)puVar9 + *puVar4 * 0x12);
  puVar6 = puVar9;
  if ((*puVar4 * 9 & 0x7fffffff) != 0) {
    do {
      puVar13 = (uint *)((int)puVar6 + 0x12);
      puVar12 = puVar9;
      if (*puVar6 == 0x2a) goto LAB_0c79f8c0;
      puVar6 = puVar13;
    } while (puVar17 != puVar13);
  }
LAB_0c79f934:
  uVar3 = param_1;
  FUN_0ca4ef40(6,0,0x2cc98914,0x2cc966e4,0x2cde2db0,param_1);
  if (param_1 == 6) {
    puVar17 = puVar4 + 2;
    puVar6 = (uint *)((int)puVar17 + *puVar4 * 0x12);
    if (*puVar4 * 0x12 != 0) {
      do {
        if (*puVar17 == 0) {
          *(undefined1 *)((int)puVar17 + 1) = 0;
          *(undefined1 *)((int)puVar17 + 2) = 0;
          *(undefined1 *)((int)puVar17 + 3) = 0;
          *(undefined1 *)puVar17 = 0x36;
          iVar2 = FUN_0c7981ec();
          if (iVar2 == 0) {
            FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc,uVar3);
            cVar1 = *(char *)((int)puVar17 + 5);
            if (*(char *)((int)puVar17 + 5) != '\0') goto LAB_0c79fb3e;
LAB_0c79fb0c:
            cVar16 = '\x02';
          }
          else {
            cVar16 = *(char *)(iVar2 + 0x16);
            cVar1 = *(char *)((int)puVar17 + 5);
            if (*(char *)((int)puVar17 + 5) != '\0') {
LAB_0c79fb3e:
              cVar16 = cVar1;
            }
            if (cVar16 != '\x01') goto LAB_0c79fb0c;
          }
          uVar14 = *puVar17;
          iVar2 = 0;
          if (uVar14 < 0x54) {
            iVar2 = FUN_0c7981ec(uVar14);
            if (iVar2 == 0) {
              FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
              iVar15 = 0;
            }
            else {
              iVar15 = *(int *)(iVar2 + 0xc);
            }
            uVar14 = *puVar17;
            iVar2 = *(int *)((int)puVar17 + 6);
            if ((*(int *)((int)puVar17 + 6) == 0) && (iVar2 = iVar15, uVar14 == 10)) {
              iVar2 = FUN_0c5f480c();
              if (iVar2 == 0) {
                uVar14 = *puVar17;
                iVar2 = iVar15;
              }
              else {
                uVar14 = *puVar17;
              }
            }
          }
          FUN_0c79ebe8(6,uVar14,cVar16,iVar2);
          FUN_0c7a3720();
          FUN_0c79c2e8(6,puVar4,*puVar4 * 0x12 + 8);
          FUN_0ca4ef40(6,0,0x2cc988b8,0x2cc966e4,0x2cde2d3c);
          break;
        }
        puVar17 = (uint *)((int)puVar17 + 0x12);
      } while (puVar17 != puVar6);
    }
  }
  puVar6 = (uint *)FUN_0ca57fd4(0x5f0);
  if (puVar6 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc98954,0x2cc966e4,0x2cde2d8c,uVar3);
    return puVar4;
  }
  iVar2 = FUN_0c79bd4c(0xffff,puVar6,0x5f0);
  if (0 < iVar2) {
    uVar3 = *puVar6;
    if (uVar3 < 0x55) {
      if (uVar3 == 0) goto LAB_0c79f9a0;
    }
    else {
      uVar3 = 0x54;
      *puVar6 = 0x54;
    }
    uVar14 = 0;
    do {
      iVar2 = *(int *)((int)puVar6 + uVar14 * 0x12 + 8);
      if (iVar2 == 0x200) {
        uVar19 = 0xf;
LAB_0c79f9b2:
        puVar17 = puVar4 + 2;
        puVar9 = (uint *)((int)puVar17 + *puVar4 * 0x12);
        if (*puVar4 * 0x12 != 0) {
          do {
            if (uVar19 == *puVar17) {
              cVar1 = *(char *)((int)puVar6 + uVar14 * 0x12 + 0xd);
              if (*(char *)((int)puVar17 + 5) != cVar1) {
                *(char *)((int)puVar17 + 5) = cVar1;
                uVar3 = *puVar6;
              }
              break;
            }
            puVar17 = (uint *)((int)puVar17 + 0x12);
          } while (puVar17 != puVar9);
        }
      }
      else if (iVar2 == 0x203) {
        uVar19 = 0x1f;
        goto LAB_0c79f9b2;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < uVar3);
  }
LAB_0c79f9a0:
  FUN_0ca57f88(puVar6);
  return puVar4;
}


