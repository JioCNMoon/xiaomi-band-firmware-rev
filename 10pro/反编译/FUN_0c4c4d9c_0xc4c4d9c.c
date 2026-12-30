// FUN_0c4c4d9c @ 0xc4c4d9c  (thumb)

void FUN_0c4c4d9c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0c12a8bc(param_2,0x14,0x2cb75ab0,param_1);
  uVar1 = FUN_0c125c38(0x2cbb3aa4);
  *(undefined4 *)(param_2 + 0x14) = uVar1;
  iVar2 = FUN_0c4ba58c(10);
  if (iVar2 == 0xe) {
    uVar1 = 0x2cbb3ab4;
    uVar3 = 0x2cbb3acc;
  }
  else {
    uVar1 = 0x2cbb3ae4;
    uVar3 = 0x2cbb3afc;
  }
  uVar1 = FUN_0c125c54(uVar3,uVar1,param_1);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}


