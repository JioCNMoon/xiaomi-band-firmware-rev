/* BootLoader @ 0xc75bec4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BootLoader(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_3 == 0) {
    puVar2 = *(undefined4 **)(_DAT_0c75bf14 + 0x1e0);
    if (puVar2 != (undefined4 *)0x0) {
code_r0x0c75befc:
      func_0x0c77c85c(*puVar2);
    }
  }
  else {
    for (puVar2 = *(undefined4 **)(_DAT_0c75bf14 + 0x1d8); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[-2]) {
      if (-1 < (int)((uint)*(byte *)(puVar2 + 1) << 0x1f)) {
        if (*(byte *)(puVar2 + 1) < 3) {
          iVar1 = func_0x0c130b9c(param_3,puVar2[3],6);
          if (iVar1 == 0) goto code_r0x0c75befc;
        }
        else {
          iVar1 = func_0x0c754c48(param_3,puVar2[3]);
          if (iVar1 != 0) goto code_r0x0c75befc;
        }
      }
    }
  }
  func_0x0c780cb4(param_3);
  return;
}

