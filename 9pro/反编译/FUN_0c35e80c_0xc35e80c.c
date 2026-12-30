// FUN_0c35e80c @ 0xc35e80c  (thumb)

int FUN_0c35e80c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x58);
  if (*(int *)(param_1 + 0x5c) == -1) {
    iVar1 = FUN_0c15235c(param_2,param_2,iVar3,0xffffffff,1);
    iVar3 = iVar1;
    if (iVar1 != 0) goto LAB_0c35e852;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70c235,0xb0,0x2c70c290,0x2c70c244,0x2c5e8ede,0x2c70a6f4);
    uVar2 = 0xb0;
  }
  else {
    if (iVar3 != 0) {
      return iVar3;
    }
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70c235,0xb4,0x2c70c2a3,0x2c70c244,0x2c5e8ede,0x2c70a6f4);
    uVar2 = 0xb4;
    iVar3 = 0;
  }
  iVar1 = FUN_0c064b8a(0x2c70c226,uVar2,iVar3);
LAB_0c35e852:
  *(int *)(param_1 + 0x58) = iVar1;
  *(undefined4 *)(param_1 + 0x5c) = 0xfffffff5;
  return iVar3;
}


