// FUN_0c1dbf18 @ 0xc1dbf18  (thumb)

void FUN_0c1dbf18(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  
  if ((param_1 != 0) && (param_3 != 0)) {
    iVar1 = func_0x0c434888();
    iVar2 = func_0x0c434888(param_3);
    if (iVar2 != 0) {
      iVar3 = FUN_0c1d72f0(param_1,param_2);
      for (puVar4 = (undefined1 *)(param_1 + iVar1 + iVar2);
          (uint)(iVar2 + iVar3) <= (uint)((int)puVar4 - param_1); puVar4 = puVar4 + -1) {
        *puVar4 = puVar4[-iVar2];
      }
      watch_breath(iVar3 + param_1,param_3,iVar2);
    }
  }
  return;
}


