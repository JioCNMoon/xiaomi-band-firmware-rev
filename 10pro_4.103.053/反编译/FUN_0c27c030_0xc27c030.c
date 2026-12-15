// FUN_0c27c030 @ 0xc27c030  (thumb)

undefined1 * FUN_0c27c030(int param_1)

{
  uint *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_64 [88];
  
  iVar3 = FUN_0c27bb18();
  puVar5 = *(undefined1 **)(iVar3 + 0x2cc);
  if (puVar5 != (undefined1 *)0x0) {
    puVar4 = (undefined1 *)0x0;
    puVar2 = puVar5;
    do {
      while (puVar5 = puVar2, param_1 < *(int *)(puVar5 + 0x38)) {
LAB_0c27c07a:
        puVar4 = puVar5;
        puVar2 = *(undefined1 **)(puVar5 + 0x3c);
        if (*(undefined1 **)(puVar5 + 0x3c) == (undefined1 *)0x0) goto LAB_0c27c074;
      }
      if (param_1 <= *(int *)(puVar5 + 0x38)) {
        if (((*(int *)(puVar5 + 0x30) << 6 < 0) || (*(int *)(puVar5 + 4) != 0)) ||
           (auStack_64 < puVar5)) goto LAB_0c27c07a;
        if (auStack_64 <= puVar5) goto LAB_0c27c060;
      }
      puVar1 = (uint *)(puVar5 + 0x40);
      puVar5 = puVar4;
      puVar2 = (undefined1 *)*puVar1;
    } while ((undefined1 *)*puVar1 != (undefined1 *)0x0);
LAB_0c27c074:
    if (puVar5 != (undefined1 *)0x0) {
LAB_0c27c060:
      if (*(int *)(puVar5 + 0x38) != param_1) {
        puVar5 = (undefined1 *)0x0;
      }
    }
  }
  return puVar5;
}


