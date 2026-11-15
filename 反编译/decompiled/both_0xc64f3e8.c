/* both @ 0xc64f3e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void both(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_r7;
  undefined1 in_r12;
  
  *(undefined1 *)(unaff_r7 + 4) = in_r12;
  iVar2 = func_0x0c9fdf8c(param_1,param_2,unaff_r7 + 4);
  puVar1 = _DAT_0c64f438;
  if (iVar2 == 0) {
    iVar2 = func_0x0c2e8f7c(_DAT_0c64f438);
  }
  else {
    add_event_to_page(0xb);
    iVar2 = func_0x0c2e8f7c(puVar1);
  }
  if (iVar2 != 0) {
    return;
  }
  *puVar1 = 0;
  *(undefined2 *)(puVar1 + 1) = 0;
  return;
}

