// FUN_0c44792a @ 0xc44792a  (thumb)

void FUN_0c44792a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c130d20(6,0x2cb96eac,0x2cb9720c,0x2cd1ef8c,param_4);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb97698,0x2cb9720c,0x2cd1ef8c,param_4);
    return;
  }
  iRam2010ff20 = (**(code **)(iRam200eb688 + 0xc))(param_1);
  if (iRam2010ff20 == 0) {
    FUN_0c130d20(3,0x2cb976b0,0x2cb9720c,0x2cd1ef8c,param_4);
    return;
  }
  func_0x0c4c8a30();
  if (iRam2010ff2c == 0) {
    FUN_0c4469b0(uRam2010ff28);
    return;
  }
  if (*(short *)(iRam2010ff2c + 8) == 0) {
    FUN_0c447db8();
    return;
  }
  FUN_0c447060(iRam2010ff20);
  return;
}


