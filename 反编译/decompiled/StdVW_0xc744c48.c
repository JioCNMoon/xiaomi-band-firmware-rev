/* StdVW @ 0xc744c48 */

void StdVW(void)

{
  undefined4 *puVar1;
  int unaff_r5;
  int unaff_r8;
  
  while (puVar1 = (undefined4 *)func_0x0c72ad24(), puVar1 != (undefined4 *)0x0) {
    func_0x0c780cb4(*puVar1);
    func_0x0c780cb4(puVar1 + -2);
  }
  if (unaff_r8 == 0) {
    if (*(int *)(unaff_r5 + 4) != 0) {
      func_0x0c780cb4();
    }
    while (*(int *)(unaff_r5 + 0x1c) != 0) {
      while (puVar1 = (undefined4 *)func_0x0c72af3c(unaff_r5 + 0x1c), puVar1 != (undefined4 *)0x0) {
        if (-1 < (int)((uint)*(byte *)((int)puVar1 + 10) << 0x1f)) {
          func_0x0c780cb4(*puVar1);
        }
        func_0x0c780cb4(puVar1 + -1);
        if (*(int *)(unaff_r5 + 0x1c) == 0) goto code_r0x0c744c88;
      }
    }
code_r0x0c744c88:
    func_0x0c780cb4();
  }
  return;
}

