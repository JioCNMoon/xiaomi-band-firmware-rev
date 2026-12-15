// FUN_0c7a27f4 @ 0xc7a27f4  (thumb)

uint * FUN_0c7a27f4(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  char cVar5;
  uint *puVar6;
  uint *puVar7;
  
  if ((param_1 != (int *)0x0) && (param_2 < 0x54)) {
    iVar4 = *param_1;
    iVar1 = iVar4 << 3;
    puVar7 = (uint *)(param_1 + 2);
    if (param_2 == 0xb) {
      puVar6 = puVar7;
      if (iVar4 * 0x12 != 0) {
        do {
          if (*puVar6 != 0xb) {
            iVar1 = FUN_0c7984a8(3);
            if ((iVar1 != 0) && (*puVar6 < 0x54)) {
              iVar1 = FUN_0c7981ec();
              if (iVar1 == 0) {
                FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
                cVar5 = *(char *)((int)puVar6 + 5);
                if (cVar5 == '\0') goto LAB_0c7a2976;
              }
              else {
                cVar5 = *(char *)((int)puVar6 + 5);
                if (cVar5 == '\0') {
                  cVar5 = *(char *)(iVar1 + 0x16);
                }
              }
              if (cVar5 == '\x01') {
                return puVar6;
              }
            }
LAB_0c7a2976:
            iVar4 = *param_1;
            iVar1 = iVar4 << 3;
          }
          puVar6 = (uint *)((int)puVar6 + 0x12);
        } while (puVar6 != (uint *)((int)puVar7 + (iVar1 + iVar4) * 2));
      }
    }
    else if (iVar4 * 0x12 != 0) {
      puVar6 = puVar7;
      if (param_2 == 0x1c) {
        do {
          iVar1 = FUN_0c7984a8(6,*puVar6);
          if ((iVar1 != 0) && (*puVar6 < 0x54)) {
            iVar1 = FUN_0c7981ec();
            if (iVar1 == 0) {
              FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
              cVar5 = *(char *)((int)puVar6 + 5);
              if (cVar5 != '\0') goto LAB_0c7a29fa;
            }
            else {
              cVar5 = *(char *)((int)puVar6 + 5);
              cVar3 = *(char *)(iVar1 + 0x16);
              if (cVar5 != '\0') {
LAB_0c7a29fa:
                cVar3 = cVar5;
              }
              if (cVar3 == '\x01') {
                return puVar6;
              }
            }
          }
          puVar6 = (uint *)((int)puVar6 + 0x12);
        } while (puVar6 != (uint *)((int)puVar7 + *param_1 * 0x12));
      }
      else {
        do {
          uVar2 = *puVar6;
          switch(param_2) {
          case 0x4c:
            while ((iVar1 = FUN_0c7984a8(1,uVar2), iVar1 == 0 || (uVar2 = *puVar6, 0x53 < uVar2))) {
              if ((uint *)((int)puVar6 + 0x12) == (uint *)((int)puVar7 + *param_1 * 0x12)) {
                return (uint *)0x0;
              }
              uVar2 = *(uint *)((int)puVar6 + 0x12);
              puVar6 = (uint *)((int)puVar6 + 0x12);
            }
            break;
          case 0x4d:
            while ((iVar1 = FUN_0c7984a8(2,uVar2), iVar1 == 0 || (uVar2 = *puVar6, 0x53 < uVar2))) {
              if ((uint *)((int)puVar6 + 0x12) == (uint *)((int)puVar7 + *param_1 * 0x12)) {
                return (uint *)0x0;
              }
              uVar2 = *(uint *)((int)puVar6 + 0x12);
              puVar6 = (uint *)((int)puVar6 + 0x12);
            }
            break;
          default:
            if (param_2 == uVar2) break;
            goto LAB_0c7a2842;
          case 0x4f:
            while ((iVar1 = FUN_0c7984a8(4,uVar2), iVar1 == 0 || (uVar2 = *puVar6, 0x53 < uVar2))) {
              if ((uint *)((int)puVar6 + 0x12) == (uint *)((int)puVar7 + *param_1 * 0x12)) {
                return (uint *)0x0;
              }
              uVar2 = *(uint *)((int)puVar6 + 0x12);
              puVar6 = (uint *)((int)puVar6 + 0x12);
            }
            break;
          case 0x50:
            while ((iVar1 = FUN_0c7984a8(5,uVar2), iVar1 == 0 || (uVar2 = *puVar6, 0x53 < uVar2))) {
              if ((uint *)((int)puVar6 + 0x12) == (uint *)((int)puVar7 + *param_1 * 0x12)) {
                return (uint *)0x0;
              }
              uVar2 = *(uint *)((int)puVar6 + 0x12);
              puVar6 = (uint *)((int)puVar6 + 0x12);
            }
          }
          iVar1 = FUN_0c7981ec(uVar2);
          if (iVar1 == 0) {
            FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
            cVar5 = *(char *)((int)puVar6 + 5);
            if (cVar5 != '\0') goto LAB_0c7a2968;
          }
          else {
            cVar5 = *(char *)((int)puVar6 + 5);
            cVar3 = *(char *)(iVar1 + 0x16);
            if (cVar5 != '\0') {
LAB_0c7a2968:
              cVar3 = cVar5;
            }
            if (cVar3 == '\x01') {
              return puVar6;
            }
          }
          iVar4 = *param_1;
LAB_0c7a2842:
          puVar6 = (uint *)((int)puVar6 + 0x12);
        } while (puVar6 != (uint *)((int)puVar7 + iVar4 * 0x12));
      }
    }
  }
  return (uint *)0x0;
}


