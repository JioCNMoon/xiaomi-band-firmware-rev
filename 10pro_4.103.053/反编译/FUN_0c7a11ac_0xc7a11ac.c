// FUN_0c7a11ac @ 0xc7a11ac  (thumb)

char FUN_0c7a11ac(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  char cVar5;
  uint *puVar6;
  uint *puVar7;
  
  if (param_2 == 0xf) {
    iVar1 = FUN_0c901054();
    if (*(char *)(iVar1 + 0x120) != '\0') {
      return *(char *)(iVar1 + 0x120);
    }
  }
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2ca0);
  }
  else {
    puVar7 = (uint *)(param_1 + 2);
    iVar4 = *param_1;
    iVar1 = iVar4 << 3;
    if (iVar4 * 0x12 != 0) {
      puVar6 = puVar7;
      if (param_2 == 0xb) {
        do {
          iVar1 = FUN_0c7984a8(3,*puVar6);
          if ((iVar1 != 0) && (*puVar6 < 0x54)) {
            iVar1 = FUN_0c7981ec();
            if (iVar1 == 0) {
              FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
              cVar5 = *(char *)((int)puVar6 + 5);
              if (cVar5 == '\0') goto LAB_0c79e826;
            }
            else {
              cVar5 = *(char *)((int)puVar6 + 5);
              if (cVar5 == '\0') {
                cVar5 = *(char *)(iVar1 + 0x16);
              }
            }
            if (cVar5 == '\x01') {
              return '\x01';
            }
          }
LAB_0c79e826:
          puVar6 = (uint *)((int)puVar6 + 0x12);
        } while (puVar6 != (uint *)((int)puVar7 + *param_1 * 0x12));
      }
      else {
        if (param_2 != 0x1c) {
LAB_0c79e80a:
          do {
            uVar2 = *puVar6;
            switch(param_2) {
            case 0x4c:
              iVar1 = FUN_0c7984a8(1);
              while (iVar1 == 0) {
                puVar6 = (uint *)((int)puVar6 + 0x12);
                if (puVar6 == (uint *)((int)puVar7 + *param_1 * 0x12)) {
                  return '\0';
                }
                iVar1 = FUN_0c7984a8(1,*puVar6);
              }
              break;
            case 0x4d:
              iVar1 = FUN_0c7984a8(2);
              while (iVar1 == 0) {
                puVar6 = (uint *)((int)puVar6 + 0x12);
                if (puVar6 == (uint *)((int)puVar7 + *param_1 * 0x12)) {
                  return '\0';
                }
                iVar1 = FUN_0c7984a8(2,*puVar6);
              }
              break;
            default:
              if (param_2 != uVar2) goto code_r0x0c79e958;
              goto LAB_0c79e8a8;
            case 0x4f:
              iVar1 = FUN_0c7984a8(4);
              while (iVar1 == 0) {
                puVar6 = (uint *)((int)puVar6 + 0x12);
                if (puVar6 == (uint *)((int)puVar7 + *param_1 * 0x12)) {
                  return '\0';
                }
                iVar1 = FUN_0c7984a8(4,*puVar6);
              }
              break;
            case 0x50:
              iVar1 = FUN_0c7984a8(5);
              while (iVar1 == 0) {
                puVar6 = (uint *)((int)puVar6 + 0x12);
                if (puVar6 == (uint *)((int)puVar7 + *param_1 * 0x12)) {
                  return '\0';
                }
                iVar1 = FUN_0c7984a8(5,*puVar6);
              }
            }
            uVar2 = *puVar6;
LAB_0c79e8a8:
            if (uVar2 < 0x54) {
              iVar1 = FUN_0c7981ec(uVar2);
              if (iVar1 == 0) {
                FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
                cVar5 = *(char *)((int)puVar6 + 5);
                if (cVar5 == '\0') goto LAB_0c79e8c2;
              }
              else {
                cVar5 = *(char *)((int)puVar6 + 5);
                if (cVar5 == '\0') {
                  cVar5 = *(char *)(iVar1 + 0x16);
                }
              }
              if (cVar5 == '\x01') {
                return '\x01';
              }
            }
LAB_0c79e8c2:
            iVar4 = *param_1;
            puVar6 = (uint *)((int)puVar6 + 0x12);
            iVar1 = iVar4 * 8;
            if (puVar6 == (uint *)((int)puVar7 + iVar4 * 0x12)) {
              return '\0';
            }
          } while( true );
        }
        do {
          iVar1 = FUN_0c7984a8(6,*puVar6);
          if ((iVar1 != 0) && (*puVar6 < 0x54)) {
            iVar1 = FUN_0c7981ec();
            if (iVar1 == 0) {
              FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
              cVar5 = *(char *)((int)puVar6 + 5);
              if (cVar5 != '\0') goto LAB_0c79e9dc;
            }
            else {
              cVar5 = *(char *)((int)puVar6 + 5);
              cVar3 = *(char *)(iVar1 + 0x16);
              if (cVar5 != '\0') {
LAB_0c79e9dc:
                cVar3 = cVar5;
              }
              if (cVar3 == '\x01') {
                return '\x01';
              }
            }
          }
          puVar6 = (uint *)((int)puVar6 + 0x12);
        } while (puVar6 != (uint *)((int)puVar7 + *param_1 * 0x12));
      }
    }
  }
  return '\0';
code_r0x0c79e958:
  puVar6 = (uint *)((int)puVar6 + 0x12);
  if (puVar6 == (uint *)((int)puVar7 + (iVar1 + iVar4) * 2)) {
    return '\0';
  }
  goto LAB_0c79e80a;
}


