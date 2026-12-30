// FUN_0c15bfb0 @ 0xc15bfb0  (thumb)

void FUN_0c15bfb0(int param_1,int *param_2,int *param_3,uint param_4,byte *param_5,byte *param_6,
                 int *param_7,char param_8,int param_9,undefined1 param_10,undefined1 param_11,
                 byte *param_12,byte *param_13,byte *param_14,int param_15)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  uint uVar12;
  
  puVar11 = (undefined1 *)(param_9 + -1);
  *param_3 = param_1;
  do {
    puVar11 = puVar11 + 1;
    switch(*puVar11) {
    case 0:
      *param_2 = *param_3;
      break;
    case 1:
      *param_2 = *param_3;
      if (*(code **)(*param_7 + 0x1c) == (code *)&UNK_0c20e971) {
        uVar2 = 0x20;
      }
      else {
        uVar2 = (**(code **)(*param_7 + 0x1c))(param_7,0x20);
      }
      puVar7 = (undefined1 *)*param_3;
      *param_3 = (int)(puVar7 + 1);
      *puVar7 = uVar2;
      break;
    case 2:
      if ((int)((uint)*param_13 << 0x1f) < 0) {
        uVar3 = *(uint *)(param_13 + 4);
        if ((uVar3 != 0) && ((int)(param_4 << 0x16) < 0)) {
          pbVar4 = *(byte **)(param_13 + 8);
code_r0x0c15c0ea:
          iVar9 = func_0x0c4c7d80(*param_3,pbVar4,uVar3);
          *param_3 = iVar9 + uVar3;
        }
      }
      else {
        uVar3 = (uint)(*param_13 >> 1);
        if ((uVar3 != 0) && ((int)(param_4 << 0x16) < 0)) {
          pbVar4 = param_13 + 1;
          goto code_r0x0c15c0ea;
        }
      }
      break;
    case 3:
      if ((int)((uint)*param_14 << 0x1f) < 0) {
        if (*(int *)(param_14 + 4) != 0) {
          pbVar4 = *(byte **)(param_14 + 8);
code_r0x0c15c0c6:
          bVar1 = *pbVar4;
          pbVar4 = (byte *)*param_3;
          *param_3 = (int)(pbVar4 + 1);
          *pbVar4 = bVar1;
        }
      }
      else if (*param_14 >> 1 != 0) {
        pbVar4 = param_14 + 1;
        goto code_r0x0c15c0c6;
      }
      break;
    case 4:
      pbVar4 = (byte *)*param_3;
      if (param_8 != '\0') {
        param_5 = param_5 + 1;
      }
      pbVar10 = param_5;
      iVar9 = param_15;
      if (param_5 < param_6) {
        do {
          pbVar5 = pbVar10;
          if (((char)*pbVar10 < '\0') || (-1 < *(int *)(param_7[2] + (uint)*pbVar10 * 4) << 0x19))
          break;
          pbVar10 = pbVar10 + 1;
          pbVar5 = param_6;
        } while (param_6 != pbVar10);
        if (0 < param_15) {
          pbVar10 = pbVar4;
          if (param_5 < pbVar5) {
            while( true ) {
              pbVar5 = pbVar5 + -1;
              bVar1 = *pbVar5;
              *param_3 = (int)(pbVar10 + 1);
              iVar9 = iVar9 + -1;
              *pbVar10 = bVar1;
              if (param_5 == pbVar5) break;
              if (iVar9 == 0) goto code_r0x0c15c20c;
              pbVar10 = (byte *)*param_3;
            }
            if (iVar9 == 0) {
              puVar7 = (undefined1 *)*param_3;
              *param_3 = (int)(puVar7 + 1);
              *puVar7 = param_10;
              goto code_r0x0c15c038;
            }
          }
code_r0x0c15c1f0:
          if (*(code **)(*param_7 + 0x1c) == (code *)&UNK_0c20e971) {
            uVar2 = 0x30;
          }
          else {
            uVar2 = (**(code **)(*param_7 + 0x1c))(param_7,0x30);
          }
          do {
            puVar7 = (undefined1 *)*param_3;
            iVar9 = iVar9 + -1;
            *param_3 = (int)(puVar7 + 1);
            *puVar7 = uVar2;
          } while (iVar9 != 0);
code_r0x0c15c20c:
          puVar7 = (undefined1 *)*param_3;
          *param_3 = (int)(puVar7 + 1);
          *puVar7 = param_10;
        }
        if (param_5 == pbVar5) goto code_r0x0c15c038;
        if ((int)((uint)*param_12 << 0x1f) < 0) {
          if (*(int *)(param_12 + 4) == 0) goto code_r0x0c15c248;
          pbVar10 = *(byte **)(param_12 + 8);
code_r0x0c15c17a:
          uVar3 = (uint)*pbVar10;
        }
        else {
          if (*param_12 >> 1 != 0) {
            pbVar10 = param_12 + 1;
            goto code_r0x0c15c17a;
          }
code_r0x0c15c248:
          uVar3 = 0xffffffff;
        }
        uVar12 = 0;
        uVar6 = 0;
        do {
          if (uVar3 == uVar6) {
            puVar7 = (undefined1 *)*param_3;
            uVar12 = uVar12 + 1;
            *param_3 = (int)(puVar7 + 1);
            *puVar7 = param_11;
            if ((int)((uint)*param_12 << 0x1f) < 0) {
              if (uVar12 < *(uint *)(param_12 + 4)) {
                pbVar10 = *(byte **)(param_12 + 8);
code_r0x0c15c1be:
                uVar3 = (uint)pbVar10[uVar12];
                if (uVar3 == 0xff) {
                  uVar3 = 0xffffffff;
                }
              }
            }
            else if (uVar12 < *param_12 >> 1) {
              pbVar10 = param_12 + 1;
              goto code_r0x0c15c1be;
            }
            uVar6 = 1;
          }
          else {
            uVar6 = uVar6 + 1;
          }
          pbVar10 = (byte *)*param_3;
          pbVar5 = pbVar5 + -1;
          bVar1 = *pbVar5;
          *param_3 = (int)(pbVar10 + 1);
          *pbVar10 = bVar1;
        } while (param_5 != pbVar5);
      }
      else {
        pbVar5 = param_5;
        if (0 < param_15) goto code_r0x0c15c1f0;
code_r0x0c15c038:
        if (*(code **)(*param_7 + 0x1c) == (code *)&UNK_0c20e971) {
          uVar2 = 0x30;
        }
        else {
          uVar2 = (**(code **)(*param_7 + 0x1c))(param_7,0x30);
        }
        puVar7 = (undefined1 *)*param_3;
        *param_3 = (int)(puVar7 + 1);
        *puVar7 = uVar2;
      }
      if (((byte *)*param_3 == pbVar4) || (pbVar10 = (byte *)*param_3 + -1, pbVar10 <= pbVar4))
      break;
      do {
        bVar1 = *pbVar4;
        pbVar5 = pbVar4 + 1;
        *pbVar4 = *pbVar10;
        pbVar8 = pbVar10 + -1;
        *pbVar10 = bVar1;
        pbVar4 = pbVar5;
        pbVar10 = pbVar8;
      } while (pbVar5 < pbVar8);
      goto joined_r0x0c15c070;
    }
joined_r0x0c15c070:
  } while ((undefined1 *)(param_9 + 3) != puVar11);
  bVar1 = *param_14;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    if (*(uint *)(param_14 + 4) < 2) goto LAB_0c15c096;
    iVar9 = *param_3;
    pbVar4 = (byte *)(*(int *)(param_14 + 8) + 1);
    param_14 = (byte *)((*(int *)(param_14 + 8) + *(uint *)(param_14 + 4)) - (int)pbVar4);
  }
  else {
    if (bVar1 < 4) goto LAB_0c15c096;
    pbVar4 = param_14 + 2;
    param_14 = param_14 + (((bVar1 >> 1) + 1) - (int)pbVar4);
    iVar9 = *param_3;
  }
  if (param_14 != (byte *)0x0) {
    iVar9 = func_0x0c4c7d80(iVar9,pbVar4,param_14);
  }
  *param_3 = (int)(param_14 + iVar9);
LAB_0c15c096:
  if ((param_4 & 0xb0) != 0x20) {
    if ((param_4 & 0xb0) != 0x10) {
      *param_2 = param_1;
    }
    return;
  }
  *param_2 = *param_3;
  return;
}


