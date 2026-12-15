// FUN_0c7a1400 @ 0xc7a1400  (thumb)

uint * FUN_0c7a1400(int *param_1)

{
  char cVar1;
  int iVar2;
  char cVar3;
  uint *puVar4;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2c30);
  }
  else {
    puVar4 = (uint *)(param_1 + 2);
    if (*param_1 * 0x12 != 0) {
      do {
        if (*puVar4 == 0x1c) {
          iVar2 = FUN_0c7981ec(0x1c);
          if (iVar2 == 0) {
            FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
            cVar3 = *(char *)((int)puVar4 + 5);
            if (cVar3 == '\0') {
              return puVar4;
            }
LAB_0c7a148c:
            cVar1 = cVar3;
          }
          else {
            cVar3 = *(char *)((int)puVar4 + 5);
            cVar1 = *(char *)(iVar2 + 0x16);
            if (cVar3 != '\0') goto LAB_0c7a148c;
          }
          if (cVar1 != '\x01') {
            return puVar4;
          }
        }
        else {
          iVar2 = FUN_0c7984a8(6);
          if ((iVar2 != 0) && (*puVar4 < 0x54)) {
            iVar2 = FUN_0c7981ec();
            if (iVar2 == 0) {
              FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
              cVar3 = *(char *)((int)puVar4 + 5);
              if (cVar3 == '\0') goto LAB_0c7a142a;
            }
            else {
              cVar3 = *(char *)((int)puVar4 + 5);
              if (cVar3 == '\0') {
                cVar3 = *(char *)(iVar2 + 0x16);
              }
            }
            if (cVar3 == '\x01') {
              return puVar4;
            }
          }
        }
LAB_0c7a142a:
        puVar4 = (uint *)((int)puVar4 + 0x12);
      } while (puVar4 != (uint *)((int)(param_1 + 2) + *param_1 * 0x12));
    }
  }
  return (uint *)0x0;
}


