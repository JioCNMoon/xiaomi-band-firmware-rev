// FUN_0c35ef94 @ 0xc35ef94  (thumb)

int FUN_0c35ef94(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 0xc) == -1) {
    iVar1 = FUN_0c15235c(param_2,param_2,iVar3,0xffffffff,1);
    iVar3 = iVar1;
    if (iVar1 != 0) goto LAB_0c35efda;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70c235,0x69,0x2c70c6b4,0x2c70c66c,0x2c5e8ede,0x2c70a6f4);
    uVar2 = 0x69;
  }
  else {
    if (iVar3 != 0) {
      return iVar3;
    }
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70c235,0x6d,0x2c70c6d4,0x2c70c66c,0x2c5e8ede,0x2c70a6f4);
    uVar2 = 0x6d;
    iVar3 = 0;
  }
  iVar1 = FUN_0c064b8a(0x2c70c6c6,uVar2,iVar3);
LAB_0c35efda:
  *(int *)(param_1 + 8) = iVar1;
  *(undefined4 *)(param_1 + 0xc) = 0xfffffff5;
  return iVar3;
}


