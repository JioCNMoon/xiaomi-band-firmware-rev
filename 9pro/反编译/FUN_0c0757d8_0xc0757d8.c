// FUN_0c0757d8 @ 0xc0757d8  (thumb)

void FUN_0c0757d8(int param_1,int *param_2,int *param_3,uint param_4,undefined4 *param_5,
                 undefined4 *param_6,int *param_7,char param_8,int param_9,undefined4 param_10,
                 undefined4 param_11,byte *param_12,byte *param_13,byte *param_14,int param_15)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 *puStack_2c;
  
  *param_3 = param_1;
  puStack_2c = (undefined1 *)(param_9 + -1);
  do {
    puStack_2c = puStack_2c + 1;
    switch(*puStack_2c) {
    case 0:
      *param_2 = *param_3;
      break;
    case 1:
      *param_2 = *param_3;
      uVar2 = (**(code **)(*param_7 + 0x2c))(param_7,0x20);
      puVar7 = (undefined4 *)*param_3;
      *param_3 = (int)(puVar7 + 1);
      *puVar7 = uVar2;
      break;
    case 2:
      bVar1 = *param_13;
      if ((bVar1 & 1) == 0) {
        uVar4 = (uint)(bVar1 >> 1);
      }
      else {
        uVar4 = *(uint *)(param_13 + 4);
      }
      if ((uVar4 != 0) && ((int)(param_4 << 0x16) < 0)) {
        if ((bVar1 & 1) == 0) {
          pbVar5 = param_13 + 4;
        }
        else {
          pbVar5 = *(byte **)(param_13 + 8);
        }
        iVar10 = uVar4 * 4;
        iVar9 = *param_3;
        if (iVar10 != 0) {
          func_0x0c434b28(iVar9,pbVar5,iVar10);
        }
        *param_3 = iVar9 + iVar10;
      }
      break;
    case 3:
      if ((int)((uint)*param_14 << 0x1f) < 0) {
        if (*(int *)(param_14 + 4) != 0) {
          pbVar5 = *(byte **)(param_14 + 8);
code_r0x0c07587e:
          uVar2 = *(undefined4 *)pbVar5;
          puVar7 = (undefined4 *)*param_3;
          *param_3 = (int)(puVar7 + 1);
          *puVar7 = uVar2;
        }
      }
      else if (*param_14 >> 1 != 0) {
        pbVar5 = param_14 + 4;
        goto code_r0x0c07587e;
      }
      break;
    case 4:
      puVar6 = (undefined4 *)*param_3;
      puVar7 = param_5;
      if (param_8 != '\0') {
        param_5 = param_5 + 1;
        puVar7 = param_5;
      }
      do {
        puVar11 = puVar7;
        if (param_6 <= puVar11) break;
        iVar9 = (**(code **)(*param_7 + 0xc))(param_7,0x40,*puVar11);
        puVar7 = puVar11 + 1;
      } while (iVar9 != 0);
      iVar9 = param_15;
      if (0 < param_15) {
        while (param_5 < puVar11) {
          puVar7 = (undefined4 *)*param_3;
          if (iVar9 == 0) goto code_r0x0c07592a;
          puVar11 = puVar11 + -1;
          uVar2 = *puVar11;
          *param_3 = (int)(puVar7 + 1);
          *puVar7 = uVar2;
          iVar9 = iVar9 + -1;
        }
        if (iVar9 != 0) {
          uVar2 = (**(code **)(*param_7 + 0x2c))(param_7,0x30);
          do {
            puVar7 = (undefined4 *)*param_3;
            iVar9 = iVar9 + -1;
            *param_3 = (int)(puVar7 + 1);
            *puVar7 = uVar2;
          } while (iVar9 != 0);
        }
code_r0x0c07592a:
        puVar7 = (undefined4 *)*param_3;
        *param_3 = (int)(puVar7 + 1);
        *puVar7 = param_10;
      }
      if (param_5 == puVar11) {
        uVar2 = (**(code **)(*param_7 + 0x2c))(param_7,0x30);
        puVar7 = (undefined4 *)*param_3;
        *param_3 = (int)(puVar7 + 1);
        *puVar7 = uVar2;
      }
      else {
        if ((int)((uint)*param_12 << 0x1f) < 0) {
          if (*(int *)(param_12 + 4) == 0) goto code_r0x0c0759d4;
          pbVar5 = *(byte **)(param_12 + 8);
code_r0x0c0759a0:
          uVar4 = (uint)*pbVar5;
        }
        else {
          pbVar5 = param_12 + 1;
          if (*param_12 >> 1 != 0) goto code_r0x0c0759a0;
code_r0x0c0759d4:
          uVar4 = 0xffffffff;
        }
        uVar3 = 0;
        uVar8 = 0;
        do {
          if (uVar8 == uVar4) {
            puVar7 = (undefined4 *)*param_3;
            uVar3 = uVar3 + 1;
            *param_3 = (int)(puVar7 + 1);
            *puVar7 = param_11;
            bVar1 = *param_12;
            uVar8 = bVar1 & 1;
            if ((bVar1 & 1) == 0) {
              pbVar5 = param_12 + 1;
              if (uVar3 < bVar1 >> 1) goto code_r0x0c075a00;
            }
            else {
              if (uVar3 < *(uint *)(param_12 + 4)) {
                pbVar5 = *(byte **)(param_12 + 8);
code_r0x0c075a00:
                uVar4 = (uint)pbVar5[uVar3];
                if (uVar4 == 0xff) {
                  uVar4 = 0xffffffff;
                }
              }
              uVar8 = 0;
            }
          }
          puVar7 = (undefined4 *)*param_3;
          puVar11 = puVar11 + -1;
          uVar2 = *puVar11;
          *param_3 = (int)(puVar7 + 1);
          *puVar7 = uVar2;
          uVar8 = uVar8 + 1;
        } while (param_5 != puVar11);
      }
      puVar7 = (undefined4 *)*param_3;
      if (puVar7 != puVar6) {
        for (; puVar7 = puVar7 + -1, puVar6 < puVar7; puVar6 = puVar6 + 1) {
          uVar2 = *puVar6;
          *puVar6 = *puVar7;
          *puVar7 = uVar2;
        }
      }
    }
  } while ((undefined1 *)(param_9 + 3) != puStack_2c);
  bVar1 = *param_14;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar4 = *(uint *)(param_14 + 4);
    if (uVar4 < 2) goto LAB_0c07583c;
    param_14 = *(byte **)(param_14 + 8);
  }
  else {
    uVar4 = (uint)(bVar1 >> 1);
    if (bVar1 < 4) goto LAB_0c07583c;
    param_14 = param_14 + 4;
  }
  iVar9 = uVar4 * 4 + -4;
  iVar10 = *param_3;
  if (iVar9 != 0) {
    func_0x0c434b28(iVar10,param_14 + 4,iVar9);
  }
  *param_3 = iVar10 + iVar9;
LAB_0c07583c:
  if ((param_4 & 0xb0) == 0x20) {
    param_1 = *param_3;
  }
  else if ((param_4 & 0xb0) == 0x10) {
    return;
  }
  *param_2 = param_1;
  return;
}


