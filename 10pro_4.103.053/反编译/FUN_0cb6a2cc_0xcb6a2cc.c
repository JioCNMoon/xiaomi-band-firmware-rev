// FUN_0cb6a2cc @ 0xcb6a2cc  (thumb)

void FUN_0cb6a2cc(uint param_1)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_1 == 0) {
    param_1 = *(uint *)(*piRam2014f51c + 8);
    if (param_1 != 0) {
      uVar3 = *(ushort *)(param_1 + 0x50);
      goto LAB_0cb6a304;
    }
  }
  else {
    uVar3 = *(ushort *)(param_1 + 0x50);
    uVar4 = (uint)uVar3;
    if (((int)(uVar4 << 0x1a) < 0) && (*(char *)(param_1 + 0x6a) == '\0')) {
      if (*(int *)(param_1 + 0x14) == 0) {
        if (*(int *)(param_1 + 0x18) == 0) {
          uVar5 = 0;
          if (*(char *)(param_1 + 0x13) == '\0') goto LAB_0cb6a32c;
          return;
        }
      }
      else {
        uVar5 = *(ushort *)(param_1 + 0x24) & 0x2000;
        if ((*(ushort *)(param_1 + 0x24) & 0x2000) == 0) {
LAB_0cb6a2f2:
          uVar3 = (ushort)uVar4;
          iVar2 = *(int *)(param_1 + 0x18);
          do {
            if ((iVar2 == 0) && (*(char *)(param_1 + 0x13) == '\0')) {
LAB_0cb6a32c:
              piVar1 = piRam2014f51c;
              if (-1 < (int)((uint)*(ushort *)(param_1 + 0x24) << 0x13)) {
                *(ushort *)(param_1 + 0x50) = uVar3 & 0xffdf;
                for (iVar2 = *(int *)(*piVar1 + 0x10); iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
                  if (*(uint *)(iVar2 + 4) == param_1) goto LAB_0cb6a2f6;
                }
                FUN_0cb6a1d8();
              }
            }
LAB_0cb6a2f6:
            do {
              do {
                param_1 = uVar5;
                if (param_1 == 0) {
                  return;
                }
                uVar3 = *(ushort *)(param_1 + 0x50);
LAB_0cb6a304:
                uVar4 = (uint)uVar3;
                uVar5 = *(uint *)(param_1 - 8);
              } while (((uVar3 & 0x20) == 0) || (*(char *)(param_1 + 0x6a) != '\0'));
              if (*(int *)(param_1 + 0x14) == 0) goto LAB_0cb6a2f2;
            } while ((int)((uint)*(ushort *)(param_1 + 0x24) << 0x12) < 0);
            iVar2 = *(int *)(param_1 + 0x18);
          } while( true );
        }
      }
    }
  }
  return;
}


