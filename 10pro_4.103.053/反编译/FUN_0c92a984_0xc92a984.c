// FUN_0c92a984 @ 0xc92a984  (thumb)

undefined8 FUN_0c92a984(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_0ca68398();
  puVar2 = *(undefined4 **)(param_1 + (((uint)(param_3 * 0x61c88647) >> 0x1c) + 6) * 8);
  if (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    if (puVar2[3] != param_4 || puVar2[2] != param_3) {
      do {
        puVar2 = puVar1;
        if (puVar2 == (undefined4 *)0x0) goto LAB_0c92a9d2;
        puVar1 = (undefined4 *)*puVar2;
      } while (puVar2[3] != param_4 || puVar2[2] != param_3);
    }
    FUN_0ca684e0(param_1);
    return *(undefined8 *)(puVar2 + 4);
  }
LAB_0c92a9d2:
  FUN_0ca684e0(param_1);
  return 0;
}


