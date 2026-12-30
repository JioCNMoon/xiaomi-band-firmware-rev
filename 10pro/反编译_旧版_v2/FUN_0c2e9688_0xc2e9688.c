// FUN_0c2e9688 @ 0xc2e9688  (FUN_0c3a2658)

undefined1 * FUN_0c2e9688(undefined1 param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_14 [4];
  
  puVar1 = (undefined1 *)report_screen_on_count_power_event(0x24);
  if (puVar1 != (undefined1 *)0x0) {
    iVar2 = FUN_0c2e9104(&UNK_0c1f8ff9);
    *(int *)(puVar1 + 4) = iVar2;
    if (iVar2 == 0) {
      ssh(puVar1);
    }
    else {
      func_0x0c129aac(auStack_14);
      func_0x0c129af4(auStack_14,2);
      iVar2 = func_0x0c144db4(puVar1 + 8,auStack_14);
      if (-1 < iVar2) {
        *puVar1 = param_1;
        puVar1[1] = 0;
        return puVar1;
      }
      func_0x0c2e9120(*(undefined4 *)(puVar1 + 4));
      ssh(puVar1);
    }
  }
  return (undefined1 *)0x0;
}


