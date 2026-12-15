// FUN_0c8c3f1c @ 0xc8c3f1c  (thumb)

int FUN_0c8c3f1c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc9dc4,0x2cc66bd0,0x2cdfe738);
  }
  else {
    iVar1 = FUN_0c8d23c8(param_2,param_3,param_4);
    if (iVar1 != 0) {
      iVar2 = func_0x0c595fc8(0x2cdfe74c,param_1);
      func_0x0c596460();
      *(undefined4 *)(iVar2 + 0x88) = param_4;
      *(int *)(iVar2 + 0x8c) = param_2;
      *(undefined4 *)(iVar2 + 0x84) = param_3;
      *(undefined2 *)(iVar2 + 0x80) = 0x100;
      *(int *)(iVar2 + 0x94) = iVar1;
      func_0x0c5963e8(iVar2,*(undefined4 *)(iVar1 + 0x10));
      return iVar2;
    }
    FUN_0ca4ef40(3,0,0x2ccc9f1c,0x2cc66bd0,0x2cdfe738);
  }
  return 0;
}


