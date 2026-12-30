// FUN_0c49994c @ 0xc49994c  (thumb)

int FUN_0c49994c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam200e3184;
  if (iRam200e3184 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = func_0x0c434ad0(iRam200e3184,param_2,param_3 >> 1,param_1,(param_3 >> 1) << 2,param_2);
    if (iVar2 < 0) {
      func_0x0c434630(0x44,0x2c7a1ed3,0x2c7a1f52,0x94,iVar2,iVar1);
      iVar2 = 0;
    }
  }
  return iVar2;
}


