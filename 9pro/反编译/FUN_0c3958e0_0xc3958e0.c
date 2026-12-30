// FUN_0c3958e0 @ 0xc3958e0  (thumb)

void FUN_0c3958e0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2c7461a4;
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    param_2[2] = *(undefined4 *)(param_1 + 8);
    param_2[3] = uVar1;
    param_2[4] = uVar2;
    param_2[5] = uVar3;
  }
  return;
}


