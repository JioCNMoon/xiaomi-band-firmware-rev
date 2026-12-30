// FUN_0c74aefc @ 0xc74aefc  (thumb)

void FUN_0c74aefc(undefined4 *param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_0c72a26c(0x18,0x2cd9fe28,param_3,param_4,param_4);
  if (param_3 != 0) {
    *param_2 = *(undefined1 *)((int)param_1 + 3);
    param_2[1] = (char)*(undefined2 *)((int)param_1 + 2);
    param_2[2] = (char)((uint)*param_1 >> 8);
    param_2[3] = (char)*param_1;
    param_2[4] = (char)((ushort)*(undefined2 *)(param_1 + 1) >> 8);
    param_2[5] = (char)*(undefined2 *)(param_1 + 1);
    param_2[6] = (char)((ushort)*(undefined2 *)((int)param_1 + 6) >> 8);
    param_2[7] = (char)*(undefined2 *)((int)param_1 + 6);
    uVar1 = param_1[3];
    *(undefined4 *)(param_2 + 8) = param_1[2];
    *(undefined4 *)(param_2 + 0xc) = uVar1;
    FUN_0c72a308(0x18,0x2cd9fe28);
    return;
  }
  FUN_0c72c2d4(param_2,param_1 + 2);
  param_2[9] = (char)((ushort)*(undefined2 *)((int)param_1 + 6) >> 8);
  param_2[8] = (char)*(undefined2 *)((int)param_1 + 6);
  param_2[0xb] = (char)((ushort)*(undefined2 *)(param_1 + 1) >> 8);
  param_2[10] = (char)*(undefined2 *)(param_1 + 1);
  param_2[0xf] = *(undefined1 *)((int)param_1 + 3);
  param_2[0xe] = (char)*(undefined2 *)((int)param_1 + 2);
  param_2[0xd] = (char)((uint)*param_1 >> 8);
  param_2[0xc] = (char)*param_1;
  FUN_0c72a308(0x18,0x2cd9fe28);
  return;
}


