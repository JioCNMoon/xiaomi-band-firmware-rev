// FUN_0c546690 @ 0xc546690  (thumb)

int FUN_0c546690(int param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (((param_1 == 0) || (param_3 == 0)) || (*param_2 == '\0')) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c541940(param_2);
    *(int *)(param_1 + 0x18cc) = iVar1;
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc2c7c0,0x2cdbb9d0,0xd9,param_2);
      iVar1 = -2;
    }
    else {
      iVar1 = FUN_0c541c8c(iVar1,auStack_30);
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2cc2c3d8,0x2cdbb9d0,0xde,param_2);
        FUN_0c541cb0(*(undefined4 *)(param_1 + 0x18cc));
        piVar2 = (int *)FUN_0ca40254();
        return -*piVar2;
      }
      iVar1 = FUN_0c54a62c(param_1,uStack_2c,uStack_28,param_3,param_4,param_5);
      FUN_0c541cb0(*(undefined4 *)(param_1 + 0x18cc));
    }
  }
  return iVar1;
}


