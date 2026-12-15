// FUN_0c29503c @ 0xc29503c  (thumb)

undefined4 FUN_0c29503c(int *param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int aiStack_30 [6];
  
  iVar1 = param_1[2];
  *param_3 = 0;
  if ((iVar1 != 0) && (aiStack_30[0] = *(int *)(iVar1 + 0x98), aiStack_30[0] != -1)) {
    aiStack_30[2] = 0;
    aiStack_30[1] = 3;
    iVar1 = FUN_0c2b917c(aiStack_30,1,0,0);
    if (-1 < iVar1) {
      if (iVar1 == 0) {
        if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
           (0 < *(int *)(*param_1 + 8))) {
          FUN_0c29cf04(param_2,param_1,0x2cbe8214);
        }
      }
      else {
        if ((aiStack_30[2] & 0x3aU) != 0) {
          if (param_2 == 0) {
            return 0;
          }
          if (-1 < (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c)) {
            return 0;
          }
          if (*(int *)(*param_1 + 8) < 1) {
            return 0;
          }
          FUN_0c29cf04(param_2,param_1,0x2cbe823c);
          return 0;
        }
        if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
           (0 < *(int *)(*param_1 + 8))) {
          FUN_0c29cf04(param_2,param_1,0x2cbe8268);
        }
        *param_3 = 1;
      }
      return 1;
    }
    if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
       (0 < *(int *)(*param_1 + 8))) {
      FUN_0c29cf04(param_2,param_1,0x2cbe81f0);
    }
  }
  return 0;
}


