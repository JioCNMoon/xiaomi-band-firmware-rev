// FUN_0c8716e4 @ 0xc8716e4  (thumb)

void FUN_0c8716e4(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 != 0) {
      *(undefined4 *)(param_2 + 0x14) = param_1[2];
      *(undefined4 *)(param_2 + 0x28) = param_1[3];
      *(undefined4 *)(param_2 + 0x18) = *param_1;
      *(undefined4 *)(param_2 + 0x2c) = param_1[1];
      *(undefined4 *)(param_2 + 0x1c) = param_1[4];
      *(undefined4 *)(param_2 + 0x30) = param_1[5];
      *(undefined4 *)(param_2 + 0x20) = param_1[6];
      *(undefined4 *)(param_2 + 0x34) = param_1[7];
      *(float *)(param_2 + 0x3c) = (float)(longlong)(int)param_1[9];
      *(float *)(param_2 + 0x40) = (float)(longlong)(int)param_1[10];
      *(undefined1 *)(param_2 + 0x44) = *(undefined1 *)(param_1 + 8);
      cVar1 = *(char *)(param_1 + 0x1b);
      *(char *)(param_2 + 0x45) = cVar1;
      uStack_18 = param_1[0x1c];
      uStack_14 = param_1[0x1d];
      if (cVar1 != '\0') {
        FUN_0c871078(&uStack_18,&uStack_14,*param_1,param_1[1]);
      }
      *(undefined4 *)(param_2 + 0x24) = uStack_18;
      *(undefined4 *)(param_2 + 0x38) = uStack_14;
    }
    return;
  }
  return;
}


