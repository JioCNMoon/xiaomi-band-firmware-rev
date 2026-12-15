// FUN_0c7eb1a6 @ 0xc7eb1a6  (thumb)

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

void FUN_0c7eb1a6(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  int *piVar13;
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
  
  if (piRam2011230c == (int *)0x0) {
    return;
  }
  (**(code **)(*piRam2011230c + 0x118))();
  iVar8 = piRam2011230c[3];
  puVar12 = (uint *)piRam2011230c[1];
  uVar4 = func_0x0c597210(iVar8,0);
  uVar4 = FUN_0c77e064(iVar8,uVar4);
  iVar8 = piRam2011230c[4];
  uVar11 = *puVar12;
  if (iVar8 == 0) {
    iVar8 = func_0x0c596660(0x4c);
    piRam2011230c[4] = iVar8;
    if (iVar8 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4a134,0x2cc966e4);
      return;
    }
  }
  func_0x0c595e00(iVar8,0,0x4c);
  *(undefined1 *)(iVar8 + 0x30) = 0;
  if ((*(byte *)(iVar8 + 0x44) & 3) != 1) {
    *(byte *)(iVar8 + 0x44) = *(byte *)(iVar8 + 0x44) & 0xfc;
  }
  *(uint **)(iVar8 + 0x2c) = puVar12;
  *(undefined4 *)(iVar8 + 0x24) = uVar4;
  func_0x0c596e18(auStack_80,0,0x2c);
  func_0x0c596e18(auStack_54,0,0x2c);
  piVar13 = piRam2011230c;
  *(undefined2 *)(piRam2011230c + 5) = 0;
  if (uVar11 < 9) {
    if ((uVar11 < 2) || (-1 < (int)((0x134U >> (uVar11 & 0xff)) << 0x1f))) {
LAB_0c7ea7ba:
      *(undefined1 *)((int)piVar13 + 0x16) = 0;
      FUN_0c7e9028(auStack_80,puVar12);
      iVar5 = FUN_0c7e97a8(uVar4,0x2cc760fc,auStack_54);
      *(int *)(iVar8 + 0x20) = iVar5;
      if (iVar5 == 0) {
LAB_0c7eade2:
        FUN_0ca4ef40(3,0,0x2cca5070,0x2cc966e4);
        return;
      }
      func_0x0c596cf0(iVar5,1);
      if (uVar11 < 0x1e) goto LAB_0c7ea76c;
      if (uVar11 < 0x33) {
        uVar9 = 1 << (uVar11 - 0x1e & 0xff);
        if ((uVar9 & 0x160004) != 0) goto LAB_0c7eaa42;
        if ((uVar9 & 0x88000) == 0) {
          if ((uVar9 & 0x4001) == 0) goto FUN_0c7ea864;
          iVar5 = FUN_0c79f528(puVar12[1]);
          if (iVar5 != 10) goto LAB_0c7eaefc;
          goto LAB_0c7eae6e;
        }
        FUN_0c7e9dd8(iVar8,uVar4,auStack_80,1);
        uVar6 = FUN_0c7e9428(uVar11);
        uVar6 = FUN_0c7e97a8(uVar4,uVar6,auStack_80,5);
        *(undefined4 *)(iVar8 + 0x1c) = uVar6;
        if (uVar11 != 0x2d) {
          uVar6 = 0x2cc760fc;
          if (uVar11 == 0x31) {
            uVar6 = 0x2cd054b0;
          }
          goto LAB_0c7ea848;
        }
        goto FUN_0c7eab22;
      }
      switch(uVar11) {
      case 0x35:
      case 0x36:
      case 0x42:
        goto FUN_0c7eab26;
      case 0x37:
        FUN_0c79f528(puVar12[1]);
LAB_0c7eaefc:
        FUN_0c7e9dd8(iVar8,uVar4,auStack_80,2);
        uVar6 = FUN_0c7e9428(uVar11);
        iVar5 = FUN_0c7e97a8(uVar4,uVar6,auStack_80,5);
        *(int *)(iVar8 + 0x1c) = iVar5;
        if (iVar5 != 0) {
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
      FUN_0c7e9028(auStack_80,puVar12);
      iVar5 = FUN_0c7e97a8(uVar4,0x2cc760fc,auStack_54);
      *(int *)(iVar8 + 0x20) = iVar5;
      if (iVar5 == 0) goto LAB_0c7eade2;
      func_0x0c596cf0(iVar5,1);
LAB_0c7ea76c:
      switch(uVar11) {
      case 0:
        iVar5 = FUN_0c79f528(puVar12[1]);
        if (iVar5 == 10) {
          FUN_0c7e9dd8(iVar8,uVar4,auStack_80,3);
          uVar6 = FUN_0c7e9428(0);
          iVar5 = FUN_0c7e97a8(uVar4,uVar6,auStack_80,5);
          *(int *)(iVar8 + 0x1c) = iVar5;
          if (iVar5 != 0) {
            uStack_a4 = 0xffffff;
            uStack_9c = uStack_a4;
            goto SUB_0c5966a0;
          }
        }
        else {
LAB_0c7eae6e:
          FUN_0c7e9dd8(iVar8,uVar4,auStack_80,2);
          uVar6 = FUN_0c7e9428(uVar11);
          iVar5 = FUN_0c7e97a8(uVar4,uVar6,auStack_80,5);
          *(int *)(iVar8 + 0x1c) = iVar5;
          if (iVar5 != 0) {
            uStack_a4 = 0xffffff;
            uStack_9c = uStack_a4;
            goto SUB_0c5966a0;
          }
          if (0x14 < uVar11) {
LAB_0c7eaf3a:
            uVar11 = 1 << (uVar11 - 0x1d & 0xff);
            if ((uVar11 & 0x7008002) == 0) {
              uVar6 = 0x2cd054b0;
              if ((uVar11 & 0x110001) == 0) {
                uVar6 = 0x2cc760fc;
              }
              goto LAB_0c7ea848;
            }
          }
        }
        uVar6 = 0x2cc774f8;
        goto LAB_0c7ea848;
      case 1:
      case 0xc:
      case 0x1d:
FUN_0c7eaaf4:
        FUN_0c7e9dd8(iVar8,uVar4,auStack_80,0);
        uVar6 = FUN_0c7e9428(uVar11);
        uVar6 = FUN_0c7e97a8(uVar4,uVar6,auStack_80,5);
        *(undefined4 *)(iVar8 + 0x1c) = uVar6;
        if (uVar11 < 0x15) {
          switch(uVar11) {
          case 1:
          case 0xc:
            goto FUN_0c7eab22;
          default:
            uVar6 = 0x2cc760fc;
            break;
          case 7:
            uVar6 = 0x2cca506c;
          }
        }
        else {
FUN_0c7eab22:
          uVar6 = 0x2cd054b0;
        }
LAB_0c7ea848:
        uVar6 = FUN_0c7e97a8(uVar4,uVar6,auStack_80,6);
        *(undefined4 *)(iVar8 + 0x10) = uVar6;
        FUN_0c7e9504(uVar4,iVar8,puVar12);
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
        uVar6 = 2;
        goto LAB_0c7eaa44;
      case 7:
      case 0x14:
        FUN_0c7e9dd8(iVar8,uVar4,auStack_80,1);
        uVar6 = FUN_0c7e9428(uVar11);
        uVar6 = FUN_0c7e97a8(uVar4,uVar6,auStack_80,5);
        *(undefined4 *)(iVar8 + 0x1c) = uVar6;
        iVar5 = FUN_0c7e97a8(uVar4,0x2cca50a0,auStack_80,6);
        *(int *)(iVar8 + 0x18) = iVar5;
        if (iVar5 != 0) {
          func_0x0c5964c0(iVar5,0x24);
          uVar4 = 0xc2;
          iVar5 = 0x129;
          iVar8 = *(int *)(iVar8 + 0x18);
          goto SUB_0c597290;
        }
        iVar5 = FUN_0c7e97a8(uVar4,0x2cca506c,auStack_80,6);
        *(int *)(iVar8 + 0x14) = iVar5;
        if (iVar5 != 0) {
          uStack_a0 = 0x4788ff;
          uStack_9c = uStack_a0;
          goto SUB_0c5966a0;
        }
        FUN_0c7e9504(uVar4,iVar8,puVar12);
        break;
      case 0x18:
      case 0x19:
        if (uVar11 == 0x19) {
          uVar6 = 0x150;
        }
        else {
          uVar6 = 0x148;
        }
        uStack_6c = 0xc1;
        uStack_70 = uVar6;
        uVar10 = FUN_0c909348(0x20119fd4);
        *(undefined4 *)(iVar8 + 4) = 0;
        *(undefined4 *)(iVar8 + 8) = 0;
        uStack_5c = 0;
        *(undefined4 *)(iVar8 + 0xc) = 0;
        uStack_68 = CONCAT13(uStack_68._3_1_,0x470000);
        uStack_5f = 2;
        uStack_68 = CONCAT22(uStack_68._2_2_,0x88ff);
        uStack_58 = 0x9b;
        piVar13 = (int *)(iVar8 + 0x30);
        uStack_64 = uVar10;
        do {
          piVar13 = piVar13 + 1;
          iVar5 = *piVar13;
          if (iVar5 == 0) {
            iVar5 = func_0x0c596660(0x40);
            *piVar13 = iVar5;
            if (iVar5 != 0) goto LAB_0c7eab7e;
          }
          else {
LAB_0c7eab7e:
            func_0x0c595e00(iVar5,0,0x40);
          }
        } while ((int *)(iVar8 + 0x3c) != piVar13);
        iVar5 = FUN_0c8a1478(uVar4);
        func_0x0c596f00(iVar5,0xfffffff5,0);
        func_0x0c5964c0(iVar5,uVar6);
        func_0x0c596670(iVar5,0xc1);
        func_0x0c595d58(iVar5,uVar10,0);
        uStack_9c = uStack_68;
        goto SUB_0c5966a0;
      }
    }
  }
  else {
    if (1 < uVar11 - 0x2f) goto LAB_0c7ea7ba;
    FUN_0c7e9028(auStack_80,puVar12);
    iVar5 = FUN_0c7e97a8(uVar4,0x2cc760fc,auStack_54,5);
    *(int *)(iVar8 + 0x20) = iVar5;
    if (iVar5 == 0) goto LAB_0c7eade2;
    func_0x0c596cf0(iVar5,1);
LAB_0c7eaa42:
    uVar6 = 4;
LAB_0c7eaa44:
    FUN_0c7e9714(iVar8,uVar4,auStack_80,uVar6);
    uVar6 = FUN_0c7e9428(uVar11);
    uVar6 = FUN_0c7e97a8(uVar4,uVar6,auStack_80,5);
    *(undefined4 *)(iVar8 + 0x1c) = uVar6;
    FUN_0c7e9504(uVar4,iVar8,puVar12);
  }
FUN_0c7ea864:
  if (*(char *)(iVar8 + 0x33) == '\0') {
    if (*(int *)(iVar8 + 8) != 0) {
      func_0x0c5964b8(*(undefined4 *)(iVar8 + 0x20),1);
      uVar6 = 0x2cc9e1b4;
LAB_0c7ea87a:
      uVar10 = *(undefined4 *)(iVar8 + 0x20);
      uVar6 = FUN_0ca41974(uVar6);
      func_0x0c595c20(uVar10,uVar6);
    }
  }
  else if ((*(char *)(iVar8 + 0x33) == '\x01') && (*(int *)(iVar8 + 8) != 0)) {
    func_0x0c5964b8(*(undefined4 *)(iVar8 + 0x20));
    uVar6 = 0x2cca4e0c;
    goto LAB_0c7ea87a;
  }
  uVar11 = *puVar12;
  if (uVar11 == 0x31) {
    iVar8 = FUN_0ca41974(0x2cc8efe8);
  }
  else if (uVar11 == 0x50) {
    iVar8 = FUN_0ca41974(0x2cc9ed04);
  }
  else if (uVar11 == 0x14) {
FUN_0c7ea89c:
    iVar8 = FUN_0ca41974(0x2cc90730);
  }
  else {
    iVar8 = FUN_0c7a0e3c(0,uVar11,9);
    switch(uVar11) {
    case 6:
    case 0x42:
      iVar8 = FUN_0ca41974(0x2cc94e84);
      break;
    case 7:
      goto FUN_0c7ea89c;
    case 8:
      iVar8 = FUN_0ca41974(0x2cc90468);
      break;
    case 10:
      iVar8 = FUN_0ca41974(0x2cc94adc);
      break;
    case 0xc:
      iVar8 = FUN_0ca41974(0x2cc9623c);
      break;
    case 0xd:
      iVar8 = FUN_0ca41974(0x2cc96250);
      break;
    case 0x28:
      iVar8 = FUN_0ca41974(0x2cca50a4);
    }
  }
  iVar7 = func_0x0c597210(uVar4,0xffffffff);
  iVar5 = func_0x0c596e28(iVar7,0x2cdc461c);
  if (iVar5 == 0) {
    FUN_0ca4ef40(6,0,0x2cca50c4,0x2cc966e4);
  }
  else if (iVar7 != 0) {
    if (*(int *)(iVar7 + 0x38) == 0) {
      return;
    }
    if (iVar8 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4505c,0x2cc45020);
      return;
    }
    cVar1 = func_0x0c596100(iVar7,0,0x27);
    if (cVar1 == '\x01') {
      (*(code *)0x2c5cf9)(iVar7,0);
      return;
    }
    FUN_0c90948c(*(undefined4 *)(iVar7 + 0x38));
    if (*(int *)(iVar7 + 0x34) == 0) {
      uVar11 = 0xca;
    }
    else {
      uVar11 = 0xc5 - *(int *)(*(int *)(iVar7 + 0x34) + 0x44);
      uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
    }
    func_0x0c5964c0(*(undefined4 *)(iVar7 + 0x38),0x200007d1);
    func_0x0c596288(*(undefined4 *)(iVar7 + 0x38),uVar11,0);
    func_0x0c596ca0(*(undefined4 *)(iVar7 + 0x38),3);
    if (iVar8 != 0) {
      func_0x0c595c20(*(undefined4 *)(iVar7 + 0x38),iVar8);
      func_0x0c5974f0(iVar7);
    }
    uVar6 = *(undefined4 *)(iVar7 + 0x38);
    uVar4 = func_0x0c596de8(uVar6);
    func_0x0c5964c0(uVar6,uVar4);
    iVar5 = func_0x0c596de8(iVar7);
    iVar8 = *(int *)(iVar7 + 0x34);
    if (*(char *)(iVar7 + 0x51) == '\x02') {
      if (iVar8 == 0) {
        iVar2 = func_0x0c596de8(*(undefined4 *)(iVar7 + 0x38));
        iVar8 = *(int *)(iVar7 + 0x38);
        iVar5 = (iVar5 - iVar2) / 2;
        goto LAB_0c5f9408;
      }
      iVar2 = func_0x0c596de8();
      iVar3 = func_0x0c596de8(*(undefined4 *)(iVar7 + 0x38));
      iVar8 = *(int *)(iVar7 + 0x34);
      iVar5 = (iVar5 - (iVar2 + iVar3)) / 2;
    }
    else {
      iVar5 = 0x10;
      if (iVar8 == 0) {
        iVar8 = *(int *)(iVar7 + 0x38);
LAB_0c5f9408:
        uVar4 = 7;
        goto SUB_0c597290;
      }
    }
    uVar4 = 7;
SUB_0c597290:
    (*(code *)0x1c02afdd)(iVar8,1,iVar5,uVar4);
    return;
  }
  iVar8 = FUN_0c89e6e4(uVar4,iVar8,1);
  uStack_9c = 0xffffff;
  if (*(int *)(iVar8 + 0x34) != 0) {
    func_0x0c597000(*(int *)(iVar8 + 0x34),0xffffff,0);
  }
  iVar5 = *(int *)(iVar8 + 0x38);
  if (iVar5 == 0) {
    iVar8 = *(int *)(iVar8 + 0x40);
    if (iVar8 == 0) {
      return;
    }
    if (*(char *)(iVar8 + 0x3c) == '\x01') {
      uVar4 = *(undefined4 *)(iVar8 + 0x38);
      func_0x0c5966a0(uVar4,0xffffff,0);
      (*(code *)0x1c02b969)(uVar4);
      return;
    }
    if (*(char *)(iVar8 + 0x3c) != '\0') {
      return;
    }
    iVar5 = *(int *)(iVar8 + 0x34);
  }
SUB_0c5966a0:
  (*(code *)0x2c5bb5)(iVar5,uStack_9c,0);
  return;
}


