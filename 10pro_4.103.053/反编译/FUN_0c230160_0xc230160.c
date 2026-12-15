// FUN_0c230160 @ 0xc230160  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8
FUN_0c230160(int param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,int *param_6
            )

{
  sbyte sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined2 *puVar15;
  undefined1 *puVar16;
  int iStack_50;
  int iStack_4c;
  int *piStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  
  iStack_40 = *param_6;
  iStack_3c = param_6[1];
  iStack_4c = 0;
  iStack_50 = param_1;
  piStack_48 = param_3;
  iStack_44 = param_4;
  if ((param_4 != -1) || (uVar4 = (uint)*(ushort *)((int)param_3 + 6), 8 < uVar4 - 0x15)) {
    FUN_0c22687c(param_1,0x2cbe23e0,0x2cbe26c4);
    return 0x600000000;
  }
  if (*(char *)(*(int *)(*(int *)(param_3[8] + 0xc) + 0x20) + 4) != '\0') {
    FUN_0c22687c(param_1,0x2cbe23f8);
    return 0x600000000;
  }
  iVar11 = param_3[10];
  if (iVar11 < 0) {
    return 0x600000000;
  }
  if (iStack_3c != 3) {
    if (iStack_3c != -1) goto LAB_0c230210;
    uVar7 = (uint)*(ushort *)(iStack_40 + 6);
    if (uVar7 != 0xd) {
      if (uVar7 == 0x29) {
        if (*(char *)(*(int *)(iStack_40 + 0x20) + 0x10) == '\0') {
LAB_0c230210:
          FUN_0c22687c(param_1,0x2cbe1cf0);
          return 0x600000000;
        }
      }
      else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar7 * 0x18 + 0x10) == 0)
      goto LAB_0c230210;
    }
  }
  if (iVar11 < 2) {
LAB_0c2301f8:
    *param_3 = *param_3 + 1;
    return CONCAT44(0xffffffff,param_3);
  }
  switch(uVar4) {
  case 0x16:
    uStack_38 = 0xc20ff19;
    uVar8 = 0xc20fe81;
    break;
  default:
    uStack_38 = 0xc20ff2d;
    uVar8 = 0xc20fe99;
    break;
  case 0x18:
    uStack_38 = 0xc20ff41;
    uVar8 = 0xc20fead;
    break;
  case 0x19:
    uStack_38 = 0xc20ff55;
    uVar8 = 0xc20fec5;
    break;
  case 0x1a:
    uStack_38 = 0xc20ff69;
    uVar8 = 0xc20fed9;
    break;
  case 0x1b:
    uStack_38 = 0xc211229;
    uVar8 = 0xc20fefd;
    break;
  case 0x1c:
    uStack_38 = 0xc2101f1;
    uVar8 = 0xc21199d;
    break;
  case 0x1d:
    uStack_38 = 0xc2101bd;
    uVar8 = 0xc210de5;
  }
  sVar1 = *(sbyte *)(uVar4 + 0x2cd8ae23);
  iVar13 = param_3[9];
  iVar5 = 1 << sVar1;
  if (iStack_3c == 3) {
    FUN_0c277130(iVar13,iVar11,iVar5,uVar8,&iStack_50);
    if (iStack_4c == 0) goto LAB_0c2301f8;
  }
  else {
    iVar9 = iVar11 * 4;
    iVar2 = FUN_0c23011c(param_1,iVar9);
    if (iVar2 != 0) {
      piVar12 = (int *)(iVar2 + -4);
      iVar3 = 0;
      piVar10 = piVar12;
      do {
        piVar10 = piVar10 + 1;
        *piVar10 = iVar3;
        iVar3 = iVar3 + 1;
      } while (iVar3 != iVar11);
      iStack_34 = iVar13;
      iStack_30 = iVar5;
      FUN_0c277130(iVar2,iVar3,4,0xc228de1,&iStack_50);
      if (iStack_4c == 0) {
        iVar3 = iVar3 << sVar1;
        iVar11 = FUN_0c23011c(param_1,iVar3);
        if (iVar11 != 0) {
          func_0x0c595e30(iVar11,iVar13,iVar3);
          switch(iVar5) {
          case 1:
            puVar16 = (undefined1 *)(iVar13 + -1);
            do {
              piVar12 = piVar12 + 1;
              puVar16 = puVar16 + 1;
              *puVar16 = *(undefined1 *)(iVar11 + *piVar12);
            } while ((int *)(iVar9 + -4 + iVar2) != piVar12);
            break;
          case 2:
            puVar15 = (undefined2 *)(iVar13 + -2);
            do {
              piVar12 = piVar12 + 1;
              puVar15 = puVar15 + 1;
              *puVar15 = *(undefined2 *)(iVar11 + *piVar12 * 2);
            } while ((int *)(iVar9 + -4 + iVar2) != piVar12);
            break;
          default:
            FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case 4:
            puVar14 = (undefined4 *)(iVar13 + -4);
            do {
              piVar12 = piVar12 + 1;
              puVar14 = puVar14 + 1;
              *puVar14 = *(undefined4 *)(iVar11 + *piVar12 * 4);
            } while ((int *)(iVar9 + -4 + iVar2) != piVar12);
            break;
          case 8:
            puVar14 = (undefined4 *)(iVar13 + -8);
            do {
              piVar12 = piVar12 + 1;
              puVar6 = (undefined4 *)(iVar11 + *piVar12 * 8);
              uVar8 = puVar6[1];
              puVar14[2] = *puVar6;
              puVar14[3] = uVar8;
              puVar14 = puVar14 + 2;
            } while ((int *)(iVar9 + -4 + iVar2) != piVar12);
          }
          (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar11);
          (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar2);
          goto LAB_0c2301f8;
        }
      }
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar2);
    }
  }
  return 0x600000000;
}


