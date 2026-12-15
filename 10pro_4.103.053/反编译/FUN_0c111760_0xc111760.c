// FUN_0c111760 @ 0xc111760  (thumb)

undefined4 * FUN_0c111760(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)func_0x0c113cec();
  puVar2 = puVar1;
  if ((puVar1 != (undefined4 *)0x0) && (puVar2 = (undefined4 *)*puVar1, puVar2 != (undefined4 *)0x0)
     ) {
    func_0x0c113d4c();
    iVar3 = (uint)*(byte *)(param_1 + 0x14) << 0x1f;
    if (-1 < iVar3) {
      puVar2 = (undefined4 *)func_0x0c113eac(param_1,param_2,param_3,iVar3,param_4);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x1;
      }
      return puVar2;
    }
    puVar2 = (undefined4 *)0x1;
    *puVar1 = 0;
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 2;
  }
  return puVar2;
}


