/* gyro @ 0xc4c5a5c */

void gyro(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  func_0x0c67de50();
  func_0x0c12a910(param_2,0x14,uRam0c4c5aa0,1);
  uVar1 = func_0x0c125c8c(uRam0c4c5aa4);
  uVar2 = uRam0c4c5aa8;
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  uVar1 = func_0x0c125c8c(uVar2);
  uVar2 = uRam0c4c5aac;
  *(undefined4 *)(param_2 + 0x14) = uVar1;
  uVar2 = func_0x0c125c8c(uVar2);
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  return;
}

