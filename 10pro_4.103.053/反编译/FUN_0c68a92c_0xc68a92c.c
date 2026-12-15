// FUN_0c68a92c @ 0xc68a92c  (thumb)

void FUN_0c68a92c(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  code *pcVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  char cVar13;
  int iVar14;
  undefined4 uStack_4c;
  undefined4 auStack_40 [2];
  undefined4 uStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  if ((piRam201081f0 == (int *)0x0) || ((char)piRam201081f0[0x14] == '\0')) {
    return;
  }
  puVar6 = (undefined4 *)func_0x0c595db0(param_2);
  piVar9 = piRam201081f0;
  if ((puVar6 == (undefined4 *)0x0) || (*(char *)(puVar6 + 2) != '\x02')) {
    return;
  }
  if ((piRam201081f0 == (int *)0x0) || (iVar14 = piRam201081f0[0x10], iVar14 == 0)) {
    uStack_38 = 0x2cdce258;
    FUN_0ca4ef40(3,0,0x2cc61650,0x2cc606bc);
    return;
  }
  if (*piRam201081f0 == 0) {
    return;
  }
  if (*(int *)(*piRam201081f0 + 0x28) == 0) {
    return;
  }
  bVar2 = *(byte *)((int)puVar6 + 9);
  uVar10 = (uint)bVar2;
  if (uVar10 < 0x23) {
    cVar13 = *(char *)(uVar10 + 0x2cdce184);
    uRam201081e4._0_2_ = CONCAT11(bVar2,(undefined1)uRam201081e4);
    cVar3 = *(char *)(uVar10 + 0x2cdce160);
    if (puVar6[1] == 0) {
      if (cVar13 == '\0') {
        if (cVar3 != '\0') {
          if (piRam201081f0[0xc] == uVar10) goto LAB_0c68a7a2;
          goto LAB_0c68a5cc;
        }
        goto LAB_0c68a61c;
      }
LAB_0c68a730:
      *(char *)(piRam201081f0 + 0xd) = cVar13;
      if (cVar3 == '\0') {
        if (cVar13 == '\x02') {
          iVar14 = FUN_0ca41974(0x2cc5abac);
          uVar10 = 1;
        }
        else if (cVar13 == '\x03') {
          iVar14 = FUN_0ca41974(0x2cc5abdc);
          uVar10 = 2;
        }
        else {
          if (cVar13 != '\x01') {
            if (piVar9[0xc] == (uint)*(byte *)((int)puVar6 + 9)) {
              if (cVar13 == '\x05') {
                return;
              }
              iVar14 = piVar9[0xf];
joined_r0x0c68a914:
              if (iVar14 == 0) {
                return;
              }
              func_0x0c596ec8();
              piRam201081f0[0xf] = 0;
              return;
            }
            piVar9[0xc] = (uint)*(byte *)((int)puVar6 + 9);
            pcVar8 = *(code **)(iVar14 + 0x2c);
            bVar4 = false;
            if (cVar13 == '\x04') {
              (*pcVar8)(iVar14,4);
              iVar14 = piRam201081f0[0xf];
              goto joined_r0x0c68a914;
            }
            goto LAB_0c68a570;
          }
          iVar14 = FUN_0ca41974(0x2cc5abc4);
          uVar10 = 0;
        }
LAB_0c68a62c:
        if (iVar14 == 0) {
          uVar7 = (uint)*(byte *)((int)puVar6 + 9);
          if (piRam201081f0[0xc] == uVar7) {
            if (cVar13 != '\x01') {
              if (piRam201081f0[0xf] == 0) {
                return;
              }
              func_0x0c596ec8();
              piRam201081f0[0xf] = 0;
              return;
            }
            goto LAB_0c68a818;
          }
        }
        else {
          iVar11 = func_0x0c5971a8(*(undefined4 *)(*piRam201081f0 + 0x28));
          if ((iVar11 == 0) || (iVar11 = func_0x0c597140(iVar11,iVar14), iVar11 != 0)) {
            iVar11 = *(int *)(*piRam201081f0 + 0x28);
            if (iVar11 == 0) {
              uVar7 = (uint)*(byte *)((int)puVar6 + 9);
              if (piRam201081f0[0xc] == uVar7) {
                iStack_2c = 0;
                if (cVar13 != '\x01') {
                  if (piRam201081f0[0xf] == 0) {
                    return;
                  }
                  iStack_2c = iVar11;
                  func_0x0c596ec8();
                  piRam201081f0[0xf] = iStack_2c;
                  return;
                }
                goto LAB_0c68a818;
              }
            }
            else {
              FUN_0c689a64(iVar11,iVar14);
              uVar7 = (uint)*(byte *)((int)puVar6 + 9);
              if (piRam201081f0[0xc] == uVar7) {
                iVar14 = piRam201081f0[0xf];
                if (cVar13 == '\x01') goto LAB_0c68a818;
                goto LAB_0c68a7c2;
              }
            }
          }
          else {
            uVar7 = (uint)*(byte *)((int)puVar6 + 9);
            if (piRam201081f0[0xc] == uVar7) {
              iStack_2c = 0;
              if (cVar13 != '\x01') {
                if (piRam201081f0[0xf] == 0) {
                  return;
                }
                iStack_2c = iVar11;
                func_0x0c596ec8();
                piRam201081f0[0xf] = iStack_2c;
                return;
              }
              goto LAB_0c68a818;
            }
          }
        }
        iVar14 = piRam201081f0[0x10];
        piRam201081f0[0xc] = uVar7;
        if (3 < uVar10) {
          (**(code **)(iVar14 + 0x2c))(iVar14,1);
          iVar14 = piRam201081f0[0xf];
LAB_0c68a7c2:
          if (iVar14 == 0) {
            return;
          }
          func_0x0c596ec8();
          piRam201081f0[0xf] = 0;
          return;
        }
        (**(code **)(iVar14 + 0x2c))(iVar14,*(undefined1 *)(uVar10 + 0x2cdce15c));
        if (cVar13 == '\x01') {
LAB_0c68a818:
          piVar9 = piRam201081f0;
          if (piRam201081f0[0xf] != 0) {
            return;
          }
          iVar14 = func_0x0c596ed8(0xc68a1f1,5000);
          piVar9[0xf] = iVar14;
          return;
        }
        if (piRam201081f0[0xf] == 0) {
          return;
        }
        bVar4 = false;
LAB_0c68a6d4:
        func_0x0c596ec8();
        piRam201081f0[0xf] = 0;
        if (!bVar4) {
          return;
        }
LAB_0c68a6e4:
        iRam201081e0 = 0;
        piVar9 = piRam201081f0;
        iVar14 = iRam201081e0;
      }
      else {
        if (piVar9[0xc] == (uint)*(byte *)((int)puVar6 + 9)) {
          if (cVar13 != '\x01') {
            if (cVar13 != '\x05') goto LAB_0c68a7a2;
            iRam201081e0 = 0;
            iVar14 = iRam201081e0;
            goto LAB_0c68a6ec;
          }
        }
        else {
          piVar9[0xc] = (uint)*(byte *)((int)puVar6 + 9);
          pcVar8 = *(code **)(iVar14 + 0x2c);
          if ((byte)(cVar13 - 1) == 4) {
            bVar4 = true;
            goto LAB_0c68a570;
          }
          (*pcVar8)(iVar14,*(undefined1 *)((byte)(cVar13 - 1) + 0x2cdce15c));
          piVar9 = piRam201081f0;
          if (cVar13 != '\x01') goto LAB_0c68a5d8;
        }
        iVar14 = piVar9[0xf];
        if (piVar9[0xf] != 0) {
          func_0x0c596ec8();
          piVar9 = piRam201081f0;
          iRam201081e0 = 0;
          piRam201081f0[0xf] = 0;
          iVar14 = iRam201081e0;
        }
      }
    }
    else {
      uRam201081dc = *puVar6;
      iRam201081e0 = puVar6[1];
      if (cVar13 != '\0') goto LAB_0c68a730;
      uRam201081dc = *puVar6;
      uRam201081e4 = puVar6[2];
      iRam201081e0 = puVar6[1];
      uRam201081e8 = puVar6[3];
      uRam201081ec = puVar6[4];
      if (piRam201081f0[0x13] != 0) {
        if (cVar3 == '\0') goto LAB_0c68a61c;
        uVar10 = (uint)*(byte *)((int)puVar6 + 9);
        if (piRam201081f0[0xc] == uVar10) goto LAB_0c68a7a2;
LAB_0c68a5cc:
        piRam201081f0[0xc] = uVar10;
        (**(code **)(iVar14 + 0x2c))(iVar14,1);
LAB_0c68a5d8:
        if (piRam201081f0[0xf] != 0) {
          bVar4 = true;
          goto LAB_0c68a6d4;
        }
        goto LAB_0c68a6e4;
      }
      iVar14 = func_0x0c596ed8(0xc68a181,1000);
      piVar9[0x13] = iVar14;
      if (cVar3 == '\0') {
LAB_0c68a61c:
        iVar14 = FUN_0ca41974(0x2cc5ab94);
        uVar10 = 0xff;
        cVar13 = '\0';
        goto LAB_0c68a62c;
      }
      uVar10 = (uint)*(byte *)((int)puVar6 + 9);
      piVar9 = piRam201081f0;
      if (piRam201081f0[0xc] != uVar10) {
        iVar14 = piRam201081f0[0x10];
        goto LAB_0c68a5cc;
      }
LAB_0c68a7a2:
      iVar14 = piVar9[0xf];
      if (piVar9[0xf] != 0) {
        func_0x0c596ec8();
        piVar9 = piRam201081f0;
        iRam201081e0 = 0;
        piRam201081f0[0xf] = 0;
        iVar14 = iRam201081e0;
      }
    }
  }
  else {
    uRam201081e4._0_2_ = CONCAT11(bVar2,(undefined1)uRam201081e4);
    if (puVar6[1] == 0) {
      *(undefined1 *)(piRam201081f0 + 0xd) = 5;
      uVar10 = (uint)*(byte *)((int)puVar6 + 9);
      if (piVar9[0xc] == uVar10) {
        return;
      }
    }
    else {
      uRam201081dc = *puVar6;
      puVar1 = (uint *)(piRam201081f0 + 0xc);
      iRam201081e0 = puVar6[1];
      *(undefined1 *)(piRam201081f0 + 0xd) = 5;
      uVar10 = (uint)*(byte *)((int)puVar6 + 9);
      if (uVar10 == *puVar1) {
        return;
      }
    }
    bVar4 = false;
    piVar9[0xc] = uVar10;
    pcVar8 = *(code **)(iVar14 + 0x2c);
LAB_0c68a570:
    (*pcVar8)(iVar14,1);
    if (!bVar4) {
      return;
    }
    iRam201081e0 = 0;
    piVar9 = piRam201081f0;
    iVar14 = iRam201081e0;
    if (piRam201081f0 == (int *)0x0) goto LAB_0c68a71e;
  }
LAB_0c68a6ec:
  iRam201081e0 = iVar14;
  if (*piVar9 != 0) {
    if (cRam201081d8 != '\0') {
      return;
    }
    cRam201081d8 = 1;
    if (piVar9[1] != 0) {
      func_0x0c5972e8();
    }
    piVar9 = piRam201081f0;
    *(undefined4 *)(*piRam201081f0 + 0x40) = 0;
    *(undefined4 *)(*piVar9 + 0x20) = 0;
    *(undefined4 *)(*piVar9 + 0x24) = 0;
    *(undefined4 *)(*piVar9 + 0x28) = 0;
    iVar14 = piVar9[0x10];
    if (iVar14 != 0) {
      (**(code **)(iVar14 + 0x18))(iVar14,0x201081dc);
      piVar9 = piRam201081f0;
    }
    FUN_0c8a64dc(piVar9[3]);
    piVar9 = piRam201081f0;
    iVar14 = *piRam201081f0;
    *(undefined1 *)(piRam201081f0 + 8) = 0;
    if (*(char *)(iVar14 + 0x48) != '\0') {
      FUN_0c8a9ea4(0x2cc616c4);
      piVar9 = piRam201081f0;
      *(undefined1 *)(*piRam201081f0 + 0x48) = 0;
    }
    if (piVar9[7] != 0) {
      func_0x0c596ec8();
      piVar9 = piRam201081f0;
      piRam201081f0[7] = 0;
    }
    if (piVar9[0xf] != 0) {
      func_0x0c596ec8();
      piVar9 = piRam201081f0;
      piRam201081f0[0xf] = 0;
    }
    if (piVar9[0x13] != 0) {
      func_0x0c596ec8();
      piVar9 = piRam201081f0;
      piRam201081f0[0x13] = 0;
    }
    if (iRam201081e0 == 0) {
      FUN_0ca4ef40(6,0,0x2cc615a0,0x2cc606bc,0x2cdce238,(char)piVar9[0xd],uRam201081e4 >> 8 & 0xff,0
                  );
      FUN_0c689210(&uStack_30);
      switch((char)piRam201081f0[0xd]) {
      case '\x01':
        FUN_0ca41974(0x2cc5aaf4);
        break;
      case '\x02':
        FUN_0ca41974(0x2cc5ab1c);
        break;
      case '\x03':
        FUN_0ca41974(0x2cc5ab08);
        break;
      case '\x04':
        FUN_0ca41974(0x2cc61520);
        break;
      default:
        FUN_0ca41974(uRam2cdcb9dc);
      }
      piRam201081f0[0xe] = 2;
      iVar14 = FUN_0c68937c();
      if (iVar14 == 0) {
        FUN_0ca4ef40(3,0,0x2cc5ab30,0x2cc606bc,0x2cdce238);
        return;
      }
      iVar14 = piRam201081f0[0x10];
      if (iVar14 != 0) {
        (**(code **)(iVar14 + 0x28))(iVar14,0,0,uStack_30);
        (**(code **)(piRam201081f0[0x10] + 0x20))(piRam201081f0[0x10],6);
                    /* WARNING: Could not recover jumptable at 0x0c689fe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(piRam201081f0[0x10] + 0x1c))(piRam201081f0[0x10],8);
        return;
      }
    }
    else {
      FUN_0c687b48(uRam201081dc,0);
      if (piRam201081f0 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc61534,0x2cc606bc,0x2cdce1d8);
      }
      else {
        FUN_0c689210(auStack_40);
        piVar9 = piRam201081f0;
        piRam201081f0[0xe] = 1;
        uVar5 = func_0x0c5965a8(piVar9[1]);
        func_0x0c5963e8(uVar5,0x2cc61558);
        func_0x0c597290(uVar5,2,0,0x20);
        iVar14 = FUN_0c685d90(2);
        iVar11 = *piRam201081f0;
        uVar5 = FUN_0c88ee44(piRam201081f0[1]);
        piVar9 = piRam201081f0;
        *(undefined4 *)(iVar11 + 0x38) = uVar5;
        uVar12 = *(undefined4 *)(*piVar9 + 0x38);
        uVar5 = FUN_0c909348(0x2011a004);
        FUN_0c88eedc(uVar12,uVar5,0x2cc8e008,iRam201081e0);
        uVar12 = *(undefined4 *)(*piRam201081f0 + 0x38);
        uVar5 = FUN_0c909348(0x2011a004);
        FUN_0c88eedc(uVar12,uVar5,0x2cbe8de4,0x2cc5ff28);
        func_0x0c597290(*(undefined4 *)(*piRam201081f0 + 0x38),2,**(undefined4 **)(iVar14 + 4),
                        (*(undefined4 **)(iVar14 + 4))[1]);
        iVar11 = *piRam201081f0;
        uVar5 = func_0x0c597170(piRam201081f0[1]);
        piVar9 = piRam201081f0;
        *(undefined4 *)(iVar11 + 0x34) = uVar5;
        uVar12 = *(undefined4 *)(*piVar9 + 0x34);
        uVar5 = FUN_0c909348(0x20119f8c);
        func_0x0c595d58(uVar12,uVar5,0);
        if (iRam201081e0 < 0x5b) {
          uVar12 = *(undefined4 *)(*piRam201081f0 + 0x34);
          uVar5 = FUN_0ca41974(0x2cc61590);
          func_0x0c595c20(uVar12,uVar5);
          func_0x0c5966a0(*(undefined4 *)(*piRam201081f0 + 0x34),0xff2750,0);
        }
        else {
          uVar12 = *(undefined4 *)(*piRam201081f0 + 0x34);
          uVar5 = FUN_0ca41974(0x2cc61580);
          func_0x0c595c20(uVar12,uVar5);
          func_0x0c5966a0(*(undefined4 *)(*piRam201081f0 + 0x34),0xffffff,0);
        }
        uVar5 = *(undefined4 *)(*piRam201081f0 + 0x34);
        iVar11 = func_0x0c597298(uVar5);
        if (iVar11 == 0) {
          func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdce1c0,0x2cbda5e4);
        }
        else {
          iVar11 = func_0x0c596478();
          func_0x0c5973a8(uVar5,iVar11 + -1);
        }
        iVar11 = func_0x0c596de8(*(undefined4 *)(*piRam201081f0 + 0x38));
        func_0x0c596ac8(*(undefined4 *)(*piRam201081f0 + 0x34),
                        *(undefined4 *)(*piRam201081f0 + 0x38),0xe,-(iVar11 / 2),
                        *(undefined4 *)(*(int *)(iVar14 + 4) + 0xc));
        iVar11 = *piRam201081f0;
        uVar5 = FUN_0c8753e0(piRam201081f0[1]);
        piVar9 = piRam201081f0;
        *(undefined4 *)(iVar11 + 0x3c) = uVar5;
        func_0x0c596248(*(undefined4 *)(*piVar9 + 0x3c),0x148,0x58);
        uStack_4c = CONCAT13(uStack_4c._3_1_,0x1f0000);
        uStack_4c = CONCAT22(uStack_4c._2_2_,0x1f1f);
        FUN_0c87552c(*(undefined4 *)(*piRam201081f0 + 0x3c),uStack_4c);
        uVar12 = *(undefined4 *)(*piRam201081f0 + 0x3c);
        uVar5 = FUN_0ca41974(uRam2cdcba04);
        FUN_0c8755f8(uVar12,0x2cbe8de4,uVar5);
        uVar12 = *(undefined4 *)(*piRam201081f0 + 0x3c);
        uVar5 = FUN_0c909348(0x20119f74);
        func_0x0c595d58(uVar12,uVar5,0);
        FUN_0c875540(*(undefined4 *)(*piRam201081f0 + 0x3c),0xffffff);
        func_0x0c595e50(*(undefined4 *)(*piRam201081f0 + 0x3c),0xc68a095,7,0);
        func_0x0c597290(*(undefined4 *)(*piRam201081f0 + 0x3c),5,
                        *(undefined4 *)(*(int *)(iVar14 + 4) + 0x10),
                        *(undefined4 *)(*(int *)(iVar14 + 4) + 0x14));
        uVar5 = *(undefined4 *)(*piRam201081f0 + 0x3c);
        iVar14 = func_0x0c597298(uVar5);
        if (iVar14 == 0) {
          func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdce1c0,0x2cbda5e4);
        }
        else {
          iVar14 = func_0x0c596478();
          func_0x0c5973a8(uVar5,iVar14 + -1);
        }
        func_0x0c596078(piRam201081f0[1],0);
        iStack_2c = 0;
        uStack_28 = 0;
        uStack_30 = 0;
        FUN_0c8fb0e8(&uStack_30);
        iVar14 = piRam201081f0[0x10];
        if (iVar14 != 0) {
          (**(code **)(iVar14 + 0x28))(iVar14,1,iRam201081e0,auStack_40[0]);
          (**(code **)(piRam201081f0[0x10] + 0x20))(piRam201081f0[0x10],6);
          (**(code **)(piRam201081f0[0x10] + 0x1c))(piRam201081f0[0x10],7);
        }
      }
    }
    return;
  }
LAB_0c68a71e:
  uStack_38 = 0x2cdce244;
  FUN_0ca4ef40(3,0,0x2cc615d8,0x2cc606bc);
  return;
}


