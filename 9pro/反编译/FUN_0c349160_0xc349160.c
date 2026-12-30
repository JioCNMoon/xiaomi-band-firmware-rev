// FUN_0c349160 @ 0xc349160  (thumb)

undefined4 FUN_0c349160(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined1 auStack_1c [6];
  undefined2 uStack_16;
  undefined4 uStack_14;
  
  if (param_2 < 2) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0c346b04(*param_3,auStack_1c);
    uStack_16 = 0x101;
    uStack_14 = FUN_0c065b16(param_3[1]);
    (**(code **)(iRam200d55ec + 0x28))(uRam200d55e4,auStack_1c);
    uVar1 = 0;
  }
  return uVar1;
}


