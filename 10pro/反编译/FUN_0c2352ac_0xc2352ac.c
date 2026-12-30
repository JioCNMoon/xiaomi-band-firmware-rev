// FUN_0c2352ac @ 0xc2352ac  (thumb)

int FUN_0c2352ac(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 8);
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  if (((iVar1 == 0) && ((int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x14) << 0x1f) < 0)) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x14) << 0x1f))) {
    uVar2 = FUN_0c239bdc(param_1,param_2);
    *param_3 = uVar2;
    if (iVar3 == 0) {
      iVar1 = 0x10000;
    }
    else if (*(char *)(iVar3 + 0x30) == '\x01') {
      iVar1 = 0x10000;
    }
    else {
      iVar1 = 1;
    }
  }
  return iVar1;
}


