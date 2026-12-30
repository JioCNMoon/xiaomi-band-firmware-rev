// FUN_0c21eef4 @ 0xc21eef4  (thumb)

undefined1 * FUN_0c21eef4(int param_1)

{
  uint *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_90 [132];
  
  iVar3 = FUN_0c21ea38();
  puVar5 = *(undefined1 **)(iVar3 + 0x31c);
  if (puVar5 != (undefined1 *)0x0) {
    puVar4 = (undefined1 *)0x0;
    puVar2 = puVar5;
    do {
      while (puVar5 = puVar2, param_1 < *(int *)(puVar5 + 100)) {
LAB_0c21ef3c:
        puVar4 = puVar5;
        puVar2 = *(undefined1 **)(puVar5 + 0x68);
        if (*(undefined1 **)(puVar5 + 0x68) == (undefined1 *)0x0) goto LAB_0c21ef36;
      }
      if (param_1 <= *(int *)(puVar5 + 100)) {
        if (((*(int *)(puVar5 + 0x5c) << 6 < 0) || (*(int *)(puVar5 + 4) != 0)) ||
           (auStack_90 < puVar5)) goto LAB_0c21ef3c;
        if (auStack_90 <= puVar5) goto LAB_0c21ef22;
      }
      puVar1 = (uint *)(puVar5 + 0x6c);
      puVar5 = puVar4;
      puVar2 = (undefined1 *)*puVar1;
    } while ((undefined1 *)*puVar1 != (undefined1 *)0x0);
LAB_0c21ef36:
    if (puVar5 != (undefined1 *)0x0) {
LAB_0c21ef22:
      if (*(int *)(puVar5 + 100) != param_1) {
        puVar5 = (undefined1 *)0x0;
      }
    }
  }
  return puVar5;
}


