// sport_notify_handler @ 0xc5aa124  (thumb)

void sport_notify_handler(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  uVar2 = (uint)*(byte *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 4);
  FUN_0c130d20(6,0x2cbe7100,0x2cbe6f9c,0x2cd3e318,uVar3,uVar2,uVar1);
  if (-1 < *(int *)(param_1 + 0xc)) {
    uRam2011fecc = *(undefined4 *)(param_1 + 4);
    switch(*(undefined1 *)(param_1 + 8)) {
    case 0x24:
      FUN_0c130d20(6,0x2cbd4ab0,0x2cbe6f9c,0x2cd3e318,uVar3,uVar2,uVar1);
      return;
    default:
      FUN_0c130d20(6,0x2cbe712c,0x2cbe6f9c,0x2cd3e318,*(undefined1 *)(param_1 + 8),uVar2,uVar1);
      break;
    case 0x33:
      FUN_0c130d20(6,0x2cbd47ac,0x2cbe6f9c,0x2cd3e318,uVar3,uVar2,uVar1);
      return;
    case 0x34:
      FUN_0c130d20(6,0x2cbd47c0,0x2cbe6f9c,0x2cd3e318,uVar3,uVar2,uVar1);
      return;
    case 0x36:
      FUN_0c130d20(6,0x2cbd4880,0x2cbe6f9c,0x2cd3e318,uVar3,uVar2,uVar1);
      uRam2011fa30 = *(undefined4 *)(param_1 + 4);
      uRam2011fa34 = 0x24;
      FUN_0c9a8fc8();
      return;
    case 0x38:
      FUN_0c130d20(6,0x2cbd4850,0x2cbe6f9c,0x2cd3e318,uVar3,uVar2,uVar1);
      return;
    case 0x3e:
      FUN_0c130d20(6,0x2cbd4a9c,0x2cbe6f9c,0x2cd3e318,uVar3,uVar2,uVar1);
      return;
    }
  }
  return;
}


