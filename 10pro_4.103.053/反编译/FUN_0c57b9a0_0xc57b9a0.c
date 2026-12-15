// FUN_0c57b9a0 @ 0xc57b9a0  (thumb)

int FUN_0c57b9a0(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 != 0) {
    FUN_0ca4ef40(4,0,0x2cc34110,0x2cc34040,param_2);
  }
  uStack_18 = 0x2cdbcd3c;
  uVar2 = FUN_0c56f834(&uStack_18,0);
  FUN_0ca4ef40(6,0,0x2cc34120,0x2cc34040,uVar2);
  (**(code **)(*param_1 + 0x5c))(param_1,0x29);
  uStack_18 = 0x2cdbcd1c;
  uVar2 = FUN_0c56f834(&uStack_18,0);
  FUN_0ca4ef40(6,0,0x2cc34138,0x2cc34040,uVar2);
  (**(code **)(*param_1 + 0x5c))(param_1,0x2a);
  uStack_18 = 0x2cdbccfc;
  uVar2 = FUN_0c56f834(&uStack_18,0);
  FUN_0ca4ef40(6,0,0x2cc34150,0x2cc34040,uVar2);
  (**(code **)(*param_1 + 0x5c))(param_1,0x2b);
  if (-1 < param_1[5]) {
    uStack_14 = 0;
    uStack_18 = 0x2c;
    FUN_0c287554(param_1[5],&uStack_18,uRam2ce0a79c);
  }
  iVar3 = FUN_0c57b8c4(param_1,1);
  if ((iVar3 != 0) && (iVar3 = param_1[4], -1 < iVar3)) {
    iVar3 = FUN_0ca2a76c(iVar3,param_1 + 0x2a,uRam2ce06870);
    if (-1 < iVar3) {
      return iVar3;
    }
    piVar1 = (int *)FUN_0ca40254();
    return -*piVar1;
  }
  return iVar3;
}


