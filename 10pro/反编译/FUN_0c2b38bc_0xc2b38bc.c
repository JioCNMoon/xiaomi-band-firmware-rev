// FUN_0c2b38bc @ 0xc2b38bc  (thumb)

void FUN_0c2b38bc(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  code *pcVar11;
  int iVar12;
  int iVar13;
  uint uStack_2c;
  
  if (*(int *)(param_1[0x69] + 100) == 0) {
    puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0xa0);
    param_1[0x71] = (int)puVar1;
    *puVar1 = &UNK_0c3733dd;
    puVar1[1] = &UNK_0c3733f9;
    puVar1[2] = 0;
  }
  else {
    puVar1 = (undefined4 *)param_1[0x71];
  }
  if (param_1[0x4b] != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  uStack_2c = param_1[0x13];
  if (uStack_2c != 0) {
    uStack_2c = (uint)(1 < param_1[0x4f]);
  }
  iVar7 = param_1[0x36];
  if (0 < param_1[9]) {
    puVar8 = puVar1 + 3;
    puVar9 = puVar1 + 0x23;
    do {
      iVar4 = param_1[0x4d];
      iVar10 = param_1[0x4e];
      iVar13 = *(int *)(iVar7 + 0x24);
      iVar2 = param_1[0x4f];
      iVar5 = (*(int *)(iVar7 + 0xc) * iVar13) / iVar2;
      iVar12 = *(int *)(iVar7 + 8);
      puVar8[0x16] = iVar5;
      if (*(int *)(iVar7 + 0x30) == 0) {
        puVar8[10] = &UNK_0c3734d9;
      }
      else {
        iVar2 = (iVar13 * iVar12) / iVar2;
        if (iVar2 == iVar4) {
          if (iVar5 != iVar10) {
            if (iVar10 == iVar5 * 2) {
              if (uStack_2c != 0) {
                iVar2 = FUN_0c2babdc();
                puVar6 = &UNK_0c3735f1;
                if (iVar2 != 0) {
                  puVar6 = &UNK_0c37ac05;
                }
                puVar8[10] = puVar6;
                puVar1[2] = 1;
                goto LAB_0c2b399e;
              }
              if (iVar2 == iVar2 * 2) goto LAB_0c2b39ee;
            }
            goto LAB_0c2b397e;
          }
          puVar8[10] = &UNK_0c3734c9;
        }
        else {
          if (iVar4 == iVar2 * 2) {
            if (iVar5 == iVar10) {
              if ((uStack_2c == 0) || (*(uint *)(iVar7 + 0x28) < 3)) {
                iVar2 = FUN_0c2bab94();
                if (iVar2 == 0) {
                  puVar8[10] = &UNK_0c3734e9;
                }
                else {
                  puVar8[10] = &UNK_0c37abb1;
                }
              }
              else {
                iVar2 = FUN_0c2babcc();
                if (iVar2 == 0) {
                  puVar8[10] = &UNK_0c373539;
                }
                else {
                  puVar8[10] = &UNK_0c37abf9;
                }
              }
            }
            else {
              if (iVar10 != iVar5 * 2) goto LAB_0c2b397e;
              if ((uStack_2c == 0) || (*(uint *)(iVar7 + 0x28) < 3)) {
LAB_0c2b39ee:
                iVar2 = FUN_0c2bab84();
                if (iVar2 == 0) {
                  puVar8[10] = &UNK_0c373845;
                }
                else {
                  puVar8[10] = &UNK_0c37aba5;
                }
              }
              else {
                iVar2 = FUN_0c2babbc();
                puVar6 = &UNK_0c373685;
                if (iVar2 != 0) {
                  puVar6 = &UNK_0c37abed;
                }
                puVar8[10] = puVar6;
                puVar1[2] = 1;
              }
            }
          }
          else {
LAB_0c2b397e:
            if ((iVar4 == iVar2 * (iVar4 / iVar2)) && (iVar10 == iVar5 * (iVar10 / iVar5))) {
              puVar8[10] = &UNK_0c3737a5;
              *(char *)puVar9 = (char)(iVar4 / iVar2);
              *(char *)((int)puVar9 + 10) = (char)(iVar10 / iVar5);
            }
            else {
              *(undefined4 *)(*param_1 + 0x14) = 0x26;
              (**(code **)*param_1)(param_1);
            }
          }
LAB_0c2b399e:
          if (*(int *)(param_1[0x69] + 100) == 0) {
            pcVar11 = *(code **)(param_1[1] + 8);
            uVar3 = FUN_0c2bace8(param_1[0x1c],param_1[0x4d]);
            uVar3 = (*pcVar11)(param_1,1,uVar3,param_1[0x4e]);
            *puVar8 = uVar3;
          }
        }
      }
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      iVar7 = iVar7 + 0x54;
      puVar8 = puVar8 + 1;
    } while ((-0x8c - (int)puVar1) + (int)puVar9 < param_1[9]);
  }
  return;
}


