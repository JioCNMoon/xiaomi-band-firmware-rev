// FUN_0c9e9964 @ 0xc9e9964  (thumb)

int FUN_0c9e9964(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[9];
  if (iVar1 == 0) {
    iVar1 = FUN_0ca57ffc(0x20,param_1[1]);
    param_1[9] = iVar1;
    if (iVar1 == 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf6c2c,0x2ce2515c);
      return -0xc;
    }
  }
  if (param_2 == param_1[3]) {
    iVar1 = 0;
  }
  else {
    iVar2 = *param_1;
    if (*(char *)((int)param_1 + 0x21) != '\0') {
      iVar1 = (**(code **)(*(int *)(iVar2 + 0x14) + 0xc))(iVar2,iVar1,param_1[3],0,1);
      if (iVar1 < 0) {
        FUN_0ca4ef40(0xa03,0,0x2ccf6c14,0x2ce25170,iVar1);
        FUN_0ca4ef40(0xa03,0,0x2ccf6c54,0x2ce2515c,iVar1);
        return iVar1;
      }
      iVar1 = param_1[9];
      *(undefined1 *)((int)param_1 + 0x21) = 0;
    }
    param_1[3] = -1;
    iVar1 = (**(code **)(*(int *)(iVar2 + 0x14) + 8))(iVar2,iVar1,param_2,0,1);
    if (-1 < iVar1) {
      param_1[3] = param_2;
      return iVar1;
    }
    FUN_0ca4ef40(0xa03,0,0x2ccf6c6c,0x2ce2515c,iVar1);
  }
  return iVar1;
}


