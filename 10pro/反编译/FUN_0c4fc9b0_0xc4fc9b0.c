// FUN_0c4fc9b0 @ 0xc4fc9b0  (thumb)

void FUN_0c4fc9b0(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  int iVar8;
  undefined4 uVar9;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    if (unaff_r8 < 0x2f) {
      uVar6 = 1 << (unaff_r8 - 0x20 & 0xff);
      if ((uVar6 & 0x5808) != 0) goto LAB_0c4fca00;
      if ((uVar6 & 0x2200) != 0) goto LAB_0c4fcaf4;
      if ((uVar6 & 0x101) == 0) goto LAB_0c4fca98;
    }
    else if (unaff_r8 != 0x33) {
      if (unaff_r8 < 0x34) {
        if (unaff_r8 - 0x31 < 2) goto code_r0x0c4fcab4;
      }
      else if (unaff_r8 == 0x34) goto LAB_0c4fcaca;
      goto LAB_0c4fca98;
    }
    FUN_0c9a7a18(unaff_r9[1]);
    iVar4 = FUN_0c12bcd8();
    FUN_0c9a7a18(unaff_r9[2]);
    iVar8 = FUN_0c12bcd8();
  }
  else {
    switch(unaff_r8) {
    case 0:
      FUN_0c9a7a18(unaff_r9[1]);
      iVar4 = FUN_0c12bcd8();
      FUN_0c9a7a18(unaff_r9[2]);
      iVar8 = FUN_0c12bcd8();
      if (unaff_r7[1] == 10) {
        iVar4 = iVar4 * 1000 + iVar8 * 10;
        goto LAB_0c4fca0e;
      }
      break;
    case 1:
    case 0xe:
    case 0x1f:
LAB_0c4fcaca:
      FUN_0c9a7a18(unaff_r9[1]);
      iVar4 = FUN_0c12bcd8();
      FUN_0c9a7a18(unaff_r9[2]);
      iVar8 = FUN_0c12bcd8();
      iVar4 = iVar4 * 0xe10 + iVar8 * 0x3c;
      goto LAB_0c4fca0e;
    case 2:
    case 3:
    case 4:
    case 5:
    case 10:
    case 0xc:
    case 0x19:
LAB_0c4fca00:
      FUN_0c9a7a18(*unaff_r9);
      iVar4 = FUN_0c12bcd8();
      goto LAB_0c4fca0e;
    case 6:
    case 7:
    case 0xf:
code_r0x0c4fcab4:
      FUN_0c9a7a18(*unaff_r9);
      iVar4 = FUN_0c12bcd8();
      iVar4 = iVar4 * 1000;
      goto LAB_0c4fca0e;
    default:
LAB_0c4fca98:
      iVar4 = FUN_0c988b98();
      goto LAB_0c4fca0e;
    case 9:
    case 0x16:
LAB_0c4fcaf4:
      FUN_0c9a7a18(unaff_r9[1]);
      iVar8 = FUN_0c12bcd8();
      FUN_0c9a7a18(unaff_r9[2]);
      iVar4 = FUN_0c12bcd8();
      iVar4 = iVar4 + iVar8 * 0x3c;
      goto LAB_0c4fca0e;
    case 0x1a:
    case 0x1b:
      if (*unaff_r9 == 0) {
LAB_0c4fc956:
        FUN_0c130d20(3,0x2cbbf164,0x2cb7aa24,0x2cd2bd04);
        return;
      }
      iVar4 = FUN_0c9a7a18();
      if (((piRam201171ac == (int *)0x0) || (iVar4 == 0)) || (*piRam201171ac == 0)) {
        FUN_0c130d20(3,0x2cbbf140,0x2cb7aa24,0x2cd2bcec);
        goto LAB_0c4fc956;
      }
      iVar8 = FUN_0c4f92a4();
      if (iVar8 == 0) goto LAB_0c4fc956;
      if ((unaff_r9[0xb] == 0) || (iVar8 = FUN_0c130c48(unaff_r9[0xb],iVar4,0x40), iVar8 != 0)) {
        uVar6 = FUN_0c4f92a4();
        if (uVar6 < 2) goto LAB_0c4fc956;
        if ((unaff_r9[0xc] == 0) || (iVar8 = FUN_0c130c48(unaff_r9[0xc],iVar4,0x40), iVar8 != 0)) {
          uVar6 = FUN_0c4f92a4();
          if (uVar6 < 3) goto LAB_0c4fc956;
          if ((unaff_r9[0xd] == 0) || (iVar8 = FUN_0c130c48(unaff_r9[0xd],iVar4,0x40), iVar8 != 0))
          {
            uVar6 = FUN_0c4f92a4();
            if ((3 < uVar6) &&
               ((unaff_r9[0xe] == 0 || (iVar8 = FUN_0c130c48(unaff_r9[0xe],iVar4,0x40), iVar8 != 0))
               )) {
              piVar1 = unaff_r9 + 0xe;
              for (uVar6 = 4; uVar5 = FUN_0c4f92a4(), uVar6 < uVar5; uVar6 = uVar6 + 1) {
                piVar1 = piVar1 + 1;
                if ((*piVar1 != 0) && (iVar8 = FUN_0c130c48(*piVar1,iVar4,0x40), iVar8 == 0)) {
                  if (uVar6 == 2) goto code_r0x0c4fcd10;
                  break;
                }
              }
            }
            goto LAB_0c4fc956;
          }
code_r0x0c4fcd10:
          if (unaff_r8 == 0x1a) goto code_r0x0c4fcd42;
        }
        else if (unaff_r8 == 0x1a) {
          iVar4 = FUN_0c4f92a4();
          if (iVar4 == 2) {
code_r0x0c4fcd42:
            iVar4 = 4;
            goto LAB_0c4fca0e;
          }
          goto code_r0x0c4fcd3e;
        }
      }
      else if (unaff_r8 == 0x1a) {
        iVar4 = FUN_0c4f92a4();
        if (iVar4 != 2) {
          iVar4 = 1;
          goto LAB_0c4fca0e;
        }
code_r0x0c4fcd3e:
        iVar4 = 2;
        goto LAB_0c4fca0e;
      }
      iVar4 = 5;
      goto LAB_0c4fca0e;
    }
  }
  iVar4 = iVar4 * 1000 + iVar8 * 100;
