// FUN_0c34795c @ 0xc34795c  (thumb)

int FUN_0c34795c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (param_2 < 1) {
    iVar3 = -1;
  }
  else {
    uVar1 = FUN_0c065b16(*param_3);
    if (param_2 == 2) {
      uVar2 = FUN_0c065a9c(param_3[1],0,0x10);
    }
    else {
      uVar2 = 0x1101;
    }
    iVar3 = FUN_0c3413d0(7);
    if (iVar3 != 0) {
      FUN_0c06b0e8(7,0x2c702586,0x2c704a66,uVar1,uVar2);
    }
    uVar4 = (**(code **)(iRam200d5624 + 4))(param_1,uVar1,uVar2);
    iVar3 = (int)uVar4;
    if ((iVar3 != 0) && (iVar3 = FUN_0c3413d0(7,(int)((ulonglong)uVar4 >> 0x20),iVar3), iVar3 != 0))
    {
      FUN_0c06b0e8(7,0x2c7025b2);
      iVar3 = 0;
    }
  }
  return iVar3;
}


