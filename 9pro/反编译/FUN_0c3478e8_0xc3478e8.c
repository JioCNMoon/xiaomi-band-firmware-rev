// FUN_0c3478e8 @ 0xc3478e8  (thumb)

undefined4 FUN_0c3478e8(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_2c;
  undefined1 auStack_2b [6];
  undefined1 uStack_25;
  undefined1 uStack_24;
  
  if (param_2 < 1) {
    uVar2 = 0xffffffff;
  }
  else {
    func_0x0c4349c0(&uStack_2c,0,0x1a);
    uStack_2c = 0;
    FUN_0c346b04(*param_3,auStack_2b);
    uStack_25 = 4;
    uStack_24 = 1;
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      uVar2 = FUN_0c3451e0(auStack_2b);
      FUN_0c06b0e8(7,0x2c702569,0x2c704d32,uVar2);
    }
    (**(code **)(iRam200d55ec + 0x90))(uRam200d55e4,&uStack_2c);
    uVar2 = 0;
  }
  return uVar2;
}


