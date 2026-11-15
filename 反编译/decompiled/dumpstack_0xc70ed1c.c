/* dumpstack @ 0xc70ed1c */

undefined4 dumpstack(undefined4 param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int unaff_r5;
  
  puVar2 = (undefined1 *)(unaff_r5 + -1);
  puVar1 = (undefined1 *)(param_2 + -1);
  do {
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar1;
  } while (puVar1 != (undefined1 *)(param_3 + param_2 + -1));
  return 1;
}

