// FUN_0c545d24 @ 0xc545d24  (thumb)

int FUN_0c545d24(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if ((param_1 == 0) || (*param_2 == '\0')) {
    FUN_0ca4ef40(3,0,0x2cc2c384,0x2cdbbae8,0xb8);
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c541940(param_2);
    *(int *)(param_1 + 0x18cc) = iVar1;
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc2c3b0,0x2cdbbae8,0xbe,param_2);
      iVar1 = -2;
    }
    else {
      iVar1 = FUN_0c541c8c(iVar1,auStack_30);
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2cc2c3d8,0x2cdbbae8,0xc3,param_2);
        FUN_0c541cb0(*(undefined4 *)(param_1 + 0x18cc));
        piVar2 = (int *)FUN_0ca40254();
        return -*piVar2;
      }
      iVar1 = FUN_0c54a270(param_1,uStack_2c,uStack_28,param_3,param_4);
      FUN_0c541cb0(*(undefined4 *)(param_1 + 0x18cc));
    }
  }
  return iVar1;
}


