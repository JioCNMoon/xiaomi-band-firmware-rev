// FUN_0c12da8c @ 0xc12da8c  (thumb)

int FUN_0c12da8c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = func_0x0c434888();
  if (uVar1 < param_3) {
    param_3 = func_0x0c434888(param_1);
  }
  iVar2 = alarm_del_cb(param_1,param_2,param_3);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return iVar2;
}


