// FUN_0c1d8a44 @ 0xc1d8a44  (thumb)

void FUN_0c1d8a44(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c434888();
    iVar2 = FUN_0c1d72f0(param_1,param_2);
    puVar3 = (undefined1 *)(param_1 + iVar2);
    iVar2 = FUN_0c1d72f0(puVar3,param_3);
    for (; (uint)((int)puVar3 - param_1) <= (uint)(iVar1 - iVar2); puVar3 = puVar3 + 1) {
      *puVar3 = puVar3[iVar2];
    }
  }
  return;
}


