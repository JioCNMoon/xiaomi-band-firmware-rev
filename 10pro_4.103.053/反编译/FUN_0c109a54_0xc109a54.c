// FUN_0c109a54 @ 0xc109a54  (thumb)

int FUN_0c109a54(float param_1,float param_2,float param_3,float param_4,short *param_5,int param_6,
                int *param_7)

{
  int iVar1;
  float *pfVar2;
  int aiStack_34 [2];
  
  if (param_5 == (short *)0x0) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_0c108f00(param_5,aiStack_34);
    if (iVar1 == 0) {
      pfVar2 = (float *)func_0x0c113cdc(0x20);
      if (pfVar2 != (float *)0x0) {
        FUN_0c0c0dc0(pfVar2 + 2,0,0x18);
        *pfVar2 = param_1 + param_3;
        pfVar2[1] = param_2 + param_4;
        *(float **)(param_5 + 0x1e) = pfVar2;
        *(float **)(param_5 + 0x20) = pfVar2;
        *(float **)(aiStack_34[0] + 8) = pfVar2;
        pfVar2 = (float *)func_0x0c113cdc(0x20);
        if (pfVar2 != (float *)0x0) {
          FUN_0c0c0dc0(pfVar2 + 2,0,0x18);
          *pfVar2 = param_1 - param_3;
          pfVar2[1] = param_2 - param_4;
          *(float **)(param_5 + 0x1c) = pfVar2;
          *(float **)(param_5 + 0x22) = pfVar2;
          param_5[0x24] = 2;
          param_5[0x25] = 0;
          *(float **)(aiStack_34[0] + 0xc) = pfVar2;
          *(undefined4 *)(aiStack_34[0] + 4) = 2;
          if (param_6 != 0) {
            if (*param_5 == 0x1701) {
              iVar1 = FUN_0c108f2e(**(undefined4 **)(aiStack_34[0] + 8),
                                   (*(undefined4 **)(aiStack_34[0] + 8))[1],param_5);
              if (iVar1 != 0) {
                return iVar1;
              }
              *(undefined1 *)(*(int *)(param_5 + 0x1e) + 9) = 4;
              *(float *)(*(int *)(param_5 + 0x1e) + 0xc) = param_1;
              *(float *)(*(int *)(param_5 + 0x1e) + 0x10) = param_2;
              **(undefined4 **)(aiStack_34[0] + 8) = **(undefined4 **)(aiStack_34[0] + 0xc);
              *(undefined4 *)(*(int *)(aiStack_34[0] + 8) + 4) =
                   *(undefined4 *)(*(int *)(aiStack_34[0] + 0xc) + 4);
            }
            else if (*param_5 == 0x1702) {
              **(float **)(param_5 + 0x1e) = **(float **)(param_5 + 0x1e) + param_4;
              *(float *)(*(int *)(param_5 + 0x1e) + 4) =
                   *(float *)(*(int *)(param_5 + 0x1e) + 4) - param_3;
              **(float **)(param_5 + 0x1c) = **(float **)(param_5 + 0x1c) + param_4;
              *(float *)(*(int *)(param_5 + 0x1c) + 4) =
                   *(float *)(*(int *)(param_5 + 0x1c) + 4) - param_3;
            }
          }
          *param_7 = aiStack_34[0];
          return 0;
        }
      }
      iVar1 = 5;
    }
  }
  return iVar1;
}


