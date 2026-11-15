// LE_Read_Transmit_Power @ 0xc3a14f8  (FUN_0c3a2658)

void LE_Read_Transmit_Power(undefined4 *param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x26) = 0;
  if (((int *)param_1[0x1d] != (int *)0x0) &&
     (iVar1 = (**(code **)(*(int *)param_1[0x1d] + 8))(), iVar1 != 0)) {
    func_0x0c2297a0(*param_1,param_1 + 0x48,uRam2cd46508);
    *(undefined1 *)(param_1 + 0x26) = 1;
    func_0x0c130d20(6,0x2cb789dc,0x2cb78308,0x2cb78714,*(undefined1 *)(param_1 + 0x48));
    return;
  }
  return;
}


