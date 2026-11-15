/* mag @ 0xc4c5964 */

void mag(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (uRam0c4c59a4 <= param_1) {
    param_1 = uRam0c4c59a4;
  }
  func_0x0c12a910(param_2,0x14,uRam0c4c59a8,param_1);
  uVar1 = func_0x0c125ca8(uRam0c4c59b0,uRam0c4c59ac,1);
  uVar2 = uRam0c4c59b4;
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  uVar2 = func_0x0c125c8c(uVar2);
  *(undefined4 *)(param_2 + 0x14) = uVar2;
  return;
}

