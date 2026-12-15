// FUN_0c3484d4 @ 0xc3484d4  (thumb)

undefined1 * FUN_0c3484d4(undefined1 param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_14 [4];
  
  puVar1 = (undefined1 *)FUN_0ca57fd4(0x24);
  if (puVar1 != (undefined1 *)0x0) {
    iVar2 = FUN_0c347e34(0xca57f89);
    *(int *)(puVar1 + 4) = iVar2;
    if (iVar2 == 0) {
      FUN_0ca57f88(puVar1);
    }
    else {
      FUN_0ca45554(auStack_14);
      FUN_0ca455ac(auStack_14,2);
      iVar2 = FUN_0ca457f4(puVar1 + 8,auStack_14);
      if (-1 < iVar2) {
        *puVar1 = param_1;
        puVar1[1] = 0;
        return puVar1;
      }
      FUN_0c347e50(*(undefined4 *)(puVar1 + 4));
      FUN_0ca57f88(puVar1);
    }
  }
  return (undefined1 *)0x0;
}


