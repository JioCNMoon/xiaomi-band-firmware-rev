// FUN_0c64d820 @ 0xc64d820  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c64d820(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar8 = param_2;
  iVar4 = param_4;
  FUN_0c130d20(6,0x2cc14f7c,0x2cb9da58,_FUN_0c64d99c,param_3,param_2,param_4);
  iVar5 = iRam200df4f0;
  while( true ) {
    if (iVar5 == 0x200df4ec) {
      FUN_0c130d20(3,0x2cc14e5c,0x2cb9da58,0x2cd4adf8,param_1,iVar8,iVar4);
      return;
    }
    iVar6 = *(int *)(iVar5 + 0x30);
    if (param_1 == *(int *)(iVar6 + 0xc)) break;
    iVar5 = *(int *)(iVar5 + 4);
  }
  if (param_2 != 0) {
    iVar8 = param_4;
    FUN_0c130d20(3,_FUN_0c64d9bc,0x2cb9da58,_FUN_0c64d99c,param_2,param_3,param_4);
    if (param_4 != 0) {
      return;
    }
    iVar4 = *(int *)(*(int *)(iVar5 + 0x30) + 0x7c);
    if (iVar4 < 1) {
      return;
    }
    FUN_0c130d20(3,0x2cc15004,0x2cb9da58,_FUN_0c64d99c,param_2,iVar4,iVar8);
    *(undefined4 *)(*(int *)(iVar5 + 0x30) + 0x7c) = 0;
    FUN_0c64c7c8(*(undefined4 *)(iVar5 + 0x30),param_3);
    return;
  }
  if (param_4 == 0) {
    iVar8 = *(int *)(iVar6 + 0x7c);
    if (iVar8 < 1) {
      FUN_0c130d20(6,0x2cc1509c,0x2cb9da58,_FUN_0c64d99c,param_3,iVar8,iVar4);
      return;
    }
    FUN_0c130d20(6,0x2cc15060,0x2cb9da58,_FUN_0c64d99c,param_3,iVar8,iVar4);
    FUN_0c64c7c8(*(undefined4 *)(iVar5 + 0x30),param_3);
    return;
  }
  if (*(byte *)(iVar6 + 0x58) == 0) {
    return;
  }
  iVar1 = *(int *)(iVar6 + 0x5c);
  uVar9 = 0;
  do {
    if (*(byte *)(iVar1 + 0x14) != 0) {
      uVar3 = 0;
      iVar7 = *(int *)(iVar1 + 0x18);
      do {
        uVar3 = uVar3 + 1;
        if (*(ushort *)(iVar7 + 0x1a) == param_3) {
          if (*(char *)(iVar7 + 0x34) == '\0') {
            return;
          }
          if (*(char *)(iVar7 + 0x35) == '\0') {
            FUN_0c130d20(6,0x2cc150e4,0x2cb9da58,_FUN_0c64d99c,param_3,iVar8,iVar4);
            *(undefined1 *)(iVar7 + 0x35) = 1;
            if (*(code **)(iVar7 + 0x40) != (code *)0x0) {
              (**(code **)(iVar7 + 0x40))(*(undefined4 *)(iVar5 + 0x30));
            }
            uVar9 = (uint)*(byte *)(*(int *)(iVar5 + 0x30) + 0x58);
            if (uVar9 != 0) {
              uVar3 = 0;
              iVar8 = *(int *)(*(int *)(iVar5 + 0x30) + 0x5c);
              do {
                if (*(byte *)(iVar8 + 0x14) != 0) {
                  uVar2 = 0;
                  iVar4 = *(int *)(iVar8 + 0x18);
                  do {
                    uVar2 = uVar2 + 1;
                    if ((*(char *)(iVar4 + 0x34) != '\0') && (*(char *)(iVar4 + 0x35) == '\0')) {
                      return;
                    }
                    iVar4 = iVar4 + 0x44;
                  } while (uVar2 != *(byte *)(iVar8 + 0x14));
                }
                uVar3 = uVar3 + 1;
                iVar8 = iVar8 + 0x1c;
              } while (uVar9 != uVar3);
            }
            FUN_0c64cddc(iVar5 + 0x10,6);
            return;
          }
          return;
        }
        iVar7 = iVar7 + 0x44;
      } while (uVar3 != *(byte *)(iVar1 + 0x14));
    }
    uVar9 = uVar9 + 1;
    iVar1 = iVar1 + 0x1c;
    if (uVar9 == *(byte *)(iVar6 + 0x58)) {
      return;
    }
  } while( true );
}


