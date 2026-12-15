// FUN_0c61db38 @ 0xc61db38  (thumb)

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

void FUN_0c61db38(int param_1,undefined4 param_2)

{
  uint *puVar1;
  char *pcVar2;
  char cVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  bool bVar15;
  undefined8 uVar16;
  uint uStack_60;
  uint uStack_58;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  
  iVar14 = *(int *)(param_1 + 0xc);
  if (iVar14 == 0) {
    return;
  }
  if (*(char *)(iVar14 + 0x1c) == '\0') {
    return;
  }
  puVar4 = (undefined1 *)func_0x0c595db0(param_2);
  if (puVar4 == (undefined1 *)0x0) {
    return;
  }
  switch(*puVar4) {
  case 1:
    if (*(int *)(puVar4 + 0x104) < 1) {
      return;
    }
    func_0x0c5972e8(*(undefined4 *)(iVar14 + 4));
    *(undefined4 *)(iVar14 + 0x18) = 1;
    uVar5 = func_0x0c595bb0(*(undefined4 *)(iVar14 + 4));
    func_0x0c596248(uVar5,0x150,0x1e0);
    func_0x0c5964b8(uVar5,0x10);
    func_0x0c5964d0(uVar5,0xffffff,0);
    func_0x0c596f60(uVar5,0xff,0);
    func_0x0c595fa8(uVar5,0);
    func_0x0c5975c0(uVar5,0);
    func_0x0c595bc8(uVar5,0);
    func_0x0c596568(uVar5,0);
    func_0x0c595d88(uVar5,0);
    func_0x0c597238(uVar5,0);
    uVar6 = func_0x0c597170(uVar5);
    func_0x0c596248(uVar6,0x130,0x200007d1);
    uStack_58 = uStack_58 & 0xff000000;
    func_0x0c5966a0(uVar6,uStack_58,0);
    uVar7 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar6,uVar7,0);
    func_0x0c595b38(uVar6,2,0);
    uVar7 = FUN_0ca41974(0x2cc4c7cc);
    func_0x0c595c20(uVar6,uVar7);
    func_0x0c597290(uVar6,2,0,0x18);
    uVar7 = func_0x0c595bb0(uVar5);
    func_0x0c5964b8(uVar7,0x10);
    func_0x0c5964d0(uVar7,0xffffff,0);
    func_0x0c596f60(uVar7,0xff,0);
    func_0x0c597288(uVar7,0,0);
    func_0x0c597238(uVar7,0xc,0);
    func_0x0c596248(uVar7,0x110);
    func_0x0c596ac8(uVar7,uVar6,0xe,0,0x26);
    uVar6 = func_0x0c596538(uVar7);
    func_0x0c5971b0(uVar6,0xf4);
    uStack_60 = uStack_60 & 0xff000000;
    func_0x0c5974c8(uVar6,uStack_60);
    func_0x0c597570(uVar6,0xffffff);
    func_0x0c597290(uVar6,9,0,0);
    func_0x0c596fc8(uVar6,puVar4 + 1,*(undefined4 *)(puVar4 + 0x104));
    uVar5 = func_0x0c5965a8(uVar5);
    func_0x0c5963e8(uVar5,0x2cc4c7e0);
    func_0x0c597290(uVar5,5,0,0xfffffffc);
    func_0x0c596cf0(uVar5,2);
    func_0x0c595e50(uVar5,0xc61d925,4,iVar14);
    if (*(int *)(iVar14 + 8) == 0) {
      return;
    }
    *(undefined1 *)(iVar14 + 0xc) = 1;
    FUN_0c8d9ed4(*(int *)(iVar14 + 8),1);
    FUN_0c8d9d04(*(undefined4 *)(iVar14 + 8),2);
    FUN_0c8d9d5c(*(undefined4 *)(iVar14 + 8),2);
    iVar14 = *(int *)(iVar14 + 8);
    iStack_28 = 0x2ce0078c;
    FUN_0ca4ef40(6,0,0x2cccd594,0x2cccc978);
    if ((*(int *)(iVar14 + 0xc) == 90000) ||
       (*(undefined4 *)(iVar14 + 0xc) = 90000, uVar10 = uRam201178e4, piVar13 = piRam201178f8,
       *(char *)(iVar14 + 0x1d) == '\0')) {
      return;
    }
    for (; piVar13 != (int *)0x201178f8; piVar13 = (int *)*piVar13) {
      uVar12 = piVar13[3];
      if ((0 < (int)uVar12) && ((int)uVar10 < (int)uVar12)) {
        uVar10 = uVar12;
      }
    }
    if (uRam201179d8 == uVar10) {
      return;
    }
    if (cRam20117d59 != '\x02') goto LAB_0c8d6e1a;
    uVar12 = uVar10 - uRam201179d8;
    bVar15 = CARRY4(uRam20117be0,uVar12);
    uRam20117be0 = uRam20117be0 + uVar12;
    iRam20117be4 = iRam20117be4 + ((int)uVar12 >> 0x1f) + (uint)bVar15;
    uVar16 = FUN_0c8fad24();
    iVar14 = (int)((ulonglong)uVar16 >> 0x20);
    uVar12 = (uint)uVar16;
    uVar11 = uVar10 + uVar12;
    iVar9 = iVar14 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar12);
    if ((int)((iVar9 - iRam20117be4) - (uint)(uVar11 < uRam20117be0)) < 0 !=
        (SBORROW4(iVar9,iRam20117be4) !=
        SBORROW4(iVar9 - iRam20117be4,(uint)(uVar11 < uRam20117be0)))) {
      uRam20117be0 = uVar11;
      iRam20117be4 = iVar9;
    }
    iVar9 = FUN_0c278a10(0x20117be8);
    cVar3 = cRam20117d59;
    if (iVar9 == 0) {
      if (((int)uVar10 < (int)uRam201179d8) ||
         ((int)((iVar14 - iRam20117be4) - (uint)(uVar12 < uRam20117be0)) < 0 ==
          (SBORROW4(iVar14,iRam20117be4) !=
          SBORROW4(iVar14 - iRam20117be4,(uint)(uVar12 < uRam20117be0))))) goto LAB_0c8d6e1a;
      iRam201179e4 = iRam201179e4 + 1;
      uStack_2c = 0x2ccccc8c;
      uStack_30 = 0x2ce00878;
      iStack_28 = iRam201179e4;
      FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978);
      if (iRam201179e4 == 1) {
        FUN_0c8d6d14(cVar3,2,uRam20117aa0);
      }
    }
    else {
      if ((int)uRam201179d8 < (int)uVar10) goto LAB_0c8d6e1a;
      FUN_0c280a18(0x20117be8);
      if ((int)((iVar14 - iRam20117be4) - (uint)(uVar12 < uRam20117be0)) < 0 ==
          (SBORROW4(iVar14,iRam20117be4) !=
          SBORROW4(iVar14 - iRam20117be4,(uint)(uVar12 < uRam20117be0)))) {
        FUN_0c2789f0(uRam20117810);
        uStack_30 = 0;
        uStack_2c = 0;
        FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,0,0);
        goto LAB_0c8d6e1a;
      }
    }
    FUN_0c2789f0(uRam20117810);
    uStack_30 = 0;
    uStack_2c = 0;
    FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam20117be0 - uVar12,
                 (iRam20117be4 - iVar14) - (uint)(uRam20117be0 < uVar12));
