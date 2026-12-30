// FUN_0c4522fc @ 0xc4522fc  (thumb)

int FUN_0c4522fc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    puVar1 = (undefined4 *)0x0;
    iVar2 = -0x16;
  }
  else {
    puVar1 = (undefined4 *)FUN_0c07110c(100,1,param_3,param_4,param_4);
    if (puVar1 == (undefined4 *)0x0) {
      iVar2 = -0xc;
    }
    else {
      puVar1[2] = param_4;
      puVar1[3] = param_2;
      puVar1[7] = param_1;
      puVar1[6] = param_3;
      *puVar1 = 1;
      iVar2 = FUN_0c099838(*(undefined4 *)(param_1 + 4),puVar1 + 8,&UNK_0c115905,&UNK_0c11638d);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  FUN_0c070790(puVar1);
  return iVar2;
}


