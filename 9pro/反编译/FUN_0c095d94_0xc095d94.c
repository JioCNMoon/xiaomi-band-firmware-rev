// FUN_0c095d94 @ 0xc095d94  (thumb)

undefined1 * FUN_0c095d94(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_60 [84];
  
  iVar1 = FUN_0c095bd4();
  puVar2 = (undefined1 *)0x0;
  puVar3 = *(undefined1 **)(iVar1 + 0x250);
  while (puVar3 != (undefined1 *)0x0) {
    if (param_1 < *(int *)(puVar3 + 0x34)) {
LAB_0c095dd6:
      puVar2 = puVar3;
      puVar3 = *(undefined1 **)(puVar3 + 0x38);
    }
    else {
      if (param_1 <= *(int *)(puVar3 + 0x34)) {
        if (((*(int *)(puVar3 + 0x2c) << 6 < 0) || (*(int *)(puVar3 + 4) != 0)) ||
           (auStack_60 < puVar3)) goto LAB_0c095dd6;
        if (auStack_60 <= puVar3) goto LAB_0c095dcc;
      }
      puVar3 = *(undefined1 **)(puVar3 + 0x3c);
    }
  }
  puVar3 = puVar2;
  if (puVar2 != (undefined1 *)0x0) {
LAB_0c095dcc:
    if (*(int *)(puVar3 + 0x34) != param_1) {
      puVar3 = (undefined1 *)0x0;
    }
  }
  return puVar3;
}


