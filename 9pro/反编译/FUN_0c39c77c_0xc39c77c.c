// FUN_0c39c77c @ 0xc39c77c  (thumb)

void FUN_0c39c77c(int param_1,int param_2,int param_3)

{
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = (undefined1 *)&uStack_30;
  uStack_2c = *(undefined4 *)(param_1 + 0x240);
  if (param_3 == 0) {
    uStack_24 = 0;
  }
  else {
    uStack_24 = *(undefined4 *)(param_3 + 0x240);
  }
  uStack_30 = 0x2c745d48;
  uStack_28 = *(undefined4 *)(param_2 + 0x240);
  FUN_0c3a09c8(*(int *)(param_1 + 4) + 4,&uStack_30);
  stay_normal(&uStack_30);
  FUN_0c382fc4(param_1,param_2,param_3);
  return;
}


