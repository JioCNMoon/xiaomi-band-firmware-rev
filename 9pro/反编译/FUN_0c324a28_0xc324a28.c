// FUN_0c324a28 @ 0xc324a28  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c324a28(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = _FUN_0c324ae0;
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[3] != 0) {
      if (2 < *(byte *)(param_1 + 1)) {
LAB_0c324a6e:
        if (*(short *)(param_2 + 10) == 0) {
          *(undefined4 **)(iVar1 + 0x1e0) = param_1;
          if (*(undefined4 **)(iVar1 + 0x1d8) != param_1) {
            FUN_0c46a6f2(0x200d5320,param_1);
            FUN_0c30e82e(0x200d5320,param_1);
          }
          FUN_0c31f0ac(param_1,2);
        }
        else {
          param_1[2] = param_1[2] & 0xfffffffe;
          if (param_1 != *(undefined4 **)(iVar1 + 0x1dc)) {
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
      for (iVar2 = *(int *)(_FUN_0c324ae0 + 0x10); iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
        if (param_1 == *(undefined4 **)(iVar2 + 0xc)) {
          if (*(short *)(param_2 + 10) == 0) {
            *(undefined2 *)(iVar2 + 4) = 2;
          }
          else {
            *(undefined2 *)(iVar2 + 4) = 0;
            param_1[2] = param_1[2] | 1;
            FUN_0c329df0();
          }
          goto LAB_0c324a6e;
        }
      }
    }
    FUN_0c3355ec(*param_1);
    FUN_0c324928(param_1,0);
  }
  return 2;
}


