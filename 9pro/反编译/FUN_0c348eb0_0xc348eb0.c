// FUN_0c348eb0 @ 0xc348eb0  (thumb)

undefined4 FUN_0c348eb0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  if (param_2 < 1) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar1 = FUN_0c065b16(*param_3);
    (**(code **)(iRam200d55ec + 0x44))(uRam200d55e4,uVar1);
    uVar2 = 0;
  }
  return uVar2;
}


