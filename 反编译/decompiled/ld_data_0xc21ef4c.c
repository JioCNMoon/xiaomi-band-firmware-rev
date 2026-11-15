/* ld_data @ 0xc21ef4c */

undefined1 * ld_data(int param_1)

{
  uint *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  iVar3 = func_0x0c21ea8c();
  puVar5 = *(undefined1 **)(iVar3 + 0x31c);
  if (puVar5 != (undefined1 *)0x0) {
    puVar4 = (undefined1 *)0x0;
    puVar2 = puVar5;
    do {
      while (puVar5 = puVar2, param_1 < *(int *)(puVar5 + 100)) {
code_r0x0c21ef90:
        puVar4 = puVar5;
        puVar2 = *(undefined1 **)(puVar5 + 0x68);
        if (*(undefined1 **)(puVar5 + 0x68) == (undefined1 *)0x0) goto code_r0x0c21ef8a;
      }
      if (param_1 <= *(int *)(puVar5 + 100)) {
        if (((*(int *)(puVar5 + 0x5c) << 6 < 0) || (*(int *)(puVar5 + 4) != 0)) ||
           (&stack0x00000000 < puVar5)) goto code_r0x0c21ef90;
        if (&stack0x00000000 <= puVar5) goto code_r0x0c21ef76;
      }
      puVar1 = (uint *)(puVar5 + 0x6c);
      puVar5 = puVar4;
      puVar2 = (undefined1 *)*puVar1;
    } while ((undefined1 *)*puVar1 != (undefined1 *)0x0);
code_r0x0c21ef8a:
    if (puVar5 != (undefined1 *)0x0) {
code_r0x0c21ef76:
      if (*(int *)(puVar5 + 100) != param_1) {
        puVar5 = (undefined1 *)0x0;
      }
    }
  }
  return puVar5;
}

