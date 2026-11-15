// topic_quick_guesture_handler @ 0xc049b08  (FUN_0c3a2658)

undefined4 *
topic_quick_guesture_handler(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)func_0x0c04d004();
  puVar2 = puVar1;
  if ((puVar1 != (undefined4 *)0x0) && (puVar2 = (undefined4 *)*puVar1, puVar2 != (undefined4 *)0x0)
     ) {
    func_0x0c04cbac();
    iVar3 = (uint)*(byte *)(param_1 + 0x10) << 0x1f;
    if (-1 < iVar3) {
      puVar2 = (undefined4 *)func_0x0c04d05c(param_1,param_2,param_3,iVar3,param_4);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x1;
      }
      return puVar2;
    }
    puVar2 = (undefined4 *)0x1;
    *puVar1 = 0;
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 2;
  }
  return puVar2;
}


