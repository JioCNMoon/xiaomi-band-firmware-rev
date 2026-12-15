// FUN_0c79369c @ 0xc79369c  (thumb)

void FUN_0c79369c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int aiStack_20 [3];
  undefined1 uStack_14;
  undefined1 uStack_13;
  
  iVar2 = *(int *)(param_1 + 0x68);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc956c4,0x2cc946f0,0x2cde138c);
  }
  else {
    if (param_2 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0,0x2cde138c);
      return;
    }
    iVar1 = param_2[1];
    if ((iVar1 != 0xfd) && (*param_2 != 0x14)) {
      if ((iVar1 < 0xb) && (iVar1 != 0)) {
        uStack_14 = (undefined1)iVar1;
        uStack_13 = 0;
        (**(code **)(iVar2 + 0x1c))(aiStack_20,iVar2,0x23,&uStack_14);
        param_2[4] = aiStack_20[0];
        return;
      }
      iVar2 = FUN_0ca41974(param_2[3]);
      param_2[4] = iVar2;
    }
  }
  return;
}


