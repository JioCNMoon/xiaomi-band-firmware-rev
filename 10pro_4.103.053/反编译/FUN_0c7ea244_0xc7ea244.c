// FUN_0c7ea244 @ 0xc7ea244  (thumb)

void FUN_0c7ea244(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  char cStack_55;
  undefined4 uStack_54;
  int iStack_50;
  undefined1 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((piRam2011230c == (int *)0x0) || ((short)piRam2011230c[5] != 0)) {
    return;
  }
  iVar1 = func_0x0c596998();
  iVar2 = func_0x0c5976f0(param_1);
  piVar8 = *(int **)(iVar2 + 0x18);
  if (iVar1 != 4) {
    return;
  }
  iVar1 = *param_1;
  uStack_44 = CONCAT13(uStack_44._3_1_,0x4788ff);
  if ((iVar1 != 0) && (iVar2 = func_0x0c596e28(iVar1,0x2cdfaf84), iVar2 != 0)) {
    func_0x0c5966a0(iVar1,uStack_44,0);
    FUN_0c8a1904(iVar1);
  }
  uVar7 = *(uint *)piVar8[0xb];
  iVar1 = FUN_0c79f528(((uint *)piVar8[0xb])[1]);
  if (uVar7 < 0x1e) {
    switch(uVar7) {
    case 0:
FUN_0c7ea558:
      FUN_0c8a1664(piVar8[1]);
      iVar2 = FUN_0ca4803c();
      FUN_0c8a1664(piVar8[2]);
      iVar9 = FUN_0ca4803c();
      if ((iVar1 != 10) || (uVar7 != 0)) goto code_r0x0c7ea34a;
      iVar1 = iVar2 * 1000 + iVar9 * 10;
      break;
    case 1:
    case 0xc:
    case 0x1d:
FUN_0c7ea470:
      FUN_0c8a1664(piVar8[1]);
      iVar1 = FUN_0ca4803c();
      FUN_0c8a1664(piVar8[2]);
      iVar2 = FUN_0ca4803c();
      iVar1 = iVar1 * 0xe10 + iVar2 * 0x3c;
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 8:
    case 10:
    case 0x17:
LAB_0c7ea452:
      FUN_0c8a1664(*piVar8);
      iVar1 = FUN_0ca4803c();
      break;
    case 6:
    case 0xd:
FUN_0c7ea4be:
      FUN_0c8a1664(*piVar8);
      iVar1 = FUN_0ca4803c();
      iVar1 = iVar1 * 1000;
      break;
    case 7:
    case 0x14:
LAB_0c7ea49a:
      FUN_0c8a1664(piVar8[1]);
      iVar2 = FUN_0ca4803c();
      FUN_0c8a1664(piVar8[2]);
      iVar1 = FUN_0ca4803c();
      iVar1 = iVar1 + iVar2 * 0x3c;
      break;
    default:
FUN_0c7ea462:
      FUN_0c8a1664(piVar8);
      iVar1 = FUN_0ca4803c();
      break;
    case 0x18:
    case 0x19:
      if (*piVar8 != 0) {
        iVar1 = FUN_0c8a1664();
        if ((((int *)piRam2011230c[4] == (int *)0x0) || (iVar1 == 0)) ||
           (*(int *)piRam2011230c[4] == 0)) {
          FUN_0ca4ef40(3,0,0x2cca5024,0x2cc966e4,0x2cde7ac8);
        }
        else {
          if (uVar7 == 0x18) {
            iVar2 = 2;
          }
          else {
            iVar2 = 3;
          }
          iVar9 = 0;
          piVar8 = piVar8 + 0xc;
          do {
            piVar8 = piVar8 + 1;
            if ((*piVar8 != 0) && (iVar4 = FUN_0ca4eea8(*piVar8,iVar1,0x40), iVar4 == 0)) {
              if (iVar9 == 1) {
                if (uVar7 == 0x18) {
                  iVar1 = 4;
                }
                else {
                  iVar1 = 5;
                }
              }
              else if (iVar9 == 2) {
                if (uVar7 == 0x18) {
                  iVar1 = 4;
                }
                else {
                  iVar1 = 7;
                }
              }
              else if (uVar7 == 0x18) {
                iVar1 = 2;
              }
              else {
                iVar1 = 6;
              }
              goto LAB_0c7ea358;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 != iVar2);
        }
      }
      FUN_0ca4ef40(3,0,0x2cca5048,0x2cc966e4,0x2cde7ae0);
      return;
    }
  }
  else {
    if (0x32 < uVar7) {
      switch(uVar7) {
      case 0x35:
      case 0x36:
      case 0x42:
        goto FUN_0c7ea4be;
      case 0x37:
        goto FUN_0c7ea558;
      case 0x38:
        goto FUN_0c7ea470;
      default:
        goto FUN_0c7ea462;
      }
    }
    uVar5 = 1 << (uVar7 - 0x1e & 0xff);
    if ((uVar5 & 0x160004) != 0) goto LAB_0c7ea452;
    if ((uVar5 & 0x88000) != 0) goto LAB_0c7ea49a;
    if ((uVar5 & 0x4001) == 0) goto FUN_0c7ea462;
    FUN_0c8a1664(piVar8[1]);
    iVar2 = FUN_0ca4803c();
    FUN_0c8a1664(piVar8[2]);
    iVar9 = FUN_0ca4803c();
code_r0x0c7ea34a:
    iVar1 = iVar2 * 1000 + iVar9 * 100;
  }
LAB_0c7ea358:
  piVar8 = (int *)func_0x0c597408(param_1);
  iVar9 = *piVar8;
  uStack_54 = 0;
  iVar2 = piVar8[1];
  (**(code **)(*piRam2011230c + 0xd8))(*piRam2011230c,iVar9,&uStack_54);
  uStack_44 = FUN_0c79f528(iVar2);
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_3c = iVar1;
  if (iVar9 - 0x14U < 2) {
    iStack_40 = 0x12;
    (**(code **)(*piRam2011230c + 0x44))(*piRam2011230c,&uStack_44);
    iStack_40 = 0x13;
    (**(code **)(*piRam2011230c + 0x44))(*piRam2011230c,&uStack_44);
  }
  else {
    if (iVar9 == 0x17) {
      iStack_40 = 0x16;
    }
    else {
      if (iVar9 != 0x28) goto LAB_0c7ea3ac;
      iStack_40 = 0x28;
    }
    (**(code **)(*piRam2011230c + 0x44))(*piRam2011230c,&uStack_44);
  }
LAB_0c7ea3ac:
  uStack_44 = 0;
  iStack_40 = 0;
  iStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_44 = FUN_0c79f528(iVar2);
  iStack_40 = iVar9;
  if (uVar7 == 0x20) {
    iStack_50 = 0;
    iStack_3c = iVar1;
    (**(code **)(*piRam2011230c + 0xec))(*piRam2011230c,uStack_54,0x20,4,&iStack_50);
    if (iStack_50 != iVar1) {
      (**(code **)(*piRam2011230c + 0x48))(*piRam2011230c,&uStack_44);
    }
  }
  else {
    iStack_3c = iVar1;
    (**(code **)(*piRam2011230c + 0x44))(*piRam2011230c,&uStack_44);
  }
  cStack_55 = '\0';
  (**(code **)(*piRam2011230c + 0xe4))(*piRam2011230c,uStack_54,0x4c,&cStack_55);
  if (cStack_55 != '\0') {
    (**(code **)(*piRam2011230c + 0x58))(*piRam2011230c,0x4c);
  }
  iStack_50 = *piVar8;
  uStack_4c = 1;
  uStack_48 = FUN_0c79f528(iVar2);
  (**(code **)(*piRam2011230c + 0x4c))(*piRam2011230c,&iStack_50);
  uVar3 = FUN_0c79f528(iVar2);
  FUN_0c7ee6ec(uVar3,*piRam2011230c);
  if ((char)piRam2011230c[7] != '\0') {
    iVar1 = *piRam2011230c;
    pcVar6 = *(code **)(iVar1 + 0x13c);
    uVar3 = FUN_0c79f528(iVar2);
    (*pcVar6)(iVar1,uVar3);
  }
  (**(code **)(*piRam2011230c + 0x98))(*piRam2011230c,0x200e7868);
  func_0x0c596d60(0xc7e957d,0);
  return;
}


