// FUN_0c267ab8 @ 0xc267ab8  (thumb)

void FUN_0c267ab8(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_0c1c073c(param_1,0);
  uVar1 = FUN_0c258796(param_1,uVar1);
  uVar2 = FUN_0c1c073c(uVar1,0);
  uVar1 = FUN_0c2676f0(uVar1,uVar2,param_2);
  iVar3 = *param_2;
  if (iVar3 == 0x10) {
    uVar2 = 0x2c6b57d7;
  }
  else {
    if (iVar3 != 0x19) {
      uVar2 = FUN_0c260900(0,iVar3,9);
      goto LAB_0c267afe;
    }
    uVar2 = 0x2c6b6358;
  }
  uVar2 = FUN_0c0645e0(uVar2);
LAB_0c267afe:
  FUN_0c47adf8(uVar1,uVar2);
  return;
}


