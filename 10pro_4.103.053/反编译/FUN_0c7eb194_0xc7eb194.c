// FUN_0c7eb194 @ 0xc7eb194  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f987c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f93ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f9836: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7eaea8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7eaf36: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7eabbc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7eabe2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ead12: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ead3c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ead50: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7eb014: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7ead54) */
/* WARNING: Removing unreachable block (ram,0x0c7ead40) */
/* WARNING: Removing unreachable block (ram,0x0c7eabe6) */
/* WARNING: Removing unreachable block (ram,0x0c7eabec) */
/* WARNING: Removing unreachable block (ram,0x0c7eaf58) */
/* WARNING: Removing unreachable block (ram,0x0c7eb034) */
/* WARNING: Removing unreachable block (ram,0x0c7eafa6) */
/* WARNING: Removing unreachable block (ram,0x0c7eafb6) */
/* WARNING: Removing unreachable block (ram,0x0c7eabfe) */
/* WARNING: Removing unreachable block (ram,0x0c7eb01e) */
/* WARNING: Removing unreachable block (ram,0x0c7eac64) */
/* WARNING: Removing unreachable block (ram,0x0c7eb02a) */
/* WARNING: Removing unreachable block (ram,0x0c7eac74) */
/* WARNING: Removing unreachable block (ram,0x0c7eafbe) */
/* WARNING: Removing unreachable block (ram,0x0c7eac80) */
/* WARNING: Removing unreachable block (ram,0x0c7eb020) */
/* WARNING: Removing unreachable block (ram,0x0c7eac88) */
/* WARNING: Removing unreachable block (ram,0x0c7eac90) */
/* WARNING: Removing unreachable block (ram,0x0c7eabc0) */
/* WARNING: Removing unreachable block (ram,0x0c5f983a) */
/* WARNING: Removing unreachable block (ram,0x0c5f8228) */
/* WARNING: Removing unreachable block (ram,0x0c5f8246) */
/* WARNING: Removing unreachable block (ram,0x0c5f8234) */
/* WARNING: Removing unreachable block (ram,0x0c5f93ee) */
/* WARNING: Removing unreachable block (ram,0x0c7eb018) */

