// FUN_0c25fdfc @ 0xc25fdfc  (thumb)

int FUN_0c25fdfc(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  
  pbVar4 = *(byte **)(param_1 + 8);
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  if ((((iVar1 == 0) && ((int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x14) << 0x1f) < 0)) &&
      (-1 < (int)((uint)*(byte *)(param_1 + 0x14) << 0x1f))) && (pbVar4 != (byte *)0x0)) {
    uVar2 = FUN_0c239bdc(param_1,param_2);
    *param_3 = uVar2;
    uVar3 = (uint)*pbVar4;
    if (uVar3 < 0x11) {
      if ((0x18510U >> uVar3 & 1) == 0) {
        iVar1 = 0x10000;
      }
      else {
        iVar1 = 1;
      }
    }
    else {
      iVar1 = 0x10000;
    }
  }
  return iVar1;
}


