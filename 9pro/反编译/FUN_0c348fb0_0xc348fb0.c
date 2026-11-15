//  @ 0xc348fb0  (thumb)

undefined4 FUN_0c348fb0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  short sVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_2 < 3) {
    uVar5 = 0xffffffff;
  }
  else {
    sVar1 = func_0x0c065b16(*param_3);
    uVar2 = func_0x0c065b16(param_3[1]);
    uVar3 = func_0x0c065b16(param_3[2]);
    iVar4 = FUN_0c3413d0(7);
    if (iVar4 != 0) {
      func_0x0c06b0e8(7,0x2c7033ce,0x2c705049,sVar1 == 1,uVar2,uVar3);
    }
    (**(code **)(iRam200d55ec + 0xe0))(uRam200d55e4,sVar1 == 1,uVar2,uVar3);
    uVar5 = 0;
  }
  return uVar5;
}