undefined4 * FUN_0c7eb194(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  undefined4 uVar12;
  uint uVar13;
  uint *puVar14;
  int *piVar15;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_5f;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [52];
  
  if (param_2 != 0x12) {
    if (param_2 == 0x15) {
      pcVar11 = pcRam20101308 + 0x10;
      if (*pcRam20101308 == '\0') {
        FUN_0c390c28();
      }
      puVar2 = (undefined4 *)func_0x0c5971d0(pcVar11);
      puVar3 = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x1;
        *puVar2 = 0xc7ea031;
        puVar2[1] = 0;
        *(undefined1 *)(puVar2 + 2) = 0;
      }
      return puVar3;
    }
    return param_1;
  }
  if (piRam2011230c == (int *)0x0) {
    return param_1;
  }
  (**(code **)(*piRam2011230c + 0x118))();
  iVar9 = piRam2011230c[3];
  puVar14 = (uint *)piRam2011230c[1];
  uVar6 = func_0x0c597210(iVar9,0);
  uVar6 = FUN_0c77e064(iVar9,uVar6);
  iVar9 = piRam2011230c[4];
  uVar13 = *puVar14;
  if (iVar9 == 0) {
    iVar9 = func_0x0c596660(0x4c);
    piRam2011230c[4] = iVar9;
    if (iVar9 == 0) {
      puVar3 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc4a134,0x2cc966e4);
      return puVar3;
    }
  }
  func_0x0c595e00(iVar9,0,0x4c);
  *(undefined1 *)(iVar9 + 0x30) = 0;
  if ((*(byte *)(iVar9 + 0x44) & 3) != 1) {
    *(byte *)(iVar9 + 0x44) = *(byte *)(iVar9 + 0x44) & 0xfc;
  }
  *(uint **)(iVar9 + 0x2c) = puVar14;
  *(undefined4 *)(iVar9 + 0x24) = uVar6;
  func_0x0c596e18(auStack_80,0,0x2c);
  func_0x0c596e18(auStack_54,0,0x2c);
  piVar15 = piRam2011230c;
  *(undefined2 *)(piRam2011230c + 5) = 0;
  if (uVar13 < 9) {
    if ((uVar13 < 2) || (-1 < (int)((0x134U >> (uVar13 & 0xff)) << 0x1f))) {
LAB_0c7ea7ba:
      *(undefined1 *)((int)piVar15 + 0x16) = 0;
      FUN_0c7e9028(auStack_80,puVar14);
      iVar7 = FUN_0c7e97a8(uVar6,0x2cc760fc,auStack_54);
      *(int *)(iVar9 + 0x20) = iVar7;
      if (iVar7 == 0) {
LAB_0c7eade2:
        puVar3 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cca5070,0x2cc966e4);
        return puVar3;
      }
      func_0x0c596cf0(iVar7,1);
      if (uVar13 < 0x1e) goto LAB_0c7ea76c;
      if (uVar13 < 0x33) {
        uVar10 = 1 << (uVar13 - 0x1e & 0xff);
        if ((uVar10 & 0x160004) != 0) goto LAB_0c7eaa42;
        if ((uVar10 & 0x88000) == 0) {
          if ((uVar10 & 0x4001) == 0) goto FUN_0c7ea864;
          iVar7 = FUN_0c79f528(puVar14[1]);
          if (iVar7 != 10) goto LAB_0c7eaefc;
          goto LAB_0c7eae6e;
        }
        FUN_0c7e9dd8(iVar9,uVar6,auStack_80,1);
        uVar8 = FUN_0c7e9428(uVar13);
        uVar8 = FUN_0c7e97a8(uVar6,uVar8,auStack_80,5);
        *(undefined4 *)(iVar9 + 0x1c) = uVar8;
        if (uVar13 != 0x2d) {
          uVar8 = 0x2cc760fc;
          if (uVar13 == 0x31) {
            uVar8 = 0x2cd054b0;
          }
          goto LAB_0c7ea848;
        }
        goto FUN_0c7eab22;
      }
      switch(uVar13) {
      case 0x35:
      case 0x36:
      case 0x42:
        goto FUN_0c7eab26;
      case 0x37:
        FUN_0c79f528(puVar14[1]);
LAB_0c7eaefc:
        FUN_0c7e9dd8(iVar9,uVar6,auStack_80,2);
        uVar8 = FUN_0c7e9428(uVar13);
        iVar7 = FUN_0c7e97a8(uVar6,uVar8,auStack_80,5);
        *(int *)(iVar9 + 0x1c) = iVar7;
        if (iVar7 != 0) {
          uStack_a4 = 0xffffff;
          uStack_9c = uStack_a4;
          goto SUB_0c5966a0;
        }
        goto LAB_0c7eaf3a;
      case 0x38:
        goto FUN_0c7eaaf4;
      }
    }
    else {
      FUN_0c7e9028(auStack_80,puVar14);
      iVar7 = FUN_0c7e97a8(uVar6,0x2cc760fc,auStack_54);
      *(int *)(iVar9 + 0x20) = iVar7;
      if (iVar7 == 0) goto LAB_0c7eade2;
      func_0x0c596cf0(iVar7,1);
LAB_0c7ea76c:
      switch(uVar13) {
      case 0:
        iVar7 = FUN_0c79f528(puVar14[1]);
        if (iVar7 == 10) {
          FUN_0c7e9dd8(iVar9,uVar6,auStack_80,3);
          uVar8 = FUN_0c7e9428(0);
          iVar7 = FUN_0c7e97a8(uVar6,uVar8,auStack_80,5);
          *(int *)(iVar9 + 0x1c) = iVar7;
          if (iVar7 != 0) {
            uStack_a4 = 0xffffff;
            uStack_9c = uStack_a4;
            goto SUB_0c5966a0;
          }
        }
        else {
LAB_0c7eae6e:
          FUN_0c7e9dd8(iVar9,uVar6,auStack_80,2);
          uVar8 = FUN_0c7e9428(uVar13);
          iVar7 = FUN_0c7e97a8(uVar6,uVar8,auStack_80,5);
          *(int *)(iVar9 + 0x1c) = iVar7;
          if (iVar7 != 0) {
            uStack_a4 = 0xffffff;
            uStack_9c = uStack_a4;
            goto SUB_0c5966a0;
          }
          if (0x14 < uVar13) {
LAB_0c7eaf3a:
            uVar13 = 1 << (uVar13 - 0x1d & 0xff);
            if ((uVar13 & 0x7008002) == 0) {
              uVar8 = 0x2cd054b0;
              if ((uVar13 & 0x110001) == 0) {
                uVar8 = 0x2cc760fc;
              }
              goto LAB_0c7ea848;
            }
          }
        }
        uVar8 = 0x2cc774f8;
        goto LAB_0c7ea848;
      case 1:
      case 0xc:
      case 0x1d:
FUN_0c7eaaf4:
        FUN_0c7e9dd8(iVar9,uVar6,auStack_80,0);
        uVar8 = FUN_0c7e9428(uVar13);
        uVar8 = FUN_0c7e97a8(uVar6,uVar8,auStack_80,5);
        *(undefined4 *)(iVar9 + 0x1c) = uVar8;
        if (uVar13 < 0x15) {
          switch(uVar13) {
          case 1:
          case 0xc:
            goto FUN_0c7eab22;
          default:
            uVar8 = 0x2cc760fc;
            break;
          case 7:
            uVar8 = 0x2cca506c;
          }
        }
        else {
FUN_0c7eab22:
          uVar8 = 0x2cd054b0;
        }
LAB_0c7ea848:
        uVar8 = FUN_0c7e97a8(uVar6,uVar8,auStack_80,6);
        *(undefined4 *)(iVar9 + 0x10) = uVar8;
        FUN_0c7e9504(uVar6,iVar9,puVar14);
        break;
      case 2:
      case 3:
      case 4:
      case 5:
      case 8:
      case 10:
      case 0x17:
        goto LAB_0c7eaa42;
      case 6:
      case 0xd:
FUN_0c7eab26:
        uVar8 = 2;
        goto LAB_0c7eaa44;
      case 7:
      case 0x14:
        FUN_0c7e9dd8(iVar9,uVar6,auStack_80,1);
        uVar8 = FUN_0c7e9428(uVar13);
        uVar8 = FUN_0c7e97a8(uVar6,uVar8,auStack_80,5);
        *(undefined4 *)(iVar9 + 0x1c) = uVar8;
        iVar7 = FUN_0c7e97a8(uVar6,0x2cca50a0,auStack_80,6);
        *(int *)(iVar9 + 0x18) = iVar7;
        if (iVar7 != 0) {
          func_0x0c5964c0(iVar7,0x24);
          uVar6 = 0xc2;
          iVar7 = 0x129;
          iVar9 = *(int *)(iVar9 + 0x18);
          goto SUB_0c597290;
        }
        iVar7 = FUN_0c7e97a8(uVar6,0x2cca506c,auStack_80,6);
        *(int *)(iVar9 + 0x14) = iVar7;
        if (iVar7 != 0) {
          uStack_a0 = 0x4788ff;
          uStack_9c = uStack_a0;
          goto SUB_0c5966a0;
        }
        FUN_0c7e9504(uVar6,iVar9,puVar14);
        break;
      case 0x18:
      case 0x19:
        if (uVar13 == 0x19) {
          uVar8 = 0x150;
        }
        else {
          uVar8 = 0x148;
        }
        uStack_6c = 0xc1;
        uStack_70 = uVar8;
        uVar12 = FUN_0c909348(0x20119fd4);
        *(undefined4 *)(iVar9 + 4) = 0;
        *(undefined4 *)(iVar9 + 8) = 0;
        uStack_5c = 0;
        *(undefined4 *)(iVar9 + 0xc) = 0;
        uStack_68 = CONCAT13(uStack_68._3_1_,0x470000);
        uStack_5f = 2;
        uStack_68 = CONCAT22(uStack_68._2_2_,0x88ff);
        uStack_58 = 0x9b;
        piVar15 = (int *)(iVar9 + 0x30);
        uStack_64 = uVar12;
        do {
          piVar15 = piVar15 + 1;
          iVar7 = *piVar15;
          if (iVar7 == 0) {
            iVar7 = func_0x0c596660(0x40);
            *piVar15 = iVar7;
            if (iVar7 != 0) goto LAB_0c7eab7e;
          }
          else {
LAB_0c7eab7e:
            func_0x0c595e00(iVar7,0,0x40);
          }
        } while ((int *)(iVar9 + 0x3c) != piVar15);
        iVar7 = FUN_0c8a1478(uVar6);
        func_0x0c596f00(iVar7,0xfffffff5,0);
        func_0x0c5964c0(iVar7,uVar8);
        func_0x0c596670(iVar7,0xc1);
        func_0x0c595d58(iVar7,uVar12,0);
        uStack_9c = uStack_68;
        goto SUB_0c5966a0;
      }
    }
  }
  else {
    if (1 < uVar13 - 0x2f) goto LAB_0c7ea7ba;
    FUN_0c7e9028(auStack_80,puVar14);
    iVar7 = FUN_0c7e97a8(uVar6,0x2cc760fc,auStack_54,5);
    *(int *)(iVar9 + 0x20) = iVar7;
    if (iVar7 == 0) goto LAB_0c7eade2;
    func_0x0c596cf0(iVar7,1);
LAB_0c7eaa42:
    uVar8 = 4;
LAB_0c7eaa44:
    FUN_0c7e9714(iVar9,uVar6,auStack_80,uVar8);
    uVar8 = FUN_0c7e9428(uVar13);
    uVar8 = FUN_0c7e97a8(uVar6,uVar8,auStack_80,5);
    *(undefined4 *)(iVar9 + 0x1c) = uVar8;
    FUN_0c7e9504(uVar6,iVar9,puVar14);
  }
