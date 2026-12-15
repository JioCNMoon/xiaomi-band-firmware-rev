// FUN_0c310e4c @ 0xc310e4c  (thumb)

void FUN_0c310e4c(int *param_1)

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
    *puVar1 = 0xc31096d;
    puVar1[1] = 0xc310989;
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
        puVar8[10] = 0xc310a69;
      }
      else {
        iVar2 = (iVar13 * iVar12) / iVar2;
        if (iVar2 == iVar4) {
          if (iVar5 != iVar10) {
            if (iVar10 == iVar5 * 2) {
              if (uStack_2c != 0) {
                iVar2 = FUN_0c31819c();
                puVar6 = (undefined *)0xc310b81;
                if (iVar2 != 0) {
                  puVar6 = &UNK_0c3181c5;
                }
                puVar8[10] = puVar6;
                puVar1[2] = 1;
                goto LAB_0c310f2e;
              }
              if (iVar2 == iVar2 * 2) goto LAB_0c310f7e;
            }
            goto LAB_0c310f0e;
          }
          puVar8[10] = 0xc310a59;
        }
        else {
          if (iVar4 == iVar2 * 2) {
            if (iVar5 == iVar10) {
              if ((uStack_2c == 0) || (*(uint *)(iVar7 + 0x28) < 3)) {
                iVar2 = FUN_0c318154();
                if (iVar2 == 0) {
                  puVar8[10] = 0xc310a79;
                }
                else {
                  puVar8[10] = &UNK_0c318171;
                }
              }
              else {
                iVar2 = FUN_0c31818c();
                if (iVar2 == 0) {
                  puVar8[10] = 0xc310ac9;
                }
                else {
                  puVar8[10] = &UNK_0c3181b9;
                }
              }
            }
            else {
              if (iVar10 != iVar5 * 2) goto LAB_0c310f0e;
              if ((uStack_2c == 0) || (*(uint *)(iVar7 + 0x28) < 3)) {
LAB_0c310f7e:
                iVar2 = FUN_0c318144();
                if (iVar2 == 0) {
                  puVar8[10] = 0xc310dd5;
                }
                else {
                  puVar8[10] = &UNK_0c318165;
                }
              }
              else {
                iVar2 = FUN_0c31817c();
                puVar6 = (undefined *)0xc310c15;
                if (iVar2 != 0) {
                  puVar6 = &UNK_0c3181ad;
                }
                puVar8[10] = puVar6;
                puVar1[2] = 1;
              }
            }
          }
          else {
LAB_0c310f0e:
            if ((iVar4 == iVar2 * (iVar4 / iVar2)) && (iVar10 == iVar5 * (iVar10 / iVar5))) {
              puVar8[10] = 0xc310d35;
              *(char *)puVar9 = (char)(iVar4 / iVar2);
              *(char *)((int)puVar9 + 10) = (char)(iVar10 / iVar5);
            }
            else {
              *(undefined4 *)(*param_1 + 0x14) = 0x26;
              (**(code **)*param_1)(param_1);
            }
          }
LAB_0c310f2e:
          if (*(int *)(param_1[0x69] + 100) == 0) {
            pcVar11 = *(code **)(param_1[1] + 8);
            uVar3 = FUN_0c3182a8(param_1[0x1c],param_1[0x4d]);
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


