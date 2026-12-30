// FUN_0c70a5ae @ 0xc70a5ae  (thumb)

void FUN_0c70a5ae(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 auStack_28 [2];
  undefined1 auStack_20 [6];
  byte bStack_1a;
  byte bStack_19;
  
  bStack_19 = param_4;
  bStack_1a = param_4;
  puVar2 = auStack_20;
  uVar1 = 0x8e189dad;
  do {
    while( true ) {
      while (uVar1 == 0xcc636fb7) {
        *(undefined4 *)(puVar2 + -8) = param_1;
        aod_alarm_cb(param_1);
        puVar2 = puVar2 + -8;
        uVar1 = 0xc54e179d;
      }
      if (0xcc636fb7 < uVar1) break;
      if (uVar1 == 0x8e189dad) {
        if (((bStack_19 | bStack_1a) & 1) == 0) {
          uVar1 = 0xcc636fb7;
        }
        else {
          uVar1 = 0xc54e179d;
        }
      }
      else if (uVar1 == 0xc54e179d) {
        *(undefined4 *)(puVar2 + -8) = param_1;
        aod_alarm_cb(param_1);
        puVar2 = puVar2 + -8;
        uVar1 = 0xe3240512;
      }
    }
  } while (uVar1 != 0xe3240512);
  return;
}