LAB_0c4fca0e:
  piVar1 = (int *)func_0x0c4c8310();
  puVar7 = (undefined4 *)piVar1[1];
  iVar8 = *piVar1;
  uVar9 = puVar7[7];
  uVar2 = FUN_0c4f7738(uVar9,iVar8);
  uVar3 = *puVar7;
  if (iVar8 - 0x16U < 2) {
    *unaff_r7 = uVar3;
    FUN_0c4f8750(uVar3,uVar9,0x14,iVar4);
    FUN_0c4f8750(*unaff_r7,uVar9,0x15,iVar4);
    uVar3 = *puVar7;
  }
  else if (iVar8 == 0x19) {
    FUN_0c4f8750(uVar3,uVar9,0x18,iVar4);
    uVar3 = *puVar7;
  }
  FUN_0c4f8750(uVar3,uVar9,iVar8,iVar4);
  iVar8 = FUN_0c4f7726(uVar2,0x3a);
  if (iVar8 != 0) {
    FUN_0c4f85b8(puVar7,0x3a);
  }
  FUN_0c4f8640(*puVar7,puVar7[7],*piVar1,1);
  Set_Connectionless_Slave_Broadcast_Receive(*puVar7);
  if (cRam201172b9 != '\0') {
    FUN_0c4d233c(*puVar7);
  }
  if ((unaff_r8 == 7) && (unaff_r7[1] == 0xd0)) {
    FUN_0c4f8750(0xd0,uVar9,6,iVar4);
  }
  FUN_0c981584(0xf0006,0x200d7e64,1);
  FUN_0c4ca728(0xc);
  return;
}


