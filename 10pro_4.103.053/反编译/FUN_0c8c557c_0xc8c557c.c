// FUN_0c8c557c @ 0xc8c557c  (thumb)

int FUN_0c8c557c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_24;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc9dc4,0x2cc66bd0,0x2cdfe7f4);
  }
  else {
    iVar1 = FUN_0c8d246c(param_2,param_3,param_4);
    if (iVar1 != 0) {
      iVar2 = func_0x0c595fc8(0x2cdfe824,param_1);
      func_0x0c596460();
      *(undefined2 *)(iVar2 + 0x70) = 0x100;
      *(undefined4 *)(iVar2 + 0x88) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x74) = param_3;
      *(undefined4 *)(iVar2 + 0x78) = param_4;
      *(int *)(iVar2 + 0x7c) = param_2;
      *(int *)(iVar2 + 0x84) = iVar1;
      uStack_24 = 0;
      iVar1 = FUN_0c8d24a8(param_2,param_3,param_4,0,&uStack_24);
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2ccc9ff8,0x2cc66bd0,0x2cdfe810);
        uStack_24 = 0;
      }
      iVar1 = *(int *)(iVar2 + 100);
      if (iVar1 != 0) {
        func_0x0c595e08(iVar1);
        FUN_0c8fca6c(iVar1);
      }
      *(undefined4 *)(iVar2 + 100) = uStack_24;
      func_0x0c5963e8(iVar2);
      return iVar2;
    }
    FUN_0ca4ef40(3,0,0x2ccca024,0x2cc66bd0,0x2cdfe7f4);
  }
  return 0;
}


