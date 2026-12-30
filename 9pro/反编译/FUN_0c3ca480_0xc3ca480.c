// FUN_0c3ca480 @ 0xc3ca480  (thumb)

int FUN_0c3ca480(uint param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  ushort uVar6;
  
  uVar4 = (uint)*(ushort *)(param_2 + 2);
  if ((-1 < (int)param_1) || (param_1 = param_1 + uVar4, -1 < (int)param_1)) {
    uVar3 = param_1 & 0xffff;
    if (uVar3 < uVar4) {
      iVar2 = *(int *)(param_2 + 8);
      do {
        if (iVar2 == 0) {
          return 0;
        }
        puVar1 = (ushort *)(iVar2 + 4);
        if (uVar3 < *puVar1) {
          uVar6 = 0;
          for (piVar5 = *(int **)(iVar2 + 0x10); piVar5 != (int *)0x0;
              piVar5 = *(int **)((int)piVar5 + *(int *)(iVar2 + 0xc) + 4)) {
            if (uVar3 == uVar6) {
              if (*piVar5 != 0) {
                return *piVar5;
              }
              break;
            }
            uVar6 = uVar6 + 1;
          }
        }
        iVar2 = *(int *)(iVar2 + *(int *)(param_2 + 4) + 4);
        uVar3 = uVar3 - *puVar1 & 0xffff;
      } while( true );
    }
    FUN_0c06b0e8(4,0x2c74ee57,0x2c74ea2c,0x2c750eec,param_1,uVar4);
  }
  return 0;
}


