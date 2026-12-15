// FUN_0c93f460 @ 0xc93f460  (thumb)

int FUN_0c93f460(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    return -1;
  }
  if (param_2 << 0x1f < 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = 3;
  }
  iVar1 = FUN_0ca284b8(param_1,uVar3,0x1b6,param_2 << 0x1f,param_4);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar3 = FUN_0ca4e8c0(*puVar2);
    FUN_0c93f418(3,0x2cce303c,param_1,uVar3);
    return -1;
  }
  return iVar1;
}


