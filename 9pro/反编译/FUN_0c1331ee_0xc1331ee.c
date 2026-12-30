// FUN_0c1331ee @ 0xc1331ee  (thumb)

undefined4 FUN_0c1331ee(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = 0;
  uStack_c = 0;
  uStack_14 = param_1;
  do {
    iVar1 = draw_message_empty(&uStack_14);
    if (iVar1 == 0) {
      return 0;
    }
    puVar2 = *(undefined4 **)(*(int *)(iVar1 + 0xc) + 8);
  } while (puVar2 == (undefined4 *)0x0);
  return *puVar2;
}


