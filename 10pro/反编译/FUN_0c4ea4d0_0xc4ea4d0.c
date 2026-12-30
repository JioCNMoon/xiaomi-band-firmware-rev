// FUN_0c4ea4d0 @ 0xc4ea4d0  (thumb)

void FUN_0c4ea4d0(undefined4 param_1,int param_2)

{
  float *pfVar1;
  
  FUN_0c4ea44c(param_2);
  func_0x0c4c8238(param_1,*(undefined4 *)(param_2 + 0x58),
                  *(undefined4 *)(*(int *)(param_2 + 0x54) + 0x18));
  if (*(char *)(param_2 + 0x5c) != '\0') {
    func_0x0c4c9188(*(undefined4 *)(param_2 + 0x40),1,(int)(**(float **)(param_2 + 0x58) - 8.0),
                    (int)(((*(float **)(param_2 + 0x58))[1] - 16.0) + 6.0 + 6.0));
    pfVar1 = (float *)(*(int *)(param_2 + 0x58) +
                      (*(int *)(*(int *)(param_2 + 0x54) + 0x18) + 0x1fffffff) * 8);
    func_0x0c4c9188(*(undefined4 *)(param_2 + 0x44),1,(int)(*pfVar1 - 8.0),
                    (int)((pfVar1[1] - 16.0) + 6.0 + 6.0));
    return;
  }
  func_0x0c4c9188(*(undefined4 *)(param_2 + 0x40),1,(int)(**(float **)(param_2 + 0x58) - 16.0),
                  (int)(((*(float **)(param_2 + 0x58))[1] - 36.0) + 6.0));
  pfVar1 = (float *)(*(int *)(param_2 + 0x58) +
                    (*(int *)(*(int *)(param_2 + 0x54) + 0x18) + 0x1fffffff) * 8);
  func_0x0c4c9188(*(undefined4 *)(param_2 + 0x44),1,(int)(*pfVar1 - 16.0),
                  (int)((pfVar1[1] - 36.0) + 6.0));
  return;
}


