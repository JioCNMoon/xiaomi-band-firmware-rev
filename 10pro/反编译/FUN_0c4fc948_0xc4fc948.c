// FUN_0c4fc948 @ 0xc4fc948  (thumb)

void FUN_0c4fc948(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  
  if (cRam201171b5 != '\0') {
    return;
  }
  iVar1 = func_0x0c4c8210();
  iVar2 = func_0x0c4c79e0(param_1);
  piVar9 = *(int **)(iVar2 + 0x18);
  if (iVar1 != 4) {
    return;
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar2 = func_0x0c4c86d8(iVar1,0x2cdba910);
    if (iVar2 == 0) {
      func_0x0c4c86d8(iVar1,0x2cdb9d6c);
    }
    else {
      func_0x0c4c8a70(iVar1,0x277af7,0);
      FUN_0c9a7cdc(iVar1);
    }
  }
  uVar8 = *(uint *)piVar9[9];
  iVar1 = *(int *)((uint *)piVar9[9])[1];
  if (uVar8 < 0x20) {
    switch(uVar8) {
    case 0:
      FUN_0c9a7a18(piVar9[1]);
      iVar2 = FUN_0c12bcd8();
      FUN_0c9a7a18(piVar9[2]);
      iVar10 = FUN_0c12bcd8();
      if (iVar1 == 10) {
        iVar2 = iVar2 * 1000 + iVar10 * 10;
        goto LAB_0c4fca0e;
      }
      break;
    case 1:
    case 0xe:
    case 0x1f:
LAB_0c4fcaca:
      FUN_0c9a7a18(piVar9[1]);
      iVar2 = FUN_0c12bcd8();
      FUN_0c9a7a18(piVar9[2]);
      iVar10 = FUN_0c12bcd8();
      iVar2 = iVar2 * 0xe10 + iVar10 * 0x3c;
      goto LAB_0c4fca0e;
    case 2:
    case 3:
    case 4:
    case 5:
    case 10:
    case 0xc:
    case 0x19:
LAB_0c4fca00:
      FUN_0c9a7a18(*piVar9);
      iVar2 = FUN_0c12bcd8();
      goto LAB_0c4fca0e;
    case 6:
    case 7:
    case 0xf:
code_r0x0c4fcab4:
      FUN_0c9a7a18(*piVar9);
      iVar2 = FUN_0c12bcd8();
      iVar2 = iVar2 * 1000;
      goto LAB_0c4fca0e;
    default:
LAB_0c4fca98:
      iVar2 = FUN_0c988b98(piVar9);
      goto LAB_0c4fca0e;
    case 9:
    case 0x16:
LAB_0c4fcaf4:
      FUN_0c9a7a18(piVar9[1]);
      iVar10 = FUN_0c12bcd8();
      FUN_0c9a7a18(piVar9[2]);
      iVar2 = FUN_0c12bcd8();
      iVar2 = iVar2 + iVar10 * 0x3c;
      goto LAB_0c4fca0e;
    case 0x1a:
    case 0x1b:
      if (*piVar9 == 0) {
code_r0x0c4fcbda:
        FUN_0c130d20(3,0x2cbbf164,0x2cb7aa24,0x2cd2bd04);
        return;
      }
      iVar2 = FUN_0c9a7a18();
      if (((piRam201171ac == (int *)0x0) || (iVar2 == 0)) || (*piRam201171ac == 0)) {
        FUN_0c130d20(3,0x2cbbf140,0x2cb7aa24,0x2cd2bcec);
        goto code_r0x0c4fcbda;
      }
      iVar10 = FUN_0c4f92a4(uVar8);
      if (iVar10 == 0) goto code_r0x0c4fcbda;
      if ((piVar9[0xb] == 0) || (iVar10 = FUN_0c130c48(piVar9[0xb],iVar2,0x40), iVar10 != 0)) {
        uVar6 = FUN_0c4f92a4(uVar8);
        if (uVar6 < 2) goto code_r0x0c4fcbda;
        if ((piVar9[0xc] == 0) || (iVar10 = FUN_0c130c48(piVar9[0xc],iVar2,0x40), iVar10 != 0)) {
          uVar6 = FUN_0c4f92a4(uVar8);
          if (uVar6 < 3) goto code_r0x0c4fcbda;
          if ((piVar9[0xd] == 0) || (iVar10 = FUN_0c130c48(piVar9[0xd],iVar2,0x40), iVar10 != 0)) {
            uVar6 = FUN_0c4f92a4(uVar8);
            if ((3 < uVar6) &&
               ((piVar9[0xe] == 0 || (iVar10 = FUN_0c130c48(piVar9[0xe],iVar2,0x40), iVar10 != 0))))
            {
              piVar9 = piVar9 + 0xe;
              for (uVar6 = 4; uVar5 = FUN_0c4f92a4(uVar8), uVar6 < uVar5; uVar6 = uVar6 + 1) {
                piVar9 = piVar9 + 1;
                if ((*piVar9 != 0) && (iVar10 = FUN_0c130c48(*piVar9,iVar2,0x40), iVar10 == 0)) {
                  if (uVar6 == 2) goto code_r0x0c4fcd10;
                  break;
                }
              }
            }
            goto code_r0x0c4fcbda;
          }
code_r0x0c4fcd10:
          if (uVar8 == 0x1a) goto code_r0x0c4fcd42;
        }
        else if (uVar8 == 0x1a) {
          iVar2 = FUN_0c4f92a4(0x1a);
          if (iVar2 == 2) {
code_r0x0c4fcd42:
            iVar2 = 4;
            goto LAB_0c4fca0e;
          }
          goto code_r0x0c4fcd3e;
        }
      }
      else if (uVar8 == 0x1a) {
        iVar2 = FUN_0c4f92a4(0x1a);
        if (iVar2 != 2) {
          iVar2 = 1;
          goto LAB_0c4fca0e;
        }
code_r0x0c4fcd3e:
        iVar2 = 2;
        goto LAB_0c4fca0e;
      }
      iVar2 = 5;
      goto LAB_0c4fca0e;
    }
  }
  else {
    if (uVar8 < 0x2f) {
      uVar6 = 1 << (uVar8 - 0x20 & 0xff);
      if ((uVar6 & 0x5808) != 0) goto LAB_0c4fca00;
      if ((uVar6 & 0x2200) != 0) goto LAB_0c4fcaf4;
      if ((uVar6 & 0x101) == 0) goto LAB_0c4fca98;
    }
    else if (uVar8 != 0x33) {
      if (uVar8 < 0x34) {
        if (uVar8 - 0x31 < 2) goto code_r0x0c4fcab4;
      }
      else if (uVar8 == 0x34) goto LAB_0c4fcaca;
      goto LAB_0c4fca98;
    }
    FUN_0c9a7a18(piVar9[1]);
    iVar2 = FUN_0c12bcd8();
    FUN_0c9a7a18(piVar9[2]);
    iVar10 = FUN_0c12bcd8();
  }
  iVar2 = iVar2 * 1000 + iVar10 * 100;
LAB_0c4fca0e:
  piVar9 = (int *)func_0x0c4c8310(param_1);
  puVar7 = (undefined4 *)piVar9[1];
  iVar10 = *piVar9;
  uVar11 = puVar7[7];
  uVar3 = FUN_0c4f7738(uVar11,iVar10);
  uVar4 = *puVar7;
  if (iVar10 - 0x16U < 2) {
    FUN_0c4f8750(uVar4,uVar11,0x14,iVar2);
    FUN_0c4f8750(uVar4,uVar11,0x15,iVar2);
    uVar4 = *puVar7;
  }
  else if (iVar10 == 0x19) {
    FUN_0c4f8750(uVar4,uVar11,0x18,iVar2);
    uVar4 = *puVar7;
  }
  FUN_0c4f8750(uVar4,uVar11,iVar10,iVar2);
  iVar10 = FUN_0c4f7726(uVar3,0x3a);
  if (iVar10 != 0) {
    FUN_0c4f85b8(puVar7,0x3a);
  }
  FUN_0c4f8640(*puVar7,puVar7[7],*piVar9,1);
  Set_Connectionless_Slave_Broadcast_Receive(*puVar7);
  if (cRam201172b9 != '\0') {
    FUN_0c4d233c(*puVar7);
  }
  if ((uVar8 == 7) && (iVar1 == 0xd0)) {
    FUN_0c4f8750(0xd0,uVar11,6,iVar2);
  }
  FUN_0c981584(0xf0006,0x200d7e64,1);
  FUN_0c4ca728(0xc);
  return;
}


