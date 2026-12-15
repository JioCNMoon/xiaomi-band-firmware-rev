// FUN_0c3a1840 @ 0xc3a1840  (thumb)

undefined1 * FUN_0c3a1840(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 unaff_r4;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0x12) = unaff_r4;
  FUN_0c3a3c70();
  if ((param_2 != 0) && (iVar2 = *(int *)(param_2 + 0xc), iVar2 != 0)) {
    *(undefined1 **)(*(int *)(iVar2 + 0x24) + 4) = &stack0x0000038c;
    *(undefined1 **)(iVar2 + 0x24) = &stack0x0000038c;
  }
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1 + 1;
    puVar1[2] = puVar1 + 1;
    puVar1[3] = 0;
    puVar1[4] = 0;
    *puVar1 = 0;
  }
  return &stack0x00000384;
}


