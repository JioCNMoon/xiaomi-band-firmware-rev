// FUN_0c5dbc98 @ 0xc5dbc98  (thumb)

undefined4 FUN_0c5dbc98(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  if (*(int *)(param_1 + 0x44) == 0) {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0x48);
  uVar7 = *(uint *)(param_1 + 0x4c);
  uVar8 = *(uint *)(param_1 + 0x50);
  uVar11 = 0;
  uVar3 = uVar2 + uVar8;
  do {
    if ((uVar3 <= uVar7) && (uVar7 != 0xffffffff)) {
      uVar3 = uVar7 + 1;
      uVar8 = uVar3 - uVar2;
      *(uint *)(param_1 + 0x50) = uVar8;
      if (uVar7 - uVar8 != -1) goto LAB_0c5dbcec;
LAB_0c5dbe5a:
      if (1 < (int)uVar11) {
        *(uint *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + (uVar11 - 1);
      }
      return 1;
    }
LAB_0c5dbce4:
    if (uVar7 - uVar8 == -1) goto LAB_0c5dbe5a;
LAB_0c5dbcec:
    if ((uVar11 == 0) && (*(char *)(param_1 + 0x120) != '\0')) {
      uVar11 = *(byte *)(param_1 + 0x121) ^ 1;
    }
    pcVar4 = *(code **)(*(int *)(param_1 + 0x40) + 8);
    if (pcVar4 == (code *)&UNK_0c1d7821) {
      if ((uVar7 < uVar3) || (uVar7 == 0xffffffff)) {
        puVar5 = *(uint **)(param_1 + 0x44);
      }
      else {
        puVar5 = *(uint **)(param_1 + 0x44);
        uVar8 = (uVar7 + 1) - uVar2;
        *(uint *)(param_1 + 0x50) = uVar8;
        if (uVar7 + (uVar2 - (uVar7 + 1)) == -1) goto LAB_0c5dbd22;
      }
      puVar5 = puVar5 + (uVar8 - uVar2 * (uVar8 / uVar2)) * 8;
      if (param_2[1] < puVar5[1] || puVar5[1] - param_2[1] < (uint)(*param_2 <= *puVar5)) {
LAB_0c5dbd80:
        if (1 < (int)uVar11) {
          *(uint *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + (uVar11 - 1);
        }
        pcVar4 = *(code **)(*(int *)(param_1 + 0x40) + 8);
        if (pcVar4 == (code *)&UNK_0c1d7821) {
          uVar8 = *(uint *)(param_1 + 0x48);
          uVar3 = *(uint *)(param_1 + 0x4c);
          uVar2 = *(uint *)(param_1 + 0x50);
          if ((uVar2 + uVar8 <= uVar3) && (uVar3 != 0xffffffff)) {
            uVar2 = (uVar3 + 1) - uVar8;
            *(uint *)(param_1 + 0x50) = uVar2;
          }
          puVar5 = *(uint **)(param_1 + 0x44);
          if (uVar3 - uVar2 != -1) {
            puVar5 = puVar5 + (uVar2 - uVar8 * (uVar2 / uVar8)) * 8;
          }
        }
        else {
          puVar5 = (uint *)(*pcVar4)(param_1 + 0x40);
        }
        uVar3 = *param_2;
        uVar7 = param_2[1];
        uVar2 = *puVar5;
        uVar8 = puVar5[1];
        uVar12 = (uint)*(byte *)(param_1 + 0x120);
        if (uVar7 < uVar8 || uVar8 - uVar7 < (uint)(uVar3 <= uVar2)) {
          if (uVar7 <= uVar8 && (uint)(uVar2 <= uVar3) <= uVar7 - uVar8) {
            uVar9 = uVar2 - uVar3;
            uVar8 = (uVar8 - uVar7) - (uint)(uVar2 < uVar3);
            if (uVar12 == 0) goto LAB_0c5dbf34;
LAB_0c5dbdf0:
            uVar2 = *(uint *)(param_1 + 0x100);
            uVar12 = *(uint *)(param_1 + 0x104);
            if (uVar7 < uVar12 || uVar12 - uVar7 < (uint)(uVar3 <= uVar2)) {
              if (uVar7 <= uVar12 && (uint)(uVar2 <= uVar3) <= uVar7 - uVar12) {
                uVar13 = uVar2 - uVar3;
                uVar3 = (uVar12 - uVar7) - (uint)(uVar2 < uVar3);
                goto LAB_0c5dbe0e;
              }
            }
            else {
              uVar13 = uVar3 - uVar2;
              uVar3 = (uVar7 - uVar12) - (uint)(uVar3 < uVar2);
LAB_0c5dbe0e:
              if (uVar8 < uVar3 || uVar3 - uVar8 < (uint)(uVar9 <= uVar13)) {
                if ((uint)(uVar9 < 0x13881) <= -uVar8) {
                  return 2;
                }
                goto LAB_0c5dbed4;
              }
              if ((uint)(uVar13 < 0x13881) <= -uVar3) {
                return 2;
              }
            }
            if ((uVar11 == 0) && (*(char *)(param_1 + 0x121) != '\0')) {
              *(int *)(param_1 + 300) = *(int *)(param_1 + 300) + 1;
            }
            goto LAB_0c5dbe36;
          }
          if (uVar12 == 0) goto LAB_0c5dbe96;
LAB_0c5dbed4:
          if (uVar11 != 0) {
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          uVar8 = puVar5[1];
          uVar3 = puVar5[2];
          uVar2 = puVar5[3];
          *(uint *)(param_1 + 0x100) = *puVar5;
          *(uint *)(param_1 + 0x104) = uVar8;
          *(uint *)(param_1 + 0x108) = uVar3;
          *(uint *)(param_1 + 0x10c) = uVar2;
          uVar8 = puVar5[5];
          uVar3 = puVar5[6];
          uVar2 = puVar5[7];
          *(uint *)(param_1 + 0x110) = puVar5[4];
          *(uint *)(param_1 + 0x114) = uVar8;
          *(uint *)(param_1 + 0x118) = uVar3;
          *(uint *)(param_1 + 0x11c) = uVar2;
          *(undefined2 *)(param_1 + 0x120) = 1;
          iVar6 = *(int *)(param_1 + 0x48);
          uVar8 = *(uint *)(param_1 + 0x4c);
          iVar10 = *(int *)(param_1 + 0x50);
          if (uVar8 < (uint)(iVar10 + iVar6)) {
LAB_0c5dbf14:
            if (uVar8 - iVar10 != -1) goto LAB_0c5dbf1a;
            goto LAB_0c5dbe36;
          }
          iVar1 = iVar10;
          if (uVar8 != 0xffffffff) {
            iVar10 = (uVar8 + 1) - iVar6;
            *(int *)(param_1 + 0x50) = iVar10;
            iVar1 = iVar6;
          }
        }
        else {
          uVar9 = uVar3 - uVar2;
          uVar8 = (uVar7 - uVar8) - (uint)(uVar3 < uVar2);
          if (uVar12 != 0) goto LAB_0c5dbdf0;
LAB_0c5dbf34:
          if (uVar12 <= uVar8 && (uint)(uVar9 < 0x13881) <= uVar12 - uVar8) {
            return 2;
          }
LAB_0c5dbe96:
          uVar8 = puVar5[1];
          uVar3 = puVar5[2];
          uVar2 = puVar5[3];
          *(uint *)(param_1 + 0x100) = *puVar5;
          *(uint *)(param_1 + 0x104) = uVar8;
          *(uint *)(param_1 + 0x108) = uVar3;
          *(uint *)(param_1 + 0x10c) = uVar2;
          uVar8 = puVar5[5];
          uVar3 = puVar5[6];
          uVar2 = puVar5[7];
          *(uint *)(param_1 + 0x110) = puVar5[4];
          *(uint *)(param_1 + 0x114) = uVar8;
          *(uint *)(param_1 + 0x118) = uVar3;
          *(uint *)(param_1 + 0x11c) = uVar2;
          *(undefined2 *)(param_1 + 0x120) = 1;
          iVar6 = *(int *)(param_1 + 0x48);
          uVar8 = *(uint *)(param_1 + 0x4c);
          iVar10 = *(int *)(param_1 + 0x50);
          if (uVar8 < (uint)(iVar10 + iVar6)) goto LAB_0c5dbf14;
          iVar1 = iVar10;
          if (uVar8 != 0xffffffff) {
            iVar10 = (uVar8 + 1) - iVar6;
            *(int *)(param_1 + 0x50) = iVar10;
            iVar1 = iVar6;
          }
        }
        if (iVar1 != 0) {
LAB_0c5dbf1a:
          *(int *)(param_1 + 0x50) = iVar10 + 1;
          *(undefined1 *)(param_1 + 0x121) = 1;
          return 0;
        }
LAB_0c5dbe36:
        *(undefined1 *)(param_1 + 0x121) = 1;
        return 0;
      }
    }
    else {
      puVar5 = (uint *)(*pcVar4)(param_1 + 0x40);
LAB_0c5dbd22:
      if (param_2[1] < puVar5[1] || puVar5[1] - param_2[1] < (uint)(*param_2 <= *puVar5))
      goto LAB_0c5dbd80;
    }
    uVar8 = puVar5[1];
    uVar3 = puVar5[2];
    uVar2 = puVar5[3];
    *(uint *)(param_1 + 0x100) = *puVar5;
    *(uint *)(param_1 + 0x104) = uVar8;
    *(uint *)(param_1 + 0x108) = uVar3;
    *(uint *)(param_1 + 0x10c) = uVar2;
    uVar8 = puVar5[5];
    uVar3 = puVar5[6];
    uVar2 = puVar5[7];
    *(uint *)(param_1 + 0x110) = puVar5[4];
    *(uint *)(param_1 + 0x114) = uVar8;
    *(uint *)(param_1 + 0x118) = uVar3;
    *(uint *)(param_1 + 0x11c) = uVar2;
    *(undefined2 *)(param_1 + 0x120) = 1;
    uVar2 = *(uint *)(param_1 + 0x48);
    uVar7 = *(uint *)(param_1 + 0x4c);
    uVar8 = *(uint *)(param_1 + 0x50);
    uVar3 = uVar8 + uVar2;
    if (uVar7 < uVar3) {
      if (uVar7 - uVar8 == -1) goto LAB_0c5dbcda;
      goto LAB_0c5dbcd4;
    }
    if (uVar7 == 0xffffffff) {
      if (uVar8 == 0) {
        uVar11 = uVar11 + 1;
        uVar3 = uVar2;
      }
      else {
        uVar8 = uVar8 + 1;
        *(uint *)(param_1 + 0x50) = uVar8;
        uVar11 = uVar11 + 1;
        uVar3 = uVar2 + uVar8;
      }
      goto LAB_0c5dbce4;
    }
    uVar3 = (uVar7 + 1) - uVar2;
    *(uint *)(param_1 + 0x50) = uVar3;
    uVar8 = uVar3;
    if (uVar2 != 0) {
LAB_0c5dbcd4:
      uVar8 = uVar8 + 1;
      *(uint *)(param_1 + 0x50) = uVar8;
      uVar3 = uVar2 + uVar8;
    }
LAB_0c5dbcda:
    uVar11 = uVar11 + 1;
  } while( true );
}


