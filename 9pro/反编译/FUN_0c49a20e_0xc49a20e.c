// FUN_0c49a20e @ 0xc49a20e  (thumb)

undefined4 FUN_0c49a20e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  
  uRam200e31c0 = param_4;
  uRam200e31cc = param_4;
  if (cRam200e3198 != '\0') {
    uRam200e31cc = 0x30d;
    iVar3 = hal_i2c_simple_proc(1,param_1,param_2,0x30d,param_1,param_2,param_3);
    if (iVar3 == 0) {
      func_0x0c434630(0x43,0x2c7a236e,0x2c7a23e8,0x311,1);
    }
    else {
      uRam200e31cc = 0x31a;
      hal_uart_irq_set_mask(0xa0);
      uRam200e31cc = 799;
      at_activities_dispatch(0x200e31a4,((uint)bRam200e319b * 1000 + 99) / 100);
    }
    pcVar2 = pcRam200e319c;
    uVar1 = uRam200e318c;
    uRam200e31cc = 0x331;
    iVar3 = FUN_0c499b74(1,uRam200e318c,uRam200e31bc);
    if ((iVar3 != 0) && (pcVar2 != (code *)0x0)) {
      uRam200e31cc = 0x339;
      (*pcVar2)(uVar1,iVar3);
    }
    uRam200e31cc = 0x33f;
  }
  return 0;
}


