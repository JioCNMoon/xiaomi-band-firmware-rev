// FUN_0c39f478 @ 0xc39f478  (thumb)

void FUN_0c39f478(int param_1,int *param_2)

{
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c3b3e8c(*(undefined4 *)(param_1 + 0x254),&uStack_24,0xffffffff);
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    FUN_0c4908d4(*(undefined4 *)(param_1 + 0xe0),*(uint *)(param_1 + 0xd8) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0xd8) = uStack_24;
  *(undefined4 *)(param_1 + 0xdc) = uStack_20;
  *(undefined4 *)(param_1 + 0xe0) = uStack_1c;
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xe0);
  }
  else {
    param_1 = param_1 + 0xd9;
  }
  *param_2 = param_1;
  return;
}