FUN_0c7ea864:
  if (*(char *)(iVar9 + 0x33) == '\0') {
    if (*(int *)(iVar9 + 8) != 0) {
      func_0x0c5964b8(*(undefined4 *)(iVar9 + 0x20),1);
      uVar8 = 0x2cc9e1b4;
LAB_0c7ea87a:
      uVar12 = *(undefined4 *)(iVar9 + 0x20);
      uVar8 = FUN_0ca41974(uVar8);
      func_0x0c595c20(uVar12,uVar8);
    }
  }
  else if ((*(char *)(iVar9 + 0x33) == '\x01') && (*(int *)(iVar9 + 8) != 0)) {
    func_0x0c5964b8(*(undefined4 *)(iVar9 + 0x20));
    uVar8 = 0x2cca4e0c;
    goto LAB_0c7ea87a;
  }
  uVar13 = *puVar14;
  if (uVar13 == 0x31) {
    iVar9 = FUN_0ca41974(0x2cc8efe8);
  }
  else if (uVar13 == 0x50) {
    iVar9 = FUN_0ca41974(0x2cc9ed04);
  }
  else if (uVar13 == 0x14) {
FUN_0c7ea89c:
    iVar9 = FUN_0ca41974(0x2cc90730);
  }
  else {
    iVar9 = FUN_0c7a0e3c(0,uVar13,9);
    switch(uVar13) {
    case 6:
    case 0x42:
      iVar9 = FUN_0ca41974(0x2cc94e84);
      break;
    case 7:
      goto FUN_0c7ea89c;
    case 8:
      iVar9 = FUN_0ca41974(0x2cc90468);
      break;
    case 10:
      iVar9 = FUN_0ca41974(0x2cc94adc);
      break;
    case 0xc:
      iVar9 = FUN_0ca41974(0x2cc9623c);
      break;
    case 0xd:
      iVar9 = FUN_0ca41974(0x2cc96250);
      break;
    case 0x28:
      iVar9 = FUN_0ca41974(0x2cca50a4);
    }
  }
  puVar3 = (undefined4 *)func_0x0c597210(uVar6,0xffffffff);
  iVar7 = func_0x0c596e28(puVar3,0x2cdc461c);
  if (iVar7 == 0) {
    FUN_0ca4ef40(6,0,0x2cca50c4,0x2cc966e4);
  }
  else if (puVar3 != (undefined4 *)0x0) {
    if (puVar3[0xe] == 0) {
      return puVar3;
    }
    if (iVar9 == 0) {
      puVar3 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc4505c,0x2cc45020);
      return puVar3;
    }
    cVar1 = func_0x0c596100(puVar3,0,0x27);
    if (cVar1 == '\x01') {
      puVar3 = (undefined4 *)(*(code *)0x2c5cf9)(puVar3,0);
      return puVar3;
    }
    FUN_0c90948c(puVar3[0xe]);
    if (puVar3[0xd] == 0) {
      uVar13 = 0xca;
    }
    else {
      uVar13 = 0xc5 - *(int *)(puVar3[0xd] + 0x44);
      uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
    }
    func_0x0c5964c0(puVar3[0xe],0x200007d1);
    func_0x0c596288(puVar3[0xe],uVar13,0);
    func_0x0c596ca0(puVar3[0xe],3);
    if (iVar9 != 0) {
      func_0x0c595c20(puVar3[0xe],iVar9);
      func_0x0c5974f0(puVar3);
    }
    uVar8 = puVar3[0xe];
    uVar6 = func_0x0c596de8(uVar8);
    func_0x0c5964c0(uVar8,uVar6);
    iVar7 = func_0x0c596de8(puVar3);
    iVar9 = puVar3[0xd];
    if (*(char *)((int)puVar3 + 0x51) == '\x02') {
      if (iVar9 == 0) {
        iVar4 = func_0x0c596de8(puVar3[0xe]);
        iVar9 = puVar3[0xe];
        iVar7 = (iVar7 - iVar4) / 2;
        goto LAB_0c5f9408;
      }
      iVar4 = func_0x0c596de8();
      iVar5 = func_0x0c596de8(puVar3[0xe]);
      iVar9 = puVar3[0xd];
      iVar7 = (iVar7 - (iVar4 + iVar5)) / 2;
    }
    else {
      iVar7 = 0x10;
      if (iVar9 == 0) {
        iVar9 = puVar3[0xe];
LAB_0c5f9408:
        uVar6 = 7;
        goto SUB_0c597290;
      }
    }
    uVar6 = 7;
SUB_0c597290:
    puVar3 = (undefined4 *)(*(code *)0x1c02afdd)(iVar9,1,iVar7,uVar6);
    return puVar3;
  }
  iVar9 = FUN_0c89e6e4(uVar6,iVar9,1);
  uStack_9c = 0xffffff;
  if (*(int *)(iVar9 + 0x34) != 0) {
    func_0x0c597000(*(int *)(iVar9 + 0x34),0xffffff,0);
  }
  iVar7 = *(int *)(iVar9 + 0x38);
  if (iVar7 == 0) {
    puVar3 = *(undefined4 **)(iVar9 + 0x40);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (*(char *)(puVar3 + 0xf) == '\x01') {
      uVar6 = puVar3[0xe];
      func_0x0c5966a0(uVar6,0xffffff,0);
      puVar3 = (undefined4 *)(*(code *)0x1c02b969)(uVar6);
      return puVar3;
    }
    if (*(char *)(puVar3 + 0xf) != '\0') {
      return puVar3;
    }
    iVar7 = puVar3[0xd];
  }
SUB_0c5966a0:
  puVar3 = (undefined4 *)(*(code *)0x2c5bb5)(iVar7,uStack_9c,0);
  return puVar3;
}


