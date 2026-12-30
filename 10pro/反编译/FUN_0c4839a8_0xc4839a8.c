// FUN_0c4839a8 @ 0xc4839a8  (thumb)

void FUN_0c4839a8(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uStack_1c;
  
  FUN_0c130d20(6,0x2cba5dcc,0x2cba4d94,0x2cd23800);
  if (param_1 == 0) {
    uVar1 = 0x2cbcd084;
  }
  else if (param_2 == (int *)0x0) {
    uVar1 = 0x2cb47da8;
  }
  else {
    uVar1 = FUN_0c125c38(0x2cba5d1c);
    iVar2 = FUN_0c40a6c4(param_1,uVar1,0,0,0);
    if (iVar2 == 0) {
      uVar1 = 0x2cb32824;
    }
    else {
      func_0x0c4c9188(iVar2,1,0,0);
      *param_2 = iVar2;
      FUN_0c48382c(param_1,param_2);
      iVar2 = FUN_0c988474(param_1);
      if (iVar2 != 0) {
        FUN_0c9884ec(iVar2,0x2cba5df4);
        uStack_1c = uStack_1c & 0xff000000;
        FUN_0c988510(iVar2,uStack_1c);
        func_0x0c4c9188(iVar2,5,0,0xf);
        func_0x0c4c83f0(iVar2,&UNK_0c54358d,7,0);
        return;
      }
      uVar1 = 0x2cba5de8;
    }
  }
  FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd23800,uVar1);
  return;
}


