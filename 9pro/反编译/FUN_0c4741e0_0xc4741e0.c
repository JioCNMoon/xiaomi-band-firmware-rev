// FUN_0c4741e0 @ 0xc4741e0  (thumb)

void FUN_0c4741e0(undefined4 param_1,ushort *param_2,short *param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  FUN_0c4a1d46();
  if (param_2 != (ushort *)0x0) {
    uVar1 = *param_2;
    uVar4 = (uint)param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    hal_uart_putc((float)(longlong)(int)*param_3,(float)(longlong)(int)param_3[1],param_1);
    if ((uVar1 != 0) || (uVar4 != 0x100)) {
      hal_uart_putc((float)(longlong)(int)(short)uVar2,(float)(longlong)(int)(short)uVar3,param_1);
      if (uVar4 != 0x100) {
        uVar5 = FixedToFP(uVar4,0x20,0x20,8,0,0);
        FUN_0c4a1da8(uVar5,param_1);
      }
      if (uVar1 != 0) {
        FUN_0c4a1dfc((float)uVar1 * 0.1,param_1);
      }
      hal_uart_putc((float)(longlong)-(int)(short)uVar2,(float)(longlong)-(int)(short)uVar3,param_1)
      ;
    }
  }
  return;
}


