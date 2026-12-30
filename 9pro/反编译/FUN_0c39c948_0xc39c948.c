// FUN_0c39c948 @ 0xc39c948  (thumb)

undefined4 FUN_0c39c948(int param_1)

{
  undefined4 uStack_28;
  int iStack_24;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)&uStack_28;
  uStack_28 = 0x2c745d90;
  iStack_24 = param_1;
  FUN_0c3a09c8(*(int *)(param_1 + 4) + 4,&uStack_28);
  stay_normal(&uStack_28);
  FUN_0c397558(param_1);
  return *(undefined4 *)(param_1 + 0x24c);
}


