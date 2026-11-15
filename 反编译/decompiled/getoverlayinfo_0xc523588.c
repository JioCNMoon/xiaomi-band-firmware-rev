/* getoverlayinfo @ 0xc523588 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void getoverlayinfo(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = func_0x0c472ce4();
  if (iVar3 == 0) {
    func_0x0c130d74(6,uRam0c5235d0,_DAT_0c5235cc,_DAT_0c5235c8,param_4);
    puVar2 = puRam0c5235d4;
    if (param_1 != (undefined4 *)0x0) {
      *puRam0c5235d4 = *param_1;
      uVar1 = *(undefined1 *)((int)param_1 + 6);
      *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 1);
      *(undefined1 *)((int)puVar2 + 6) = uVar1;
      func_0x0c522df8(1);
    }
    return;
  }
  func_0x0c130d74(6,uRam0c5235d8,_DAT_0c5235cc,_DAT_0c5235c8,param_4);
  return;
}

