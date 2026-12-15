// FUN_0ca36ad4 @ 0xca36ad4  (thumb)

void FUN_0ca36ad4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  
  iVar1 = *(int *)(param_1 + 0xfc);
  if ((param_2 < iVar1) || (*(int *)(param_1 + 0x100) < param_2)) {
    if (iRam200ee68c << 1 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfa4bc,param_2);
    }
    FUN_0ca2d04c(0x2ccfa4f8,0x1e);
    iVar1 = *(int *)(param_1 + 0xfc);
  }
  puVar3 = (uint *)(*(int *)(param_1 + 0x144) + (param_2 - iVar1) * 8);
  if ((int)((uint)*(byte *)((int)puVar3 + 3) << 0x19) < 0) {
    uVar2 = *(uint *)(param_1 + 0xe40);
    if (uVar2 < *(uint *)(param_1 + 0xc)) {
      do {
        while (iVar1 = FUN_0ca2e058(param_1,param_2,uVar2), iVar1 != 0) {
          FUN_0ca2de9c(param_1,param_2,uVar2);
          uVar2 = uVar2 + 1;
          *puVar3 = *puVar3 & 0xfff003ff | (((*puVar3 << 0xc) >> 0x16) + 0x3ff & 0x3ff) << 10;
          *(int *)(param_1 + 0xd78) = *(int *)(param_1 + 0xd78) + 1;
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


