// pressure_measure_reminder_cb @ 0xc198718  (thumb)

undefined4
pressure_measure_reminder_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = func_0x0c0e2724(0x500000,0,param_3,param_4,param_4);
  if (iVar1 == 0) {
    uVar3 = *(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x54) + 0x24);
    uVar2 = 0;
    if (uVar3 == (uVar3 / 0x3c) * 0x3c) {
      uVar2 = 1;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x5c) = 0x17;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


