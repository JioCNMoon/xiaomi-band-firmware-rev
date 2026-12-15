// FUN_0c7a0f14 @ 0xc7a0f14  (thumb)

uint * FUN_0c7a0f14(int *param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  uint *puVar5;
  uint *puVar6;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2cc0);
  }
  else {
    puVar6 = (uint *)(param_1 + 2);
    iVar3 = *param_1;
    iVar1 = iVar3 << 3;
    if (iVar3 * 0x12 != 0) {
      puVar5 = puVar6;
      if (param_2 == 0xb) {
        do {
          if (*puVar5 != 0xb) {
            iVar1 = FUN_0c7984a8(3);
            if ((iVar1 != 0) && (*puVar5 < 0x54)) {
              iVar1 = FUN_0c7981ec();
              if (iVar1 == 0) {
                FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
                cVar4 = *(char *)((int)puVar5 + 5);
                if (cVar4 != '\0') goto LAB_0c7a1164;
              }
              else {
                cVar4 = *(char *)((int)puVar5 + 5);
                cVar2 = *(char *)(iVar1 + 0x16);
                if (cVar4 != '\0') {
LAB_0c7a1164:
                  cVar2 = cVar4;
                }
                if (cVar2 == '\x01') {
                  return puVar5;
                }
              }
            }
            iVar3 = *param_1;
            iVar1 = iVar3 << 3;
          }
          puVar5 = (uint *)((int)puVar5 + 0x12);
        } while (puVar5 != (uint *)((int)puVar6 + (iVar1 + iVar3) * 2));
      }
      else {
        if (param_2 != 0x1c) {
LAB_0c7a0f46:
          if (param_2 != *puVar5) {
            switch(param_2) {
            case 0x4c:
              do {
                iVar1 = FUN_0c7984a8(1);
                if ((iVar1 == 0) || (0x53 < *puVar5)) goto code_r0x0c7a1008;
                iVar1 = FUN_0c7981ec();
                if (iVar1 != 0) goto code_r0x0c7a1118;
                FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
                cVar4 = *(char *)((int)puVar5 + 5);
                if (cVar4 != '\0') goto code_r0x0c7a112e;
                iVar3 = *param_1;
                puVar5 = (uint *)((int)puVar5 + 0x12);
                iVar1 = iVar3 << 3;
                if (puVar5 == (uint *)((int)puVar6 + iVar3 * 0x12)) {
                  return (uint *)0x0;
                }
              } while (*puVar5 != 0x4c);
              break;
            case 0x4d:
              do {
                iVar1 = FUN_0c7984a8(2);
                if ((iVar1 == 0) || (0x53 < *puVar5)) goto code_r0x0c7a1008;
                iVar1 = FUN_0c7981ec();
                if (iVar1 != 0) goto code_r0x0c7a1118;
                FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
                cVar4 = *(char *)((int)puVar5 + 5);
                if (cVar4 != '\0') goto code_r0x0c7a112e;
                iVar3 = *param_1;
                puVar5 = (uint *)((int)puVar5 + 0x12);
                iVar1 = iVar3 << 3;
                if (puVar5 == (uint *)((int)puVar6 + iVar3 * 0x12)) {
                  return (uint *)0x0;
                }
              } while (*puVar5 != 0x4d);
              break;
            case 0x4f:
              do {
                iVar1 = FUN_0c7984a8(4);
                if ((iVar1 == 0) || (0x53 < *puVar5)) goto code_r0x0c7a1008;
                iVar1 = FUN_0c7981ec();
                if (iVar1 != 0) goto code_r0x0c7a1118;
                FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
                cVar4 = *(char *)((int)puVar5 + 5);
                if (cVar4 != '\0') goto code_r0x0c7a112e;
                iVar3 = *param_1;
                puVar5 = (uint *)((int)puVar5 + 0x12);
                iVar1 = iVar3 << 3;
                if (puVar5 == (uint *)((int)puVar6 + iVar3 * 0x12)) {
                  return (uint *)0x0;
                }
              } while (*puVar5 != 0x4f);
              break;
            case 0x50:
              do {
                iVar1 = FUN_0c7984a8(5);
                if ((iVar1 == 0) || (0x53 < *puVar5)) goto code_r0x0c7a1008;
                iVar1 = FUN_0c7981ec();
                if (iVar1 != 0) goto code_r0x0c7a1118;
                FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
                cVar4 = *(char *)((int)puVar5 + 5);
                if (cVar4 != '\0') goto code_r0x0c7a112e;
                iVar3 = *param_1;
                puVar5 = (uint *)((int)puVar5 + 0x12);
                iVar1 = iVar3 << 3;
                if (puVar5 == (uint *)((int)puVar6 + iVar3 * 0x12)) {
                  return (uint *)0x0;
                }
              } while (*puVar5 != 0x50);
            }
          }
          goto LAB_0c7a100e;
        }
        do {
          if (*puVar5 != 0x1c) {
            iVar1 = FUN_0c7984a8(6);
            if ((iVar1 != 0) && (*puVar5 < 0x54)) {
              iVar1 = FUN_0c7981ec();
              if (iVar1 == 0) {
                FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
                cVar4 = *(char *)((int)puVar5 + 5);
                if (cVar4 != '\0') goto LAB_0c7a1180;
              }
              else {
                cVar4 = *(char *)((int)puVar5 + 5);
                cVar2 = *(char *)(iVar1 + 0x16);
                if (cVar4 != '\0') {
LAB_0c7a1180:
                  cVar2 = cVar4;
                }
                if (cVar2 == '\x01') {
                  return puVar5;
                }
              }
            }
            iVar3 = *param_1;
            iVar1 = iVar3 << 3;
          }
          puVar5 = (uint *)((int)puVar5 + 0x12);
        } while (puVar5 != (uint *)((int)puVar6 + (iVar1 + iVar3) * 2));
      }
    }
  }
  return (uint *)0x0;
code_r0x0c7a1118:
  cVar4 = *(char *)((int)puVar5 + 5);
  cVar2 = *(char *)(iVar1 + 0x16);
  if (cVar4 != '\0') {
code_r0x0c7a112e:
    cVar2 = cVar4;
  }
  if (cVar2 == '\x01') {
    return puVar5;
  }
code_r0x0c7a1008:
  iVar3 = *param_1;
  iVar1 = iVar3 << 3;
LAB_0c7a100e:
  puVar5 = (uint *)((int)puVar5 + 0x12);
  if (puVar5 == (uint *)((int)puVar6 + (iVar1 + iVar3) * 2)) {
    return (uint *)0x0;
  }
  goto LAB_0c7a0f46;
}


