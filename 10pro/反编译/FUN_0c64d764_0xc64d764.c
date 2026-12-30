// FUN_0c64d764 @ 0xc64d764  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c64d764(int param_1,int param_2,uint param_3,undefined4 param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_2 != 0) {
    FUN_0c130d20(3,0x2cc14e40,0x2cb9da58,0x2cd4ada0,param_2);
    return;
  }
  iVar2 = *(int *)(_FUN_0c64d808 + 4);
  while( true ) {
    if (iVar2 == _FUN_0c64d808) {
      FUN_0c130d20(3,0x2cc14e5c,0x2cb9da58,0x2cd4adf8,param_1);
      return;
    }
    iVar1 = *(int *)(iVar2 + 0x30);
    if (param_1 == *(int *)(iVar1 + 0xc)) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  if (*(byte *)(iVar1 + 0x58) != 0) {
    uVar4 = 0;
    iVar2 = *(int *)(iVar1 + 0x5c);
    do {
      if (*(byte *)(iVar2 + 0x14) != 0) {
        uVar5 = 0;
        iVar3 = *(int *)(iVar2 + 0x18);
        do {
          uVar5 = uVar5 + 1;
          if (*(ushort *)(iVar3 + 0x1a) == param_3) {
            if (*(code **)(iVar3 + 0x38) == (code *)0x0) {
              return;
            }
            (**(code **)(iVar3 + 0x38))(iVar1,param_3,param_4,param_5);
            return;
          }
          iVar3 = iVar3 + 0x44;
        } while (uVar5 != *(byte *)(iVar2 + 0x14));
      }
      uVar4 = uVar4 + 1;
      iVar2 = iVar2 + 0x1c;
    } while (uVar4 != *(byte *)(iVar1 + 0x58));
  }
  return;
}


