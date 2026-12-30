// FUN_0c316280 @ 0xc316280  (thumb)

undefined4 FUN_0c316280(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_128 [260];
  
  do {
    if (*(char *)(param_1 + 0x20) != '\0') {
      return 0;
    }
    while( true ) {
      FUN_0c135c14(*(int *)(param_1 + 0xe34) * 0x3c);
      if (*(char *)(param_1 + 0x20) != '\0') {
        return 0;
      }
      iVar1 = getMinutes();
      if (((iVar1 == 0) || (iVar1 = FUN_0c317d60(param_1), iVar1 == 0)) ||
         (iVar1 = stringify(param_1), iVar1 < 0)) break;
      FUN_0c129b1c(param_1);
      iVar1 = FUN_0c31596c(param_1);
      if (iVar1 < 0) {
        FUN_0c130d20(4,0x2cb5cfec,0x2cd00f50,0x12e);
      }
      if (*(char *)(param_1 + 0x191) != '\0') {
        iVar1 = FUN_0c312b1c(param_1 + 0x70);
        if (iVar1 == 0) {
          FUN_0c130d20(3,0x2cb5d010,0x2cd00f34,0xeb);
        }
        else {
          iVar2 = FUN_0c313318(*(undefined4 *)(iVar1 + 8),0x2cb3e630);
          if (iVar2 == 0) {
            FUN_0c130d20(3,0x2cb5d038,0x2cd00f34,0xf1);
          }
          else {
            iVar3 = FUN_0c124528();
            if (iVar3 == 0) {
              puVar6 = (undefined4 *)FUN_0c1245bc();
              FUN_0c130d20(3,0x2cb5d068,0x2cd00f34,0xf8,iVar2,*puVar6);
              FUN_0c1245bc();
            }
            else {
              while (iVar4 = FUN_0c124590(iVar3), iVar4 != 0) {
                while ((((*(char *)(iVar4 + 1) != '.' || (*(char *)(iVar4 + 2) != '\0')) &&
                        ((*(char *)(iVar4 + 1) != '.' ||
                         ((*(char *)(iVar4 + 2) != '.' || (*(char *)(iVar4 + 3) != '\0')))))) &&
                       (iVar5 = FUN_0c13083c(iVar4 + 1,0x2cc1e758), iVar5 != 0))) {
                  FUN_0c12a8bc(auStack_128,0x100,0x2cb5c644,iVar2,iVar4 + 1);
                  iVar4 = FUN_0c319cb4(param_1,auStack_128);
                  if (iVar4 < 0) {
                    FUN_0c130d20(3,0x2cb5d08c,0x2cd00f34,0x105,auStack_128);
                    goto LAB_0c316394;
                  }
                  FUN_0c130d20(6,0x2cb5d0b8,0x2cd00f34,0x108,auStack_128);
                  iVar4 = FUN_0c124590(iVar3);
                  if (iVar4 == 0) goto LAB_0c316394;
                }
              }
LAB_0c316394:
              FUN_0c124564(iVar3);
            }
          }
          FUN_0c312c14(iVar1);
        }
      }
      FUN_0c144f08(param_1);
      if (*(char *)(param_1 + 0x20) != '\0') {
        return 0;
      }
    }
  } while( true );
}


