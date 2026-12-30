// FUN_0c821b48 @ 0xc821b48  (thumb)

int FUN_0c821b48(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0c820ae8(*param_1);
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  uVar4 = *(undefined4 *)(param_2 + 0x14);
  uVar2 = *(undefined4 *)(param_2 + 8);
  iVar1 = FUN_0c7d63c8(uVar2,extraout_r1,uVar3,uVar4,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c7d63a0(uVar3,uVar4);
    if (iVar1 != 0) {
      FUN_0c85475c(1,0x2cc9e130,0x2cc98318,0x3d);
      iVar1 = FUN_0c821860(param_1,uVar2,uVar3,uVar4);
      FUN_0c820af8(*param_1);
      return iVar1;
    }
  }
  else {
    FUN_0c85475c(1,0x2cc9e108,0x2cc98318,0x3a);
    iVar1 = FUN_0c821944(param_1,uVar2,uVar3,uVar4);
  }
  FUN_0c820af8(*param_1);
  return iVar1;
}


