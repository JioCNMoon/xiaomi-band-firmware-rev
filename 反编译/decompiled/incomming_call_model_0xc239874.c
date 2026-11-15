/* incomming_call_model @ 0xc239874 */

void incomming_call_model(uint param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int in_lr;
  
  iVar1 = *(int *)(in_lr + 0x140);
  param_4[3] = param_2;
  param_4[4] = param_1 >> 0x1a;
  param_4[1] = iVar1;
  *(int **)(in_lr + 0x140) = param_4;
  if (((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) &&
     (0 < *(int *)(*param_4 + 8))) {
    func_0x0c23f918(param_1,param_4,uRam0c2398a4);
    return;
  }
  return;
}

