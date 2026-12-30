// FUN_0c3ab11c @ 0xc3ab11c  (thumb)

void FUN_0c3ab11c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c434c78(param_2,0x2c7076ae);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x260) = 0xffffffff;
  }
  else {
    iVar1 = FUN_0c065b16(param_2);
    if (iVar1 < 1) {
      FUN_0c398e48(2,0x2c748c18,0x2c748c0a,param_2);
    }
    else {
      *(int *)(param_1 + 0x260) = iVar1;
    }
  }
  return;
}


