// FUN_0caaf8c4 @ 0xcaaf8c4  (thumb)

int FUN_0caaf8c4(byte param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  bool bVar4;
  
  iVar1 = FUN_0c914ed4(0x48);
  if (iVar1 != 0) {
    func_0x0cbbb510(iVar1,0,0x48);
    iVar2 = FUN_0c914ed4(param_2 + 8);
    *(int *)(iVar1 + 0x10) = iVar2;
    if (iVar2 != 0) {
      *(uint *)(iVar1 + 0x18) = uRam200ef120;
      bVar4 = 0xfffffffe < uRam200ef120;
      uRam200ef120 = uRam200ef120 + 1;
      *(int *)(iVar1 + 0x1c) = iRam200ef124;
      iRam200ef124 = iRam200ef124 + (uint)bVar4;
      func_0x0cbbb510(iVar2,0,param_2 + 8,iRam200ef124,param_4);
      puVar3 = *(undefined1 **)(iVar1 + 0x10);
      *puVar3 = 0xa5;
      puVar3[1] = 0xa5;
      *(byte *)(*(int *)(iVar1 + 0x10) + 2) =
           *(byte *)(*(int *)(iVar1 + 0x10) + 2) & 0xf0 | param_1 & 0xf;
      *(short *)(*(int *)(iVar1 + 0x10) + 4) = (short)param_2;
      return iVar1;
    }
    FUN_0c914ef4(iVar1);
  }
  return 0;
}


