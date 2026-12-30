// FUN_0c3177d0 @ 0xc3177d0  (thumb)

int * FUN_0c3177d0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 uVar10;
  byte *pbVar11;
  byte *pbVar12;
  ushort *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  undefined8 uVar18;
  
  pbVar12 = (byte *)param_3[1];
  if (((param_1 == 0) || (iVar16 = param_3[2], (byte *)(iVar16 + -2) < pbVar12)) ||
     (puVar1 = (undefined4 *)subscribeBaromteter(*param_3), puVar1 == (undefined4 *)0x0))
  goto LAB_0c317990;
  iVar9 = 6;
  pbVar11 = (byte *)0x2c6f7e4c;
  puVar14 = (undefined4 *)(uint)(byte)(*pbVar12 - 1);
  do {
    if (*pbVar12 < *pbVar11) break;
    iVar9 = iVar9 + -1;
    puVar14 = (undefined4 *)((int)puVar14 - (uint)pbVar11[1] & 0xff);
    pbVar11 = pbVar11 + 2;
  } while (iVar9 != 0);
  if (puVar14 < (undefined4 *)0x42) {
    if (puVar14 == (undefined4 *)0x26) {
      uVar2 = (uint)pbVar12[1];
      puVar3 = (undefined1 *)FUN_0c071170(uVar2);
      func_0x0c4349f0(puVar3,param_3[1] + 2,(param_3[2] - param_3[1]) + -2);
      puVar3[8] = *(char *)(param_3[1] + 1) + -0xf;
    }
    else {
      pbVar11 = pbVar12 + 2;
      iVar9 = *(byte *)((int)puVar14 + 0x2c6f7c7a) + 0x2c6f7bc2;
      uVar2 = FUN_0c30f132(pbVar11,iVar16,iVar9,0);
      if (uVar2 == 0) goto LAB_0c317990;
      uVar5 = param_3[2];
      piVar17 = (int *)0x0;
      puVar3 = (undefined1 *)FUN_0c071170();
      uVar18 = FUN_0c30f330(pbVar11,uVar5,puVar3,iVar9,0);
      piVar6 = (int *)((ulonglong)uVar18 >> 0x20);
      piVar4 = (int *)uVar18;
      if (puVar14 < (undefined4 *)0x23) {
        if (puVar14 < (undefined4 *)0x8) {
          if (((int)puVar14 - 2U & 0xff) < 6) {
            switch((int)puVar14 - 2U) {
            case 0:
              while( true ) {
                (**(code **)(*piVar17 + 0xbc))(piVar17,0);
                iVar16 = piVar17[5];
                uVar5 = update_temperature_unit(pbVar11);
                FUN_0c1c2840(iVar16,uVar5);
                (**(code **)(*piVar17 + 0x20))(piVar17,1);
                if (puVar14 == puVar1) break;
                piVar17 = (int *)*puVar14;
                puVar14 = puVar14 + 1;
              }
              *(undefined4 *)(pbVar12 + 0x246) = *(undefined4 *)(pbVar12 + 0x242);
              (**(code **)(*(int *)pbVar11 + 0x44))(pbVar11);
            case 4:
              (**(code **)(*(int *)pbVar11 + 4))(pbVar11);
              return (int *)0x0;
            case 1:
              return piVar4;
            case 2:
            case 3:
            case 5:
              piVar17 = (int *)piVar4[0x90];
              do {
                piVar15 = piVar17;
                if (piVar15 == (int *)piVar4[0x91]) {
                  return (int *)0x4;
                }
                piVar17 = piVar15 + 1;
              } while ((int *)*piVar15 != piVar6);
              iVar16 = piVar4[0x91] - (int)piVar17;
              if (iVar16 != 0) {
                func_0x0c434b28(piVar15,piVar17,iVar16);
              }
              piVar4[0x91] = (int)piVar15 + iVar16;
              (**(code **)(*piVar6 + 0xbc))(piVar6,0);
              iVar16 = piVar6[5];
              uVar5 = update_temperature_unit(piVar4);
              FUN_0c1c2840(iVar16,uVar5);
              (**(code **)(*piVar4 + 200))(piVar4,0x10);
              return (int *)0x0;
            }
          }
LAB_0c317876:
          iVar16 = 0;
          iVar9 = iVar16;
        }
        else {
          iVar9 = 1;
          if ((1 << ((uint)(puVar14 + -2) & 0xff) & 0x510001dU) != 0) {
LAB_0c317916:
            iVar16 = FUN_0c31058c(puVar1,*(undefined2 *)(puVar3 + 2));
            goto LAB_0c3178d2;
          }
          if (puVar14 == (undefined4 *)0x11) {
            puVar8 = puVar3 + 1;
LAB_0c3178cc:
            iVar16 = write_wdata_citylist(puVar1,puVar8);
            goto LAB_0c3178d2;
          }
          if (puVar14 != (undefined4 *)0x13) goto LAB_0c317876;
          iVar16 = FUN_0c31058c(puVar1,*(undefined2 *)(puVar3 + 2));
        }
      }
      else {
        if (puVar14 != (undefined4 *)0x24) {
          if (puVar14 == (undefined4 *)0x40) goto LAB_0c317916;
          if (puVar14 == (undefined4 *)0x23) {
            puVar8 = puVar3 + 4;
            goto LAB_0c3178cc;
          }
          goto LAB_0c317876;
        }
        iVar16 = FUN_0c310a78(puVar1,*(undefined2 *)(puVar3 + 2));
LAB_0c3178d2:
        iVar9 = 1;
      }
      iVar7 = puVar1[0x12];
      if (iVar9 == 0) {
        for (; (iVar7 != 0 && (iVar7 != puVar1[0x18])); iVar7 = *(int *)(iVar7 + -8)) {
          if (((undefined4 *)(uint)*(byte *)(iVar7 + 0x16) == puVar14) &&
             (puVar14 != (undefined4 *)0xd)) goto LAB_0c317972;
        }
      }
      else {
        for (; (iVar7 != 0 && (iVar7 != puVar1[0x18])); iVar7 = *(int *)(iVar7 + -8)) {
          if (((undefined4 *)(uint)*(byte *)(iVar7 + 0x16) == puVar14) &&
             ((*(int *)(iVar7 + 8) == iVar16 || (iVar9 = FUN_0c310c84(puVar1), iVar16 == iVar9))))
          goto LAB_0c317972;
        }
        puVar13 = (ushort *)0x2c6f7cdf;
        do {
          if (((undefined4 *)(uint)(byte)puVar13[1] == puVar14) &&
             (iVar7 = FUN_0c310d30(puVar1,(*puVar13 & 0xff) << 8 | (uint)(*puVar13 >> 8)),
             iVar7 != 0)) goto LAB_0c317972;
          puVar13 = (ushort *)((int)puVar13 + 3);
        } while (puVar13 < (ushort *)0x2c6f7cfe);
      }
    }
  }
  else {
    uVar2 = pbVar12[1] + 2;
    if (pbVar12[1] == 0) {
      uVar2 = 3;
    }
    puVar3 = (undefined1 *)FUN_0c071170(uVar2);
    func_0x0c4349f0(puVar3,param_3[1],*(byte *)(param_3[1] + 1) + 2);
    puVar14 = (undefined4 *)0x7f;
  }
  FUN_0c30fba8(puVar1,0,puVar3,uVar2,puVar14);
LAB_0c317990:
  FUN_0c070790(param_3[1]);
  piVar4 = (int *)FUN_0c070790(param_3);
  return piVar4;
LAB_0c317972:
  if ((puVar14 == (undefined4 *)0x2f) || (puVar14 == (undefined4 *)0x41)) {
    uVar10 = 0;
  }
  else {
    uVar10 = *puVar3;
  }
  FUN_0c3134ac(puVar1,iVar7,puVar3,uVar2,uVar10,puVar14);
  goto LAB_0c317990;
}


