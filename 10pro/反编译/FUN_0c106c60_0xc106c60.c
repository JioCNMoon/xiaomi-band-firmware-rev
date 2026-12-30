// FUN_0c106c60 @ 0xc106c60  (thumb)

undefined4 FUN_0c106c60(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 0;
  }
  puVar1 = (uint *)FUN_0c124180(0x2cb261d8,0x1bb,0);
  *(uint **)(param_4 + 0x1c) = puVar1;
  uVar3 = *puVar1;
  if (uVar3 == 0xa732923) {
    return 0x2cb25b00;
  }
  if (uVar3 < 0xa732924) {
    if (uVar3 == 0xebe8e9) {
      return 0x2cb25f58;
    }
    if (uVar3 < 0xebe8ea) {
      if (uVar3 != 0x4242) {
        uVar2 = 0x2cb2634c;
        if (uVar3 == 0x7275) {
          uVar2 = 0x2cb26140;
        }
        return uVar2;
      }
      return 0x2cb26120;
    }
    uVar2 = 0x2cb2634c;
    if (uVar3 == 0x1021994) {
      uVar2 = 0x2cb25f60;
    }
    return uVar2;
  }
  if (uVar3 == 0x53464e55) {
    return 0x2cb26130;
  }
  if (uVar3 != 0x5941ff53) {
    uVar2 = 0x2cb2634c;
    if (uVar3 == 0x434f5250) {
      uVar2 = 0x2cb26128;
    }
    return uVar2;
  }
  return 0x2cb26138;
}


