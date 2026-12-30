// FUN_0c4b3544 @ 0xc4b3544  (FUN_0c3a2658)

void FUN_0c4b3544(int param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  
  uRam201136dc = param_2;
  iRam201136e0 = param_1;
  func_0x0c9b323c(0x2cb3b960,0x10);
  func_0x0c981584(0x2a,1);
  func_0x0c4c83f0(uRam201136dc,&UNK_0c5734d5,1,0);
  if (iRam201136e0 != 0) {
    (*(code *)*puRam200eb688)(iRam201136e0,0);
  }
  func_0x0c9b6f1c(0);
  func_0x0c4c8960(uRam201136dc,0x10);
  uVar1 = uRam201136dc;
  uRam201136d8 = func_0x0c4c81e0(uRam201136dc,0);
  func_0x0c4c91b0(uVar1,0x10);
  sensor_linear_accel_uncal(uRam201136d8);
  func_0x0c4c83f8(uRam201136d8,0);
  func_0x0c4c8628(uRam201136d8,0x150,0x1e0);
  func_0x0c4b4790();
  func_0x0c9b2f5c(&UNK_0c573459);
  func_0x0c4b435c();
  func_0x0c4b45f8();
  func_0x0c4b451c();
  func_0x0c51af34();
  func_0x0c130d20(6,0x2cbaf554,0x2cb3b960,0x2cd2605c,param_3);
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    func_0x0c4b4834(0);
  }
  else {
    uRam201136c4 = 1;
    func_0x0c4b4834(1,0);
    func_0x0c4c8980(&uStack_bc,0,0xa4);
    uStack_bc = 0x50003;
    uStack_b8 = 2;
    func_0x0c9e52dc(&uStack_bc,0);
  }
  func_0x0c984e78(0x2cbaf43c);
  func_0x0c98504c(0x2cbaf43c);
  return;
}


