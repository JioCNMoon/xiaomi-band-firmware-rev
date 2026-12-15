// FUN_0c5f31ac @ 0xc5f31ac  (thumb)

undefined4 FUN_0c5f31ac(int param_1,char *param_2,undefined4 param_3,int param_4,uint param_5)

{
  uint uVar1;
  
  if (((param_1 != 0) && (param_4 != 0)) && (param_5 != 0)) {
    if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
      uVar1 = FUN_0ca46938(param_4,param_5,0x2cc428d0,param_1,param_3);
    }
    else {
      uVar1 = FUN_0ca46938(param_4,param_5,0x2cc428c4,param_1,param_2,param_3);
    }
    if (-1 < (int)uVar1) {
      if (param_5 <= uVar1) {
        return 0xffffffff;
      }
      return 0;
    }
  }
  return 0xffffffff;
}


