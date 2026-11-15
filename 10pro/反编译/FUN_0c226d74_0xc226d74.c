// FUN_0c226d74 @ 0xc226d74  (FUN_0c3a2658)

undefined4 FUN_0c226d74(int param_1,int param_2,char *param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == (char *)0x0)) ||
     ((param_4 == 0 || (param_5 == 0)))) {
    uVar1 = 0xffffffea;
  }
  else {
    if (*param_3 == '\0') {
      uVar1 = func_0x0c2426b8(param_1 + 0x50,param_1 + 0x54,1,param_2,0xc,param_4,0xd,param_5,0x11);
      return uVar1;
    }
    uVar1 = func_0x0c2426b8(param_1 + 0x50,param_1 + 0x54,1,param_2,0xb,param_3,0xc,param_4,0xd,
                            param_5,0x11);
  }
  return uVar1;
}


