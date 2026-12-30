// FUN_0c3ca492 @ 0xc3ca492  (thumb)

int FUN_0c3ca492(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  ushort uVar3;
  undefined4 uStack00000000;
  uint uStack00000004;
  
  if (param_3 < param_4) {
    for (iVar1 = *(int *)(param_2 + 8); iVar1 != 0;
        iVar1 = *(int *)(iVar1 + *(int *)(param_2 + 4) + 4)) {
      if (param_3 < *(ushort *)(iVar1 + 4)) {
        uVar3 = 0;
        for (piVar2 = *(int **)(iVar1 + 0x10); piVar2 != (int *)0x0;
            piVar2 = *(int **)((int)piVar2 + *(int *)(iVar1 + 0xc) + 4)) {
          if (param_3 == uVar3) {
            if (*piVar2 != 0) {
              return *piVar2;
            }
            break;
          }
          uVar3 = uVar3 + 1;
        }
      }
      param_3 = param_3 - *(ushort *)(iVar1 + 4) & 0xffff;
    }
  }
  else {
    uStack00000000 = param_1;
    uStack00000004 = param_4;
    FUN_0c06b0e8(4,0x2c74ee57,0x2c74ea2c,0x2c750eec);
    iVar1 = 0;
  }
  return iVar1;
}


