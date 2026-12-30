// FUN_0c64d838 @ 0xc64d838  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c64d838(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint uVar7;
  
  FUN_0c130d20(param_1,0x2cc14f7c);
  iVar4 = iRam200df4f0;
  while( true ) {
    if (iVar4 == 0x200df4ec) {
      FUN_0c130d20(3,0x2cc14e5c,0x2cb9da58,0x2cd4adf8);
      return;
    }
    iVar5 = *(int *)(iVar4 + 0x30);
    if (unaff_r6 == *(int *)(iVar5 + 0xc)) break;
    iVar4 = *(int *)(iVar4 + 4);
  }
  if (unaff_r9 != 0) {
    FUN_0c130d20(3,_FUN_0c64d9bc,0x2cb9da58,_FUN_0c64d99c);
    if (unaff_r10 != 0) {
      return;
    }
    if (*(int *)(*(int *)(iVar4 + 0x30) + 0x7c) < 1) {
      return;
    }
    FUN_0c130d20(3,0x2cc15004,0x2cb9da58,_FUN_0c64d99c);
    *(undefined4 *)(*(int *)(iVar4 + 0x30) + 0x7c) = 0;
    FUN_0c64c7c8(*(undefined4 *)(iVar4 + 0x30));
    return;
  }
  if (unaff_r10 == 0) {
    if (*(int *)(iVar5 + 0x7c) < 1) {
      FUN_0c130d20(6,0x2cc1509c,0x2cb9da58,_FUN_0c64d99c);
      return;
    }
    FUN_0c130d20(6,0x2cc15060,0x2cb9da58,_FUN_0c64d99c);
    FUN_0c64c7c8(*(undefined4 *)(iVar4 + 0x30));
    return;
  }
  if (*(byte *)(iVar5 + 0x58) == 0) {
    return;
  }
  iVar1 = *(int *)(iVar5 + 0x5c);
  uVar7 = 0;
  do {
    if (*(byte *)(iVar1 + 0x14) != 0) {
      uVar3 = 0;
      iVar6 = *(int *)(iVar1 + 0x18);
      do {
        uVar3 = uVar3 + 1;
        if (*(ushort *)(iVar6 + 0x1a) == unaff_r8) {
          if (*(char *)(iVar6 + 0x34) == '\0') {
            return;
          }
          if (*(char *)(iVar6 + 0x35) == '\0') {
            FUN_0c130d20(6,0x2cc150e4,0x2cb9da58,_FUN_0c64d99c);
            *(undefined1 *)(iVar6 + 0x35) = 1;
            if (*(code **)(iVar6 + 0x40) != (code *)0x0) {
              (**(code **)(iVar6 + 0x40))(*(undefined4 *)(iVar4 + 0x30));
            }
            uVar7 = (uint)*(byte *)(*(int *)(iVar4 + 0x30) + 0x58);
            if (uVar7 != 0) {
              uVar3 = 0;
              iVar5 = *(int *)(*(int *)(iVar4 + 0x30) + 0x5c);
              do {
                if (*(byte *)(iVar5 + 0x14) != 0) {
                  uVar2 = 0;
                  iVar1 = *(int *)(iVar5 + 0x18);
                  do {
                    uVar2 = uVar2 + 1;
                    if ((*(char *)(iVar1 + 0x34) != '\0') && (*(char *)(iVar1 + 0x35) == '\0')) {
                      return;
                    }
                    iVar1 = iVar1 + 0x44;
                  } while (uVar2 != *(byte *)(iVar5 + 0x14));
                }
                uVar3 = uVar3 + 1;
                iVar5 = iVar5 + 0x1c;
              } while (uVar7 != uVar3);
            }
            FUN_0c64cddc(iVar4 + 0x10,6);
            return;
          }
          return;
        }
        iVar6 = iVar6 + 0x44;
      } while (uVar3 != *(byte *)(iVar1 + 0x14));
    }
    uVar7 = uVar7 + 1;
    iVar1 = iVar1 + 0x1c;
    if (uVar7 == *(byte *)(iVar5 + 0x58)) {
      return;
    }
  } while( true );
}


