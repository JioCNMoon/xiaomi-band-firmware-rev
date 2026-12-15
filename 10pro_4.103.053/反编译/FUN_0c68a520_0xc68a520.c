// FUN_0c68a520 @ 0xc68a520  (thumb)

void FUN_0c68a520(undefined4 *param_1)

{
  uint *puVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  code *pcVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  char cVar12;
  int iVar13;
  undefined4 uStack_4c;
  undefined4 auStack_40 [2];
  undefined4 uStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  piVar8 = piRam201081f0;
  if ((piRam201081f0 == (int *)0x0) || (iVar13 = piRam201081f0[0x10], iVar13 == 0)) {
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
  bVar2 = *(byte *)((int)param_1 + 9);
  uVar9 = (uint)bVar2;
  if (uVar9 < 0x23) {
    cVar12 = *(char *)(uVar9 + 0x2cdce184);
    uRam201081e4._0_2_ = CONCAT11(bVar2,(undefined1)uRam201081e4);
    cVar3 = *(char *)(uVar9 + 0x2cdce160);
    if (param_1[1] == 0) {
      if (cVar12 == '\0') {
        if (cVar3 != '\0') {
          if (piRam201081f0[0xc] == uVar9) goto LAB_0c68a7a2;
          goto LAB_0c68a5cc;
        }
        goto LAB_0c68a61c;
      }
LAB_0c68a730:
      *(char *)(piRam201081f0 + 0xd) = cVar12;
      if (cVar3 == '\0') {
        if (cVar12 == '\x02') {
          iVar13 = FUN_0ca41974(0x2cc5abac);
          uVar9 = 1;
        }
        else if (cVar12 == '\x03') {
          iVar13 = FUN_0ca41974(0x2cc5abdc);
          uVar9 = 2;
        }
        else {
          if (cVar12 != '\x01') {
            if (piVar8[0xc] == (uint)*(byte *)((int)param_1 + 9)) {
              if (cVar12 == '\x05') {
                return;
              }
              iVar13 = piVar8[0xf];
joined_r0x0c68a914:
              if (iVar13 == 0) {
                return;
              }
              func_0x0c596ec8();
              piRam201081f0[0xf] = 0;
              return;
            }
            piVar8[0xc] = (uint)*(byte *)((int)param_1 + 9);
            pcVar7 = *(code **)(iVar13 + 0x2c);
            bVar4 = false;
            if (cVar12 == '\x04') {
              (*pcVar7)(iVar13,4);
              iVar13 = piRam201081f0[0xf];
              goto joined_r0x0c68a914;
            }
            goto LAB_0c68a570;
          }
          iVar13 = FUN_0ca41974(0x2cc5abc4);
          uVar9 = 0;
        }
LAB_0c68a62c:
        if (iVar13 == 0) {
          uVar6 = (uint)*(byte *)((int)param_1 + 9);
          if (piRam201081f0[0xc] == uVar6) {
            if (cVar12 != '\x01') {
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
          iVar10 = func_0x0c5971a8(*(undefined4 *)(*piRam201081f0 + 0x28));
          if ((iVar10 == 0) || (iVar10 = func_0x0c597140(iVar10,iVar13), iVar10 != 0)) {
            iVar10 = *(int *)(*piRam201081f0 + 0x28);
            if (iVar10 == 0) {
              uVar6 = (uint)*(byte *)((int)param_1 + 9);
              if (piRam201081f0[0xc] == uVar6) {
                iStack_2c = 0;
                if (cVar12 != '\x01') {
                  if (piRam201081f0[0xf] == 0) {
                    return;
                  }
                  iStack_2c = iVar10;
                  func_0x0c596ec8();
                  piRam201081f0[0xf] = iStack_2c;
                  return;
                }
                goto LAB_0c68a818;
              }
            }
            else {
              FUN_0c689a64(iVar10,iVar13);
              uVar6 = (uint)*(byte *)((int)param_1 + 9);
              if (piRam201081f0[0xc] == uVar6) {
                iVar13 = piRam201081f0[0xf];
                if (cVar12 == '\x01') goto LAB_0c68a818;
                goto LAB_0c68a7c2;
              }
            }
          }
          else {
            uVar6 = (uint)*(byte *)((int)param_1 + 9);
            if (piRam201081f0[0xc] == uVar6) {
              iStack_2c = 0;
              if (cVar12 != '\x01') {
                if (piRam201081f0[0xf] == 0) {
                  return;
                }
                iStack_2c = iVar10;
                func_0x0c596ec8();
                piRam201081f0[0xf] = iStack_2c;
                return;
              }
              goto LAB_0c68a818;
            }
          }
        }
        iVar13 = piRam201081f0[0x10];
        piRam201081f0[0xc] = uVar6;
        if (3 < uVar9) {
          (**(code **)(iVar13 + 0x2c))(iVar13,1);
          iVar13 = piRam201081f0[0xf];
LAB_0c68a7c2:
          if (iVar13 == 0) {
            return;
          }
          func_0x0c596ec8();
          piRam201081f0[0xf] = 0;
          return;
        }
        (**(code **)(iVar13 + 0x2c))(iVar13,*(undefined1 *)(uVar9 + 0x2cdce15c));
        if (cVar12 == '\x01') {
LAB_0c68a818:
          piVar8 = piRam201081f0;
          if (piRam201081f0[0xf] != 0) {
            return;
          }
          iVar13 = func_0x0c596ed8(0xc68a1f1,5000);
          piVar8[0xf] = iVar13;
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
        piVar8 = piRam201081f0;
        iVar13 = iRam201081e0;
      }
      else {
        if (piVar8[0xc] == (uint)*(byte *)((int)param_1 + 9)) {
          if (cVar12 != '\x01') {
            if (cVar12 != '\x05') goto LAB_0c68a7a2;
            iRam201081e0 = 0;
            iVar13 = iRam201081e0;
            goto LAB_0c68a6ec;
          }
        }
        else {
          piVar8[0xc] = (uint)*(byte *)((int)param_1 + 9);
          pcVar7 = *(code **)(iVar13 + 0x2c);
          if ((byte)(cVar12 - 1) == 4) {
            bVar4 = true;
            goto LAB_0c68a570;
          }
          (*pcVar7)(iVar13,*(undefined1 *)((byte)(cVar12 - 1) + 0x2cdce15c));
          piVar8 = piRam201081f0;
          if (cVar12 != '\x01') goto LAB_0c68a5d8;
        }
        iVar13 = piVar8[0xf];
        if (piVar8[0xf] != 0) {
          func_0x0c596ec8();
          piVar8 = piRam201081f0;
          iRam201081e0 = 0;
          piRam201081f0[0xf] = 0;
          iVar13 = iRam201081e0;
        }
      }
    }
    else {
      uRam201081dc = *param_1;
      iRam201081e0 = param_1[1];
      if (cVar12 != '\0') goto LAB_0c68a730;
      uRam201081dc = *param_1;
      uRam201081e4 = param_1[2];
      iRam201081e0 = param_1[1];
      uRam201081e8 = param_1[3];
      uRam201081ec = param_1[4];
      if (piRam201081f0[0x13] != 0) {
        if (cVar3 == '\0') goto LAB_0c68a61c;
        uVar9 = (uint)*(byte *)((int)param_1 + 9);
        if (piRam201081f0[0xc] == uVar9) goto LAB_0c68a7a2;
LAB_0c68a5cc:
        piRam201081f0[0xc] = uVar9;
        (**(code **)(iVar13 + 0x2c))(iVar13,1);
LAB_0c68a5d8:
        if (piRam201081f0[0xf] != 0) {
          bVar4 = true;
          goto LAB_0c68a6d4;
        }
        goto LAB_0c68a6e4;
      }
      iVar13 = func_0x0c596ed8(0xc68a181,1000);
      piVar8[0x13] = iVar13;
      if (cVar3 == '\0') {
LAB_0c68a61c:
        iVar13 = FUN_0ca41974(0x2cc5ab94);
        uVar9 = 0xff;
        cVar12 = '\0';
        goto LAB_0c68a62c;
      }
      uVar9 = (uint)*(byte *)((int)param_1 + 9);
      piVar8 = piRam201081f0;
      if (piRam201081f0[0xc] != uVar9) {
        iVar13 = piRam201081f0[0x10];
        goto LAB_0c68a5cc;
      }
LAB_0c68a7a2:
      iVar13 = piVar8[0xf];
      if (piVar8[0xf] != 0) {
        func_0x0c596ec8();
        piVar8 = piRam201081f0;
        iRam201081e0 = 0;
        piRam201081f0[0xf] = 0;
        iVar13 = iRam201081e0;
      }
    }
  }
  else {
    uRam201081e4._0_2_ = CONCAT11(bVar2,(undefined1)uRam201081e4);
    if (param_1[1] == 0) {
      *(undefined1 *)(piRam201081f0 + 0xd) = 5;
      uVar9 = (uint)*(byte *)((int)param_1 + 9);
      if (piVar8[0xc] == uVar9) {
        return;
      }
    }
    else {
      uRam201081dc = *param_1;
      puVar1 = (uint *)(piRam201081f0 + 0xc);
      iRam201081e0 = param_1[1];
      *(undefined1 *)(piRam201081f0 + 0xd) = 5;
      uVar9 = (uint)*(byte *)((int)param_1 + 9);
      if (uVar9 == *puVar1) {
        return;
      }
    }
    bVar4 = false;
    piVar8[0xc] = uVar9;
    pcVar7 = *(code **)(iVar13 + 0x2c);
LAB_0c68a570:
    (*pcVar7)(iVar13,1);
    if (!bVar4) {
      return;
    }
    iRam201081e0 = 0;
    piVar8 = piRam201081f0;
    iVar13 = iRam201081e0;
    if (piRam201081f0 == (int *)0x0) goto LAB_0c68a71e;
  }
LAB_0c68a6ec:
  iRam201081e0 = iVar13;
  if (*piVar8 != 0) {
    if (cRam201081d8 != '\0') {
      return;
    }
    cRam201081d8 = 1;
    if (piVar8[1] != 0) {
      func_0x0c5972e8();
    }
    piVar8 = piRam201081f0;
    *(undefined4 *)(*piRam201081f0 + 0x40) = 0;
    *(undefined4 *)(*piVar8 + 0x20) = 0;
    *(undefined4 *)(*piVar8 + 0x24) = 0;
    *(undefined4 *)(*piVar8 + 0x28) = 0;
    iVar13 = piVar8[0x10];
    if (iVar13 != 0) {
      (**(code **)(iVar13 + 0x18))(iVar13,0x201081dc);
      piVar8 = piRam201081f0;
    }
    FUN_0c8a64dc(piVar8[3]);
    piVar8 = piRam201081f0;
    iVar13 = *piRam201081f0;
    *(undefined1 *)(piRam201081f0 + 8) = 0;
    if (*(char *)(iVar13 + 0x48) != '\0') {
      FUN_0c8a9ea4(0x2cc616c4);
      piVar8 = piRam201081f0;
      *(undefined1 *)(*piRam201081f0 + 0x48) = 0;
    }
    if (piVar8[7] != 0) {
      func_0x0c596ec8();
      piVar8 = piRam201081f0;
      piRam201081f0[7] = 0;
    }
    if (piVar8[0xf] != 0) {
      func_0x0c596ec8();
      piVar8 = piRam201081f0;
      piRam201081f0[0xf] = 0;
    }
    if (piVar8[0x13] != 0) {
      func_0x0c596ec8();
      piVar8 = piRam201081f0;
      piRam201081f0[0x13] = 0;
    }
    if (iRam201081e0 == 0) {
      FUN_0ca4ef40(6,0,0x2cc615a0,0x2cc606bc,0x2cdce238,(char)piVar8[0xd],uRam201081e4 >> 8 & 0xff,0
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
      iVar13 = FUN_0c68937c();
      if (iVar13 == 0) {
        FUN_0ca4ef40(3,0,0x2cc5ab30,0x2cc606bc,0x2cdce238);
        return;
      }
      iVar13 = piRam201081f0[0x10];
      if (iVar13 != 0) {
        (**(code **)(iVar13 + 0x28))(iVar13,0,0,uStack_30);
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
        piVar8 = piRam201081f0;
        piRam201081f0[0xe] = 1;
        uVar5 = func_0x0c5965a8(piVar8[1]);
        func_0x0c5963e8(uVar5,0x2cc61558);
        func_0x0c597290(uVar5,2,0,0x20);
        iVar13 = FUN_0c685d90(2);
        iVar10 = *piRam201081f0;
        uVar5 = FUN_0c88ee44(piRam201081f0[1]);
        piVar8 = piRam201081f0;
        *(undefined4 *)(iVar10 + 0x38) = uVar5;
        uVar11 = *(undefined4 *)(*piVar8 + 0x38);
        uVar5 = FUN_0c909348(0x2011a004);
        FUN_0c88eedc(uVar11,uVar5,0x2cc8e008,iRam201081e0);
        uVar11 = *(undefined4 *)(*piRam201081f0 + 0x38);
        uVar5 = FUN_0c909348(0x2011a004);
        FUN_0c88eedc(uVar11,uVar5,0x2cbe8de4,0x2cc5ff28);
        func_0x0c597290(*(undefined4 *)(*piRam201081f0 + 0x38),2,**(undefined4 **)(iVar13 + 4),
                        (*(undefined4 **)(iVar13 + 4))[1]);
        iVar10 = *piRam201081f0;
        uVar5 = func_0x0c597170(piRam201081f0[1]);
        piVar8 = piRam201081f0;
        *(undefined4 *)(iVar10 + 0x34) = uVar5;
        uVar11 = *(undefined4 *)(*piVar8 + 0x34);
        uVar5 = FUN_0c909348(0x20119f8c);
        func_0x0c595d58(uVar11,uVar5,0);
        if (iRam201081e0 < 0x5b) {
          uVar11 = *(undefined4 *)(*piRam201081f0 + 0x34);
          uVar5 = FUN_0ca41974(0x2cc61590);
          func_0x0c595c20(uVar11,uVar5);
          func_0x0c5966a0(*(undefined4 *)(*piRam201081f0 + 0x34),0xff2750,0);
        }
        else {
          uVar11 = *(undefined4 *)(*piRam201081f0 + 0x34);
          uVar5 = FUN_0ca41974(0x2cc61580);
          func_0x0c595c20(uVar11,uVar5);
          func_0x0c5966a0(*(undefined4 *)(*piRam201081f0 + 0x34),0xffffff,0);
        }
        uVar5 = *(undefined4 *)(*piRam201081f0 + 0x34);
        iVar10 = func_0x0c597298(uVar5);
        if (iVar10 == 0) {
          func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdce1c0,0x2cbda5e4);
        }
        else {
          iVar10 = func_0x0c596478();
          func_0x0c5973a8(uVar5,iVar10 + -1);
        }
        iVar10 = func_0x0c596de8(*(undefined4 *)(*piRam201081f0 + 0x38));
        func_0x0c596ac8(*(undefined4 *)(*piRam201081f0 + 0x34),
                        *(undefined4 *)(*piRam201081f0 + 0x38),0xe,-(iVar10 / 2),
                        *(undefined4 *)(*(int *)(iVar13 + 4) + 0xc));
        iVar10 = *piRam201081f0;
        uVar5 = FUN_0c8753e0(piRam201081f0[1]);
        piVar8 = piRam201081f0;
        *(undefined4 *)(iVar10 + 0x3c) = uVar5;
        func_0x0c596248(*(undefined4 *)(*piVar8 + 0x3c),0x148,0x58);
        uStack_4c = CONCAT13(uStack_4c._3_1_,0x1f0000);
        uStack_4c = CONCAT22(uStack_4c._2_2_,0x1f1f);
        FUN_0c87552c(*(undefined4 *)(*piRam201081f0 + 0x3c),uStack_4c);
        uVar11 = *(undefined4 *)(*piRam201081f0 + 0x3c);
        uVar5 = FUN_0ca41974(uRam2cdcba04);
        FUN_0c8755f8(uVar11,0x2cbe8de4,uVar5);
        uVar11 = *(undefined4 *)(*piRam201081f0 + 0x3c);
        uVar5 = FUN_0c909348(0x20119f74);
        func_0x0c595d58(uVar11,uVar5,0);
        FUN_0c875540(*(undefined4 *)(*piRam201081f0 + 0x3c),0xffffff);
        func_0x0c595e50(*(undefined4 *)(*piRam201081f0 + 0x3c),0xc68a095,7,0);
        func_0x0c597290(*(undefined4 *)(*piRam201081f0 + 0x3c),5,
                        *(undefined4 *)(*(int *)(iVar13 + 4) + 0x10),
                        *(undefined4 *)(*(int *)(iVar13 + 4) + 0x14));
        uVar5 = *(undefined4 *)(*piRam201081f0 + 0x3c);
        iVar13 = func_0x0c597298(uVar5);
        if (iVar13 == 0) {
          func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdce1c0,0x2cbda5e4);
        }
        else {
          iVar13 = func_0x0c596478();
          func_0x0c5973a8(uVar5,iVar13 + -1);
        }
        func_0x0c596078(piRam201081f0[1],0);
        iStack_2c = 0;
        uStack_28 = 0;
        uStack_30 = 0;
        FUN_0c8fb0e8(&uStack_30);
        iVar13 = piRam201081f0[0x10];
        if (iVar13 != 0) {
          (**(code **)(iVar13 + 0x28))(iVar13,1,iRam201081e0,auStack_40[0]);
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


