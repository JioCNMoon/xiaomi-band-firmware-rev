// FUN_0c8244e8 @ 0xc8244e8  (thumb)

void FUN_0c8244e8(int param_1,uint param_2)

{
  undefined1 uStack_9;
  
  uStack_9 = (undefined1)param_2;
  if (param_2 != 0) {
    *(undefined1 *)(param_1 + 0xc5) = 0;
  }
  if (*(byte *)(param_1 + 0xc4) != param_2) {
    *(undefined1 *)(param_1 + 0xc4) = uStack_9;
    FUN_0c5f5820(param_1,2,&uStack_9);
  }
  return;
}


