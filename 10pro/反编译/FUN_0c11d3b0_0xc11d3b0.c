// FUN_0c11d3b0 @ 0xc11d3b0  (thumb)

void FUN_0c11d3b0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  
  iVar1 = *(int *)(param_1 + 0xf4);
  if ((param_2 < iVar1) || (*(int *)(param_1 + 0xf8) < param_2)) {
    if (iRam200c8568 << 1 < 0) {
      FUN_0c130d20(6,0x2cb2766c,param_2);
    }
    FUN_0c114418(0x2cb276a8,0x1e);
    iVar1 = *(int *)(param_1 + 0xf4);
  }
  puVar3 = (uint *)(*(int *)(param_1 + 0x13c) + (param_2 - iVar1) * 8);
  if ((int)((uint)*(byte *)((int)puVar3 + 3) << 0x19) < 0) {
    uVar2 = *(uint *)(param_1 + 0xe34);
    if (uVar2 < *(uint *)(param_1 + 0xc)) {
      do {
        while (iVar1 = FUN_0c114924(param_1,param_2,uVar2), iVar1 != 0) {
          FUN_0c11477c(param_1,param_2,uVar2);
          uVar2 = uVar2 + 1;
          *puVar3 = *puVar3 & 0xfff003ff | (((*puVar3 << 0xc) >> 0x16) + 0x3ff & 0x3ff) << 10;
          *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + 1;
          if (*(uint *)(param_1 + 0xc) <= uVar2) {
            return;
          }
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + 0xc));
    }
  }
  return;
}


