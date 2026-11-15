//  @ 0xc324a28  (thumb)

undefined4 FUN_0c324a28(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[3] != 0) {
      iVar1 = iRam200d5158;
      if (2 < *(byte *)(param_1 + 1)) {
LAB_0c324a6e:
        if (*(short *)(param_2 + 10) == 0) {
          puRam200d5328 = param_1;
          if (puRam200d5320 != param_1) {
            func_0x0c46a6f2(0x200d5320,param_1);
            func_0x0c30e82e(0x200d5320,param_1);
          }
          FUN_0c31f0ac(param_1,2);
        }
        else {
          param_1[2] = param_1[2] & 0xfffffffe;
          if (param_1 != puRam200d5324) {
            FUN_0c3221f8(param_1);
          }
          FUN_0c31f0ac(param_1,0);
          FUN_0c31f108();
        }
        if (param_1[3] == 0) {
          FUN_0c324928(param_1,1);
        }
        return 1;
      }
      for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
        if (param_1 == *(undefined4 **)(iVar1 + 0xc)) {
          if (*(short *)(param_2 + 10) == 0) {
            *(undefined2 *)(iVar1 + 4) = 2;
          }
          else {
            *(undefined2 *)(iVar1 + 4) = 0;
            param_1[2] = param_1[2] | 1;
            func_0x0c329df0();
          }
          goto LAB_0c324a6e;
        }
      }
    }
    func_0x0c3355ec(*param_1);
    FUN_0c324928(param_1,0);
  }
  return 2;
}


