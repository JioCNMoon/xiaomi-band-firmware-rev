// FUN_0c0bf33c @ 0xc0bf33c  (thumb)

int FUN_0c0bf33c(int *param_1,uint *param_2,int *param_3,undefined4 param_4,int param_5,
                undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int iStack_24;
  
  iStack_24 = 0;
  uVar1 = *param_3 + param_5;
  if (uVar1 < 0x1e00001) {
    iVar2 = *param_1;
    if (*param_2 < uVar1) {
      iVar2 = FUN_0c0b6396(param_6,1,*param_2,uVar1,iVar2,&iStack_24);
      if (iStack_24 != 0) {
        return iStack_24;
      }
      *param_2 = *param_3 + param_5;
    }
    func_0x0c4349f0(*param_3 + iVar2,param_4,param_5);
    *param_3 = *param_3 + param_5;
    *param_1 = iVar2;
  }
  else {
    iStack_24 = 10;
  }
  return iStack_24;
}


