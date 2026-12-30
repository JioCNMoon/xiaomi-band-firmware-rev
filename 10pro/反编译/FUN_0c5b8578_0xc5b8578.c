// FUN_0c5b8578 @ 0xc5b8578  (thumb)

void FUN_0c5b8578(uint *param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  undefined2 auStack_1b4 [2];
  short *psStack_1b0;
  undefined1 uStack_168;
  undefined1 uStack_167;
  undefined2 uStack_166;
  undefined1 auStack_160 [328];
  
  func_0x0c4c8980(auStack_1b4,0,0x4c);
  func_0x0c4c8980(&uStack_168,0,0x150);
  if (param_1 != (uint *)0x0) {
    uVar1 = (ushort)param_1[2];
    uVar4 = (uint)uVar1;
    uVar3 = *param_1;
    psVar2 = (short *)async_complete_screen_state_change(1,uVar4 + 8);
    if (psVar2 == (short *)0x0) {
      if (param_1[1] != 0) {
        aod_alarm_cb();
      }
      aod_alarm_cb(param_1);
    }
    else {
      *(uint *)(psVar2 + 1) =
           uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
      ;
      psVar2[3] = (ushort)((uVar4 & 0xff) << 8) | uVar1 >> 8;
      if ((uVar4 != 0) && (param_1[1] != 0)) {
        func_0x0c4c8db0(psVar2 + 4,param_1[1],uVar4);
      }
      *psVar2 = uVar1 + 6;
      FUN_0c5b6f1c(1,psVar2 + 1);
      switch(param_1[3]) {
      case 1:
        uStack_167 = 1;
        break;
      case 2:
        uStack_167 = 7;
        break;
      default:
        uStack_167 = 0;
        break;
      case 4:
        uStack_167 = 0x11;
        break;
      case 5:
        uStack_167 = 0x13;
        break;
      case 6:
        uStack_167 = 0xf;
      }
      auStack_1b4[0] = 1;
      uStack_168 = 5;
      uStack_166 = 7;
      psStack_1b0 = psVar2;
      func_0x0c4c8db0(auStack_160,auStack_1b4,0x4c);
      FUN_0c9e5204(&uStack_168,0);
      if (param_1[1] != 0) {
        aod_alarm_cb();
      }
      aod_alarm_cb(param_1);
      aod_alarm_cb(psVar2);
    }
  }
  return;
}


