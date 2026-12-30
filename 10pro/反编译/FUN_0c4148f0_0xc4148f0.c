// FUN_0c4148f0 @ 0xc4148f0  (thumb)

void FUN_0c4148f0(undefined8 *param_1,undefined4 param_2,byte param_3)

{
  undefined4 uVar1;
  
  FUN_0c130d20(6,0x2cb8e41c,0x2cb8dbc4,0x2cd1c000);
  uVar1 = uRam2010de28;
  if (param_1 != (undefined8 *)0x0) {
    uRam2010dd60 = *param_1;
    uRam2010dd68 = *(undefined4 *)(param_1 + 1);
    uRam2010dd58 = *(undefined4 *)(param_1 + 2);
    uRam2010dd8c = *(undefined4 *)((int)param_1 + 0x2c);
    uRam2010de28 = (uint)param_3;
    uRam2010dd54 = *(undefined4 *)((int)param_1 + 0x14);
    uRam200cf0c1 = 0;
    uRam2010ddc8 = param_2;
    if (*(int *)((int)param_1 + 0x14) == 0) {
      FUN_0c414104(0);
    }
    else {
      FUN_0c12a8bc(0x2010de38,0x100,0x2cb417c4);
      FUN_0c414104(0x2010de38);
    }
    uRam2010ddc8 = 0;
    uRam2010de28 = uVar1;
    FUN_0c130d20(6,0x2cb8e448,0x2cb8dbc4,0x2cd1c000,uVar1);
  }
  return;
}


