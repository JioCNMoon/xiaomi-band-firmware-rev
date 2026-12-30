// FUN_0c7a1cc4 @ 0xc7a1cc4  (thumb)

void FUN_0c7a1cc4(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar2 = param_1[-2];
  param_1[-2] = iVar2 + -1;
  if (0 < iVar2 + -1) {
    return;
  }
  puVar5 = (undefined1 *)param_1[-1];
  if (((uint)puVar5 & 3) != 0) goto LAB_0c7a1d32;
  switch(*puVar5) {
  case 6:
    iVar2 = FUN_0c7a0a38(*(undefined4 *)(puVar5 + 8));
    if (0 < iVar2) {
      iVar4 = 0;
      do {
        iVar6 = *(int *)(puVar5 + 8) + iVar4 * 0x10;
        pbVar1 = *(byte **)(iVar6 + 4);
        uVar3 = (uint)pbVar1 & 3;
        if (uVar3 == 0) {
          uVar3 = (uint)*pbVar1;
          if (uVar3 == 9) {
            pbVar1 = *(byte **)(pbVar1 + 8);
            uVar3 = (uint)pbVar1 & 3;
            if (uVar3 != 0) goto code_r0x0c7a1d76;
            uVar3 = (uint)*pbVar1;
            if (uVar3 == 9) {
              uVar3 = (uint)*(byte **)(pbVar1 + 8) & 3;
              if (uVar3 != 0) goto code_r0x0c7a1d76;
              uVar3 = (uint)**(byte **)(pbVar1 + 8);
            }
          }
          uVar3 = uVar3 & 3;
        }
code_r0x0c7a1d76:
        if (uVar3 == 2) {
          FUN_0c7a1cc4(*(undefined4 *)((int)param_1 + *(int *)(iVar6 + 8)));
        }
        iVar4 = iVar4 + 1;
      } while (iVar2 != iVar4);
    }
    break;
  default:
    FUN_0c7a1978(3,0x2cc885a4,0x2cc884d4,0x8b);
    break;
  case 9:
    FUN_0c7a1978(3,0x2cc884e8,0x2cc884d4,0x6d);
    FUN_0c7a1978(3,0x2cc88208,0x2cc884d4,0x6e,0x2cc88568,0x2cc88548,0x2cb343d8,0x2cc88534);
    break;
  case 0xd:
  case 0x17:
    break;
  case 0x12:
    pbVar1 = *(byte **)(puVar5 + 8);
    uVar3 = (uint)pbVar1 & 3;
    if (uVar3 == 0) {
      uVar3 = (uint)*pbVar1;
      if (uVar3 == 9) {
        uVar3 = (uint)*(byte **)(pbVar1 + 8) & 3;
        if (uVar3 != 0) goto code_r0x0c7a1d94;
        uVar3 = (uint)**(byte **)(pbVar1 + 8);
      }
      uVar3 = uVar3 & 3;
    }
code_r0x0c7a1d94:
    iVar2 = param_1[1];
    if ((uVar3 == 2) && (iVar4 = *param_1, 0 < iVar4)) {
      iVar6 = 0;
      do {
        while (iVar2 + iVar6 * 4 == 0) {
          iVar6 = iVar6 + 1;
          if (iVar4 <= iVar6) goto code_r0x0c7a1d9a;
        }
        FUN_0c7a1cc4(*(undefined4 *)(iVar2 + iVar6 * 4));
        iVar4 = *param_1;
        iVar6 = iVar6 + 1;
        iVar2 = param_1[1];
      } while (iVar6 < iVar4);
    }
code_r0x0c7a1d9a:
    if (iVar2 != 0) {
      aod_alarm_cb();
    }
  }
LAB_0c7a1d32:
  aod_alarm_cb(param_1 + -2);
  return;
}


