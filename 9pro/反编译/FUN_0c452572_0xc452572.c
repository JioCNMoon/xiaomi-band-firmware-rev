//  @ 0xc452572  (thumb)

int FUN_0c452572(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_1c [4];
  
  *param_2 = param_4;
  iVar1 = func_0x0c08d040(param_1,4);
  if (iVar1 != 0) {
    *param_2 = 1;
  }
  if (param_1[0x6e] == 0) {
    iVar1 = param_1[7];
    if (iVar1 == 0) {
      return -10;
    }
    func_0x0c08b350(auStack_1c,param_1[0xf]);
    iVar1 = func_0x0c08cf7a(iVar1,auStack_1c,4,0,8,0);
    if ((iVar1 != 0) && (param_1[0xf] != 0)) {
      return iVar1;
    }
    func_0x0c4775d0(param_1[7],2);
    if (param_3 != 0) {
      func_0x0c477930(*param_1,param_1[7]);
      param_1[7] = 0;
    }
    if ((*param_2 == 1) && (iVar1 = func_0x0c08d040(param_1,4), iVar1 == 0)) {
      *param_2 = 0;
      return 0;
    }
  }
  return 0;
}


