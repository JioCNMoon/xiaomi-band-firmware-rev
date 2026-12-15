// FUN_0c354e44 @ 0xc354e44  (thumb)

void FUN_0c354e44(undefined1 *param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  undefined1 *puVar14;
  code *pcVar15;
  undefined4 uVar16;
  uint uVar17;
  uint *puStack_80;
  uint uStack_7c;
  uint *puStack_78;
  undefined1 *puStack_70;
  int iStack_6c;
  undefined1 *puStack_68;
  uint uStack_64;
  uint auStack_60 [5];
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined2 uStack_3c;
  undefined4 uStack_2c;
  
  switch(*param_1) {
  case 0xf:
    uVar3 = param_1[10];
    FUN_0ca4584c(0x20101dec);
    uRam20101dd9 = *(undefined4 *)(param_1 + 4);
    uRam20101ddd = *(undefined2 *)(param_1 + 8);
    uRam20101ddf = uVar3;
    FUN_0ca458a8(0x20101dec);
    FUN_0ca57f88(param_1);
    return;
  case 0x10:
    uStack_64 = (uint)(byte)param_1[10];
    uVar3 = param_1[0xb];
    bVar1 = param_1[0xc];
    FUN_0ca4584c(0x20101dec);
    uVar16 = uRam20101de8;
    for (iVar4 = FUN_0c347f3c(uRam20101de8); iVar4 != 0; iVar4 = FUN_0c347f5c(uVar16,iVar4)) {
      iVar5 = FUN_0c347f80(iVar4);
      uVar6 = FUN_0c3595b4();
      iVar7 = FUN_0ca4ed90(uVar6,param_1 + 4,6);
      if ((iVar7 == 0) && (uVar17 = FUN_0c3595a4(iVar5), uVar17 == 0)) {
        if (iVar5 != 0) {
          if ((uint *)(uint)bVar1 != (uint *)0x0) {
            uStack_64 = uVar17;
            FUN_0ca458a8(0x20101dec);
            uStack_4c = uStack_64;
            uStack_48 = uStack_64;
            uStack_44 = uStack_64;
            uStack_40 = uStack_64;
            uStack_3c = (undefined2)uStack_64;
            FUN_0c347c04(param_1 + 4,&uStack_4c);
            iVar4 = FUN_0c367338(3);
            if (iVar4 != 0) {
              puStack_80 = (uint *)(uint)bVar1;
              FUN_0ca4ef40(3,0,0x2cbfc178,&uStack_4c);
            }
            goto LAB_0c354ebc;
          }
          FUN_0c3599f8(iVar5,uStack_64,uVar3);
        }
        break;
      }
    }
    break;
  default:
    goto LAB_0c354ebc;
  case 0x12:
    puVar14 = param_1 + 4;
    uVar17 = (uint)(byte)param_1[10];
    bVar1 = param_1[0xb];
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    FUN_0c347c04(puVar14,&uStack_4c);
    iVar4 = FUN_0c367338(7);
    if (iVar4 != 0) {
      puStack_80 = &uStack_4c;
      uStack_7c = uVar17;
      puStack_78 = (uint *)(uint)bVar1;
      FUN_0ca4ef40(7,0,0x2cbfc1b4,0x2cd9fe60);
    }
    if ((uint *)(uint)bVar1 != (uint *)0x0) goto LAB_0c354ebc;
    FUN_0ca4584c(0x20101dec);
    uVar16 = uRam20101de8;
    uStack_64 = 0x20101c64;
    iVar4 = FUN_0c347f3c(uRam20101de8);
    while( true ) {
      if (iVar4 == 0) goto LAB_0c354fc4;
      iVar5 = FUN_0c347f80(iVar4);
      uVar6 = FUN_0c3595b4();
      iVar7 = FUN_0ca4ed90(uVar6,puVar14,6);
      if ((iVar7 == 0) && (iVar7 = FUN_0c3595a4(iVar5), iVar7 == 0)) break;
      iVar4 = FUN_0c347f5c(uVar16,iVar4);
    }
    if (iVar5 == 0) goto LAB_0c354fc4;
    uVar11 = FUN_0c359dd0(iVar5,0x10);
    if (uVar17 == uVar11) break;
    if (uVar17 == 0) {
      FUN_0c359db8();
      FUN_0c3595fc(iVar5);
    }
    else {
      FUN_0c359da0(iVar5,0x10);
    }
    puStack_68 = (undefined1 *)&puStack_80;
    iVar4 = FUN_0c367338(7);
    if (iVar4 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfc1e8,0x2cd9fe44);
    }
    iVar5 = 0;
    uVar16 = *(undefined4 *)(uStack_64 + 0x184);
    iVar4 = FUN_0c347f3c(uVar16);
    if (iVar4 == 0) goto LAB_0c35533a;
    do {
      uVar6 = FUN_0c347f80(iVar4);
      iVar7 = FUN_0c359dd0(uVar6,0x10);
      if (iVar7 != 0) {
        iVar5 = iVar5 + 1;
      }
      iVar4 = FUN_0c347f5c(uVar16,iVar4);
    } while (iVar4 != 0);
    if (iVar5 == 0) {
LAB_0c35533a:
      FUN_0c351d70(0);
    }
    else {
      iVar4 = FUN_0c347f3c(uVar16);
      uVar17 = 0;
      if (iVar4 == 0) {
        uVar17 = 0;
      }
      else {
        do {
          while( true ) {
            uVar6 = FUN_0c347f80(iVar4);
            iVar7 = FUN_0c359dd0(uVar6,0x10);
            if (iVar7 != 0) break;
            iVar4 = FUN_0c347f5c(uVar16,iVar4);
            if (iVar4 == 0) goto LAB_0c3552b4;
          }
          FUN_0c359d20(uVar6,&puStack_70 + iVar5 * -0x1a + uVar17 * 0x1a);
          iVar4 = FUN_0c347f5c(uVar16,iVar4);
          uVar17 = uVar17 + 1;
        } while (iVar4 != 0);
LAB_0c3552b4:
        uVar17 = uVar17 & 0xffff;
      }
      FUN_0c351d70(&puStack_70 + iVar5 * -0x1a,uVar17);
    }
    break;
  case 0x13:
    uVar2 = *(ushort *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 4);
    puStack_68 = (undefined1 *)(uint)uVar2;
    FUN_0ca4584c(0x20101dec);
    iVar4 = iVar5;
    if (uVar2 != 0) {
      uVar17 = 0;
      uStack_64 = 0x20101c64;
      puStack_70 = param_1;
      iStack_6c = iVar5;
      do {
        uVar16 = *(undefined4 *)(uStack_64 + 0x184);
        for (iVar4 = FUN_0c347f3c(uVar16); iVar4 != 0; iVar4 = FUN_0c347f5c(uVar16,iVar4)) {
          iVar7 = FUN_0c347f80(iVar4);
          uVar6 = FUN_0c3595b4();
          iVar8 = FUN_0ca4ed90(uVar6,iVar5,6);
          if ((iVar8 == 0) && (iVar8 = FUN_0c3595a4(iVar7), iVar8 == 0)) {
            if (iVar7 != 0) {
              iVar4 = FUN_0c359dd0(iVar7,0x80);
              if (iVar4 != 0) {
                FUN_0c359e08(iVar7);
              }
              FUN_0c359660(iVar7,*(undefined1 *)(iVar5 + 6));
              FUN_0c359de8(iVar7,iVar5 + 8);
              FUN_0c3595d4(iVar7,iVar5 + 8);
              FUN_0c35962c(iVar7,iVar5 + 0x58);
              iVar4 = FUN_0c359878(iVar7);
              if ((iVar4 != 0) && (iVar4 = FUN_0c359dd0(iVar7,0x100), iVar4 == 0)) {
                puVar14 = (undefined1 *)FUN_0ca58054(0x18);
                if (puVar14 == (undefined1 *)0x0) {
                  iVar4 = FUN_0c367338(3);
                  if (iVar4 != 0) {
                    FUN_0ca4ef40(3,0,0x2cbfc200);
                  }
                }
                else {
                  *puVar14 = 5;
                  uVar16 = FUN_0c3595b4(iVar7);
                  *(undefined4 *)(puVar14 + 0x14) = uVar16;
                  puVar14[4] = 1;
                  FUN_0c353318(0xc353811,puVar14);
                }
              }
              FUN_0c347c04(iVar5,auStack_60);
              puVar14 = (undefined1 *)(iVar5 + 0x13);
              puVar12 = &uStack_4c;
              do {
                puVar14 = puVar14 + 1;
                puVar13 = (uint *)((int)puVar12 + 2);
                FUN_0ca46938(puVar12,(int)&uStack_2c + (1 - (int)puVar12),0x2ccbd79c,*puVar14);
                puVar12 = puVar13;
              } while (&uStack_2c != puVar13);
              iVar4 = FUN_0c367338(7);
              if (iVar4 != 0) {
                puStack_78 = &uStack_4c;
                uStack_7c = (uint)*(byte *)(iVar5 + 6);
                puStack_80 = auStack_60;
                FUN_0ca4ef40(7,0,0x2cbfc238,uVar17);
              }
              iVar5 = iVar5 + 0x68;
            }
            break;
          }
        }
        uVar17 = uVar17 + 1;
        param_1 = puStack_70;
        iVar4 = iStack_6c;
      } while ((undefined1 *)uVar17 != puStack_68);
    }
    FUN_0c35382c();
    FUN_0ca57f88(iVar4);
    FUN_0ca458a8(0x20101dec);
    FUN_0ca57f88(param_1);
    return;
  case 0x14:
    FUN_0ca4584c(0x20101dec);
    uVar16 = uRam20101de8;
    uStack_64 = 0x20101c64;
    iVar4 = FUN_0c347f3c(uRam20101de8);
    if (iVar4 != 0) {
      do {
        iVar5 = FUN_0c347f80(iVar4);
        uVar6 = FUN_0c3595b4();
        iVar7 = FUN_0ca4ed90(uVar6,param_1 + 4,6);
        if ((iVar7 == 0) && (iVar7 = FUN_0c3595a4(iVar5), iVar7 == 0)) {
          if (iVar5 == 0) goto LAB_0c354eb6;
          FUN_0ca458a8(0x20101dec);
          iVar4 = *(int *)(uStack_64 + 0x1b0);
          if (iVar4 != 0) {
            uVar16 = *(undefined4 *)(iVar4 + 4);
            uVar17 = iVar4 + 8;
            FUN_0ca4584c(uVar17);
            iVar4 = FUN_0c347f3c(uVar16);
            if (iVar4 != 0) {
              uStack_64 = uVar17;
              do {
                piVar9 = (int *)FUN_0c347f80(iVar4);
                piVar10 = (int *)*piVar9;
                if ((int *)*piVar9 == (int *)0x0) {
                  piVar10 = piVar9;
                }
                if ((piVar9[1] != 0) &&
                   (pcVar15 = *(code **)(piVar9[1] + 0x2c), pcVar15 != (code *)0x0)) {
                  (*pcVar15)(piVar10,param_1 + 4,param_1 + 10,param_1 + 0x1a);
                }
                iVar4 = FUN_0c347f5c(uVar16,iVar4);
                uVar17 = uStack_64;
              } while (iVar4 != 0);
            }
            FUN_0ca458a8(uVar17);
          }
          goto LAB_0c354ebc;
        }
        iVar4 = FUN_0c347f5c(uVar16,iVar4);
      } while (iVar4 != 0);
      FUN_0ca458a8(0x20101dec);
      goto LAB_0c354ebc;
    }
  }
  goto LAB_0c354eb6;
LAB_0c354fc4:
  uVar16 = FUN_0c359650(0);
  FUN_0c35f3cc(0,puVar14,uVar16);
LAB_0c354eb6:
  FUN_0ca458a8(0x20101dec);
LAB_0c354ebc:
  FUN_0ca57f88(param_1);
  return;
}


