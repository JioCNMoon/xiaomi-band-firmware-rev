// FUN_0c9c4580 @ 0xc9c4580  (thumb)

undefined4 FUN_0c9c4580(undefined4 param_1)

{
  undefined4 *puVar1;
  int unaff_r4;
  
  puVar1 = (undefined4 *)FUN_0c9c4dec(param_1,&UNK_0ca83591);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)(unaff_r4 + 0x10);
    puVar1[1] = (undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 **)(*(int *)(unaff_r4 + 0x10) + 4) = puVar1;
    *(undefined4 **)(unaff_r4 + 0x10) = puVar1;
  }
  FUN_0c9c3490();
  FUN_0c981584(0x38,0,1);
  return 0;
}


