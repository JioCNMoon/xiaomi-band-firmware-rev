// FUN_0c5b6fdc @ 0xc5b6fdc  (thumb)

uint FUN_0c5b6fdc(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  if (param_1 != 0) {
    uVar3 = func_0x0c4c85b0();
    iVar4 = async_complete_screen_state_change(uVar3,1);
    if (uVar3 != 0) {
      pbVar6 = (byte *)(param_1 + -1) + uVar3;
      pbVar7 = (byte *)(iVar4 + -1);
      uVar3 = 0;
      pbVar5 = (byte *)(param_1 + -1);
      do {
        pbVar1 = pbVar5 + 1;
        bVar2 = *pbVar1;
        if ((byte)(bVar2 - 0x30) < 10) {
          pbVar7[1] = bVar2 - 0x30;
        }
        else if (bVar2 - 0x61 < 6) {
          pbVar7[1] = bVar2 + 0xa9;
        }
        else if (bVar2 - 0x41 < 6) {
          pbVar7[1] = bVar2 - 0x37;
        }
        if (-1 < ((int)pbVar5 - param_1) * -0x80000000) {
          uVar3 = (uint)pbVar7[1] | (uint)*pbVar7 << 4 | uVar3 << 8;
        }
        pbVar7 = pbVar7 + 1;
        pbVar5 = pbVar1;
      } while (pbVar6 != pbVar1);
    }
    if (iVar4 != 0) {
      aod_alarm_cb();
    }
    return uVar3;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd402b0,0x2cb5e04c);
  return 0;
}


