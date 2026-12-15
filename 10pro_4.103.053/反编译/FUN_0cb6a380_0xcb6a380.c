// FUN_0cb6a380 @ 0xcb6a380  (thumb)

void FUN_0cb6a380(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar3 = FUN_0cb5fbc8(*piRam2014f51c + 8,param_1,param_3,piRam2014f51c,param_4);
  if (((iVar3 == 0) || (cVar1 = *(char *)(param_1 + 0x6a), cVar1 == '\0')) ||
     (*(char *)(param_1 + 0x6a) = cVar1 + -1, cVar1 != '\x01')) {
    return;
  }
  *(ushort *)(param_1 + 0x50) = *(ushort *)(param_1 + 0x50) | 0x20;
  if (param_1 == 0) {
    param_1 = *(uint *)(*piRam2014f51c + 8);
    if (param_1 != 0) {
      uVar4 = *(ushort *)(param_1 + 0x50);
      goto LAB_0cb6a304;
    }
  }
  else {
    uVar4 = *(ushort *)(param_1 + 0x50);
    uVar5 = (uint)uVar4;
    if (((int)(uVar5 << 0x1a) < 0) && (*(char *)(param_1 + 0x6a) == '\0')) {
      if (*(int *)(param_1 + 0x14) == 0) {
        if (*(int *)(param_1 + 0x18) == 0) {
          uVar6 = 0;
          if (*(char *)(param_1 + 0x13) == '\0') goto LAB_0cb6a32c;
          return;
        }
      }
      else {
        uVar6 = *(ushort *)(param_1 + 0x24) & 0x2000;
        if ((*(ushort *)(param_1 + 0x24) & 0x2000) == 0) {
LAB_0cb6a2f2:
          uVar4 = (ushort)uVar5;
          iVar3 = *(int *)(param_1 + 0x18);
          do {
            if ((iVar3 == 0) && (*(char *)(param_1 + 0x13) == '\0')) {
LAB_0cb6a32c:
              piVar2 = piRam2014f51c;
              if (-1 < (int)((uint)*(ushort *)(param_1 + 0x24) << 0x13)) {
                *(ushort *)(param_1 + 0x50) = uVar4 & 0xffdf;
                for (iVar3 = *(int *)(*piVar2 + 0x10); iVar3 != 0; iVar3 = *(int *)(iVar3 + -8)) {
                  if (*(uint *)(iVar3 + 4) == param_1) goto LAB_0cb6a2f6;
                }
                FUN_0cb6a1d8();
              }
            }
LAB_0cb6a2f6:
            do {
              do {
                param_1 = uVar6;
                if (param_1 == 0) {
                  return;
                }
                uVar4 = *(ushort *)(param_1 + 0x50);
LAB_0cb6a304:
                uVar5 = (uint)uVar4;
                uVar6 = *(uint *)(param_1 - 8);
              } while (((uVar4 & 0x20) == 0) || (*(char *)(param_1 + 0x6a) != '\0'));
              if (*(int *)(param_1 + 0x14) == 0) goto LAB_0cb6a2f2;
            } while ((int)((uint)*(ushort *)(param_1 + 0x24) << 0x12) < 0);
            iVar3 = *(int *)(param_1 + 0x18);
          } while( true );
        }
      }
    }
  }
  return;
}


