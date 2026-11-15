// wrist_state @ 0xc2e9490  (FUN_0c3a2658)

void wrist_state(char *param_1,char *param_2)

{
  char cVar1;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  
  cVar1 = *param_1;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_24 = 0;
  if (cVar1 == '\x04') {
    uStack_28 = *(uint *)(param_1 + 4);
    uStack_34 = 0x5f9b34fb;
    uStack_30 = 0x80000080;
    uStack_2c = 0x1000;
  }
  else {
    if (cVar1 == '\x10') {
      uStack_34 = *(undefined4 *)(param_1 + 4);
      uStack_30 = *(undefined4 *)(param_1 + 8);
      uStack_2c = *(undefined4 *)(param_1 + 0xc);
      uStack_28 = *(uint *)(param_1 + 0x10);
      cVar1 = *param_2;
      goto joined_r0x0c2e9530;
    }
    if (cVar1 == '\x02') {
      uStack_34 = 0x5f9b34fb;
      uStack_30 = 0x80000080;
      uStack_28 = (uint)*(ushort *)(param_1 + 4);
      uStack_2c = 0x1000;
    }
  }
  cVar1 = *param_2;
joined_r0x0c2e9530:
  if (cVar1 == '\x04') {
    uStack_14 = *(uint *)(param_2 + 4);
    uStack_20 = 0x5f9b34fb;
    uStack_1c = 0x80000080;
    uStack_24 = 0;
    uStack_18 = 0x1000;
  }
  else if (cVar1 == '\x10') {
    uStack_24 = *(undefined4 *)param_2;
    uStack_20 = *(undefined4 *)(param_2 + 4);
    uStack_1c = *(undefined4 *)(param_2 + 8);
    uStack_18 = *(undefined4 *)(param_2 + 0xc);
    uStack_14 = *(uint *)(param_2 + 0x10);
  }
  else if (cVar1 == '\x02') {
    uStack_20 = 0x5f9b34fb;
    uStack_1c = 0x80000080;
    uStack_24 = 0;
    uStack_18 = 0x1000;
    uStack_14 = (uint)*(ushort *)(param_2 + 4);
  }
  func_0x0c130b48(&uStack_34,&uStack_20,0x10);
  return;
}


