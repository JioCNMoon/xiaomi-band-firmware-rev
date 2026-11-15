/* render_window @ 0xc75ff3e */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * render_window(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = func_0x0c130b9c(param_1,_DAT_0c75ff88);
  if (((iVar1 == 0) && (*(char *)(param_1 + 0xe) == '\0')) && (*(char *)(param_1 + 0xf) == '\0')) {
    puVar2 = (undefined1 *)func_0x0c780ca8(3);
    *puVar2 = 2;
    func_0x0c4c8e04(puVar2 + 1,param_1 + 0xc,2);
    return puVar2;
  }
  puVar2 = (undefined1 *)func_0x0c780ca8(0x11);
  *puVar2 = 0x10;
  func_0x0c4c8e04(puVar2 + 1,param_1,0x10);
  return puVar2;
}

