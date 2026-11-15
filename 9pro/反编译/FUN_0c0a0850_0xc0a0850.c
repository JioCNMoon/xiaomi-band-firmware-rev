//  @ 0xc0a0850  (thumb)

int FUN_0c0a0850(char *param_1,char *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_c8 [12];
  undefined1 auStack_bc [12];
  undefined1 auStack_b0 [12];
  undefined1 auStack_a4 [128];
  
  if ((*param_1 != '\0') && (*param_2 == *param_1)) {
    iVar1 = func_0x0c484a9e(param_1 + 0x88,param_2 + 0x88);
    if (iVar1 == 0) {
      iVar1 = func_0x0c484a9e(param_1 + 0x94,param_2 + 0x94);
      if (iVar1 == 0) {
        iVar1 = func_0x0c484a9e(param_1 + 0xa0,param_2 + 0xa0);
        if (iVar1 == 0) {
          FUN_0c09f9e4(auStack_c8);
          FUN_0c09fa00(auStack_a4);
          func_0x0c0ae874(auStack_a4,*param_2);
          if ((param_3 == 0) ||
             ((iVar1 = func_0x0c45810c(auStack_a4,auStack_c8,param_2 + 0x7c,param_2 + 0x28,param_3,
                                       param_4), iVar1 == 0 &&
              (((iVar1 = func_0x0c484a9e(auStack_c8,param_2 + 0x88), iVar1 != 0 ||
                (iVar1 = func_0x0c484a9e(auStack_bc,param_2 + 0x94), iVar1 != 0)) ||
               (iVar1 = func_0x0c484a9e(auStack_b0,param_2 + 0xa0), iVar1 != 0)))))) {
            iVar1 = -0x4f80;
          }
          func_0x0c0a07a4(auStack_c8);
          FUN_0c0a07cc(auStack_a4);
          return iVar1;
        }
      }
    }
  }
  return -0x4f80;
}