LAB_0c8d6e1a:
    uStack_30 = 0x2ce00858;
    uRam201179d8 = uVar10;
    uStack_2c = uVar10;
    FUN_0ca4ef40(6,0,0x2ccccc9c,0x2cccc978);
    return;
  case 2:
    func_0x0c5972e8(*(undefined4 *)(iVar14 + 4));
    *(undefined2 *)(iVar14 + 0x1a) = 0x100;
    *(undefined1 *)(iVar14 + 0x18) = 1;
    uVar6 = *(undefined4 *)(iVar14 + 4);
    uVar5 = FUN_0ca41974(0x2cc4a2c4);
    FUN_0c5f96d8(uVar6,uVar5,0,0,0);
    iVar9 = FUN_0c5f7db8(*(undefined4 *)(iVar14 + 4));
    if (iVar9 == 0) {
      FUN_0ca4ef40(4,0,0x2cc4c80c,0x2cc4a27c,0x2cdc7088);
    }
    else {
      func_0x0c5963e8(iVar9,0x2cc44ecc);
      func_0x0c597290(iVar9,2,0,0x98);
      FUN_0c5f7dd4(iVar9);
      uVar5 = func_0x0c597170(*(undefined4 *)(iVar14 + 4));
      func_0x0c596248(uVar5,0x144,0x200007d1);
      uStack_3c = CONCAT13(uStack_3c._3_1_,0xffffff);
      func_0x0c5966a0(uVar5,uStack_3c,0);
      uVar6 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(uVar5,uVar6,0);
      func_0x0c596868(uVar5,0xff,0);
      func_0x0c595b38(uVar5,2,0);
      func_0x0c596ca0(uVar5,0);
      func_0x0c597290(uVar5,2,0,0xe6);
      uVar6 = FUN_0ca41974(0x2cc4c82c);
      func_0x0c595c20(uVar5,uVar6);
      uVar6 = func_0x0c597170(*(undefined4 *)(iVar14 + 4));
      func_0x0c596248(uVar6,0x144,0x200007d1);
      uVar7 = FUN_0c909348(0x20119ec0);
      func_0x0c595d58(uVar6,uVar7,0);
      func_0x0c5966a0(uVar6,0x999999,0);
      func_0x0c596868(uVar6,0xff,0);
      func_0x0c595b38(uVar6,2,0);
      func_0x0c596ca0(uVar6,0);
      func_0x0c596ac8(uVar6,uVar5,0xe,0,8);
      uVar5 = FUN_0ca41974(0x2cc4c83c);
      func_0x0c595c20(uVar6,uVar5);
      if (*(int *)(iVar14 + 8) != 0) {
        FUN_0c8d9db4(*(int *)(iVar14 + 8),1);
        iVar9 = *(int *)(iVar14 + 8);
        *(undefined1 *)(iVar14 + 0xc) = 2;
        if (iVar9 != 0) {
          iStack_28 = 0x2ce006c8;
          FUN_0ca4ef40(6,0,0x2cccd5bc,0x2cccc978);
          if ((*(char *)(iVar9 + 0x13) == '\x02') ||
             (*(undefined1 *)(iVar9 + 0x13) = 2, *(char *)(iVar9 + 0x1d) == '\0')) {
            return;
          }
          uRam201179c8 = uRam201178d4;
          cRam201179c4 = cRam201178d0;
          cRam201179c5 = cRam201178d1;
          if (piRam201178f8 != (int *)0x201178f8) {
            bVar15 = true;
            piVar13 = piRam201178f8;
            if (cRam201178d0 == '\0') {
              do {
                if ((char)piVar13[5] != '\0') {
                  cRam201179c5 = (char)piVar13[5] == '\x01';
                }
                uRam201179c8 = uRam201179c8 & piVar13[6] >> 0x20;
                if (!bVar15) {
                  uRam201179c8 = piVar13[6];
                }
                if (*(char *)((int)piVar13 + 0x13) != '\0') {
                  cRam201179c4 = *(char *)((int)piVar13 + 0x13) == '\x01';
                }
                piVar13 = (int *)*piVar13;
                bVar15 = (int *)0x201178f7 < piVar13;
              } while (piVar13 != (int *)0x201178f8);
            }
            else {
              do {
                if ((char)piVar13[5] != '\0') {
                  cRam201179c5 = (char)piVar13[5] == '\x01';
                }
                puVar1 = (uint *)(piVar13 + 6);
                pcVar2 = (char *)((int)piVar13 + 0x13);
                piVar13 = (int *)*piVar13;
                uRam201179c8 = uRam201179c8 & (int)*puVar1 >> 0x20;
                if (!bVar15) {
                  uRam201179c8 = *puVar1;
                }
                if (*pcVar2 != '\0') {
                  cRam201179c4 = '\x01';
                }
                bVar15 = (int *)0x201178f7 < piVar13;
              } while (piVar13 != (int *)0x201178f8);
            }
          }
          FUN_0ca4ef40(6,0,0x2ccccac4,0x2cccc978);
          FUN_0c8d5690(cRam201179c4);
          FUN_0c8d558c(cRam201179c5);
          uVar10 = uRam201179c8;
          if (cRam201179c5 != '\0') {
            return;
          }
          if (cRam2011762c == '\0') {
            iVar14 = FUN_0c8fb9f4();
            if (iVar14 == 0) {
              uVar10 = FUN_0c8fbd80(uVar10);
            }
            uRam20117634 = uVar10;
            if (cRam20117800 != '\0') {
              FUN_0ca4ef40(6,0,0x2cccc748,0x2cccd450);
            }
            cVar3 = cRam20117640;
            uVar10 = uRam20117634;
            if ((cRam20117641 == '\x02') && (cRam20117640 == '\0')) {
              if (-1 < iRam20117644) {
                if (cRam20117800 == '\0') {
                  iVar14 = FUN_0c278a10(0x201176f0);
                }
                else {
                  iStack_28 = 0x2ce0024c;
                  FUN_0ca4ef40(6,0,0x2cccc5e8,0x2cccd450);
                  iVar14 = FUN_0c278a10(0x201176f0);
                }
                if ((iVar14 == 0) || (cRam20117750 == '\0')) {
                  cRam20117758 = cVar3;
                  uRam20117638 = uVar10;
                  cRam20117750 = 1;
                  FUN_0c2789f0(uRam20117628);
                  iVar14 = FUN_0c8fb964();
                  if (iVar14 == 0) {
                    iStack_28 = FUN_0c8fbaa4();
                  }
                  else {
                    iStack_28 = 0x10;
                  }
                  FUN_0c280bc0(0x201176f0,&UNK_0c8d50a5,0,0);
                  return;
                }
                uRam20117638 = uVar10;
                cRam20117758 = cVar3;
              }
              return;
            }
          }
          else {
            uRam201176d4 = uRam201179c8;
            if (cRam20117800 != '\0') {
              FUN_0ca4ef40(6,0,0x2cccc724,0x2cccd450);
              return;
            }
          }
          return;
        }
      }
    }
    break;
  case 3:
    if (*(int *)(iVar14 + 0x10) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar14 + 0x10) = 0;
    }
    if (*(int *)(iVar14 + 4) == 0) {
      FUN_0ca4ef40(6,0,0x2cc4c84c,0x2cc4a27c,0x2cdc7070,iVar14);
    }
    else {
      func_0x0c5972e8();
      *(undefined1 *)(iVar14 + 0x18) = 0;
      *(undefined2 *)(iVar14 + 0x1a) = 0;
      FUN_0ca4ef40(6,0,0x2cc4c884,0x2cc4a27c,0x2cdc7070);
      func_0x0c5974f0(*(undefined4 *)(iVar14 + 4));
      uVar5 = FUN_0c89e6c8(*(undefined4 *)(iVar14 + 4));
      uVar6 = func_0x0c596de8(*(undefined4 *)(iVar14 + 4));
      uVar7 = func_0x0c596fa0(*(undefined4 *)(iVar14 + 4));
      func_0x0c596248(uVar5,uVar6,uVar7);
      func_0x0c596cf0(uVar5,0x10);
      func_0x0c596f60(uVar5,0,0);
      func_0x0c595fa8(uVar5,0,0);
      func_0x0c5975c0(uVar5,0,0);
      func_0x0c595bc8(uVar5,0,0);
      func_0x0c596568(uVar5,0,0);
      func_0x0c595d88(uVar5,0,0);
      uVar6 = func_0x0c5965a8(uVar5);
      func_0x0c5963e8(uVar6,0x2cc4c8bc);
      func_0x0c597290(uVar6,2,0,0x18);
      uVar7 = func_0x0c597170(uVar5);
      func_0x0c596248(uVar7,0x144,0x200007d1);
      uVar8 = FUN_0c909348(0x2011a0e8);
      func_0x0c595d58(uVar7,uVar8,0);
      func_0x0c595b38(uVar7,2,0);
      uVar8 = FUN_0ca41974(0x2cc4c8e4);
      func_0x0c595c20(uVar7,uVar8);
      func_0x0c596ac8(uVar7,uVar6,0xe,0,0x18);
      uVar6 = func_0x0c597170(uVar5);
      func_0x0c596248(uVar6,0x144,0x200007d1);
      uVar8 = FUN_0c909348(0x20119ecc);
      func_0x0c595d58(uVar6,uVar8,0);
      func_0x0c595b38(uVar6,2,0);
      func_0x0c5966a0(uVar6,0xcccccc,0);
      uVar8 = FUN_0ca41974(0x2cc4c658);
      func_0x0c595c20(uVar6,uVar8);
      func_0x0c596ac8(uVar6,uVar7,0xe,0,0xc);
      uVar7 = func_0x0c597170(uVar5);
      func_0x0c596248(uVar7,0x144,0x200007d1);
      uVar8 = FUN_0c909348(0x20119ecc);
      func_0x0c595d58(uVar7,uVar8,0);
      func_0x0c595b38(uVar7,2,0);
      func_0x0c5966a0(uVar7,0xcccccc,0);
      uVar8 = FUN_0ca41974(0x2cc4c8f0);
      func_0x0c595c20(uVar7,uVar8);
      func_0x0c596ac8(uVar7,uVar6,0xe,0,0xc);
      uVar5 = FUN_0c8753e0(uVar5);
      func_0x0c596248(uVar5,0x140,0x58);
      func_0x0c597238(uVar5,100,0);
      func_0x0c5964d0(uVar5,0x4788ff,0);
      func_0x0c596ac8(uVar5,uVar7,0xe,0,0x18);
      func_0x0c595d88(uVar5,4,0);
      uVar6 = FUN_0ca41974(0x2cc4d104);
      FUN_0c8755f8(uVar5,uVar6);
      func_0x0c595e50(uVar5,&UNK_0c61e791,4,iVar14);
      uStack_30 = 0x2cbc4d90;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_3c = 0;
      uStack_2c = 0;
      FUN_0c8fb0e8(&uStack_3c);
      FUN_0c8daab8(0x2cc4ce94);
      if (*(int *)(iVar14 + 8) != 0) {
        *(undefined1 *)(iVar14 + 0xc) = 2;
        FUN_0c8d9ed4();
        FUN_0c8d9d04(*(undefined4 *)(iVar14 + 8),1);
        FUN_0c8d9d5c(*(undefined4 *)(iVar14 + 8),1);
        FUN_0c8d9c34(*(undefined4 *)(iVar14 + 8));
      }
    }
    break;
  case 4:
    func_0x0c5972e8(*(undefined4 *)(iVar14 + 4));
    *(undefined4 *)(iVar14 + 0x18) = 0x10000;
    uVar5 = func_0x0c5965a8(*(undefined4 *)(iVar14 + 4));
    func_0x0c5963e8(uVar5,0x2cc4c908);
    func_0x0c597290(uVar5,2,0,0x94);
    uVar5 = func_0x0c597170(*(undefined4 *)(iVar14 + 4));
    func_0x0c596248(uVar5,0x144,0x200007d1);
    uVar6 = FUN_0c909348(0x2011a0e8);
    func_0x0c595d58(uVar5,uVar6,0);
    func_0x0c5966a0(uVar5,0xffffff,0);
    func_0x0c595b38(uVar5,2,0);
    func_0x0c596ca0(uVar5,0);
    uVar6 = FUN_0ca41974(0x2cc4c92c);
    func_0x0c595c20(uVar5,uVar6);
    func_0x0c597290(uVar5,2,0,0x124);
    FUN_0c8daab8(0x2cc4ce94);
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_3c = 0;
    uStack_30 = 0x2cbf83b4;
    uStack_2c = 0;
    FUN_0c8fb0e8(&uStack_3c);
    if (*(int *)(iVar14 + 8) != 0) {
      *(undefined1 *)(iVar14 + 0xc) = 2;
      FUN_0c8d9ed4(*(int *)(iVar14 + 8),2);
      FUN_0c8d9d04(*(undefined4 *)(iVar14 + 8),2);
      FUN_0c8d9d5c(*(undefined4 *)(iVar14 + 8),1);
      FUN_0c8d9db4(*(undefined4 *)(iVar14 + 8),2);
      FUN_0c8d9cb4(*(undefined4 *)(iVar14 + 8),60000);
    }
    if (*(int *)(iVar14 + 0x10) != 0) {
      func_0x0c596ec8();
    }
    uVar5 = func_0x0c596ed8(0xc61d869,8000,iVar14);
    *(undefined4 *)(iVar14 + 0x10) = uVar5;
    func_0x0c597040(uVar5,1);
  }
  return;
}


