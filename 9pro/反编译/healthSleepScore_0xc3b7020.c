// healthSleepScore @ 0xc3b7020  (thumb)

void healthSleepScore(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  
  iVar1 = param_4;
  if (param_4 == 0) {
    func_0x0c064b8a(0x2c74b4bb,0x39,0,0,0);
    param_2 = extraout_r1;
  }
  if (*(code **)(iVar1 + 0x18) != (code *)0x0) {
    (**(code **)(iVar1 + 0x18))
              (*(undefined4 *)(param_4 + 0x14),param_2,*(undefined4 *)(param_4 + 0x1c));
  }
  if (*(int *)(param_4 + 0x14) != 0) {
    func_0x0c070790();
  }
  *(undefined4 *)(param_4 + 0x14) = 0;
  *(undefined4 *)(param_4 + 0x18) = 0;
  *(undefined4 *)(param_4 + 0x1c) = 0;
  pad_all(*(undefined4 *)(param_4 + 0xc));
  return;
}


