// FUN_0c3ca486 @ 0xc3ca486  (thumb)

int FUN_0c3ca486(uint param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  ushort uVar5;
  char in_NG;
  char in_OV;
  uint uStack00000000;
  uint uStack00000004;
  
  uStack00000004 = (uint)*(ushort *)(param_2 + 2);
  if ((in_NG == in_OV) || (param_1 = param_1 + uStack00000004, -1 < (int)param_1)) {
    uVar3 = param_1 & 0xffff;
    if (uVar3 < uStack00000004) {
      iVar2 = *(int *)(param_2 + 8);
      do {
        if (iVar2 == 0) {
          return 0;
        }
        puVar1 = (ushort *)(iVar2 + 4);
        if (uVar3 < *puVar1) {
          uVar5 = 0;
          for (piVar4 = *(int **)(iVar2 + 0x10); piVar4 != (int *)0x0;
              piVar4 = *(int **)((int)piVar4 + *(int *)(iVar2 + 0xc) + 4)) {
            if (uVar3 == uVar5) {
              if (*piVar4 != 0) {
                return *piVar4;
              }
              break;
            }
            uVar5 = uVar5 + 1;
          }
        }
        iVar2 = *(int *)(iVar2 + *(int *)(param_2 + 4) + 4);
        uVar3 = uVar3 - *puVar1 & 0xffff;
      } while( true );
    }
    uStack00000000 = param_1;
    FUN_0c06b0e8(4,0x2c74ee57,0x2c74ea2c,0x2c750eec);
  }
  return 0;
}


