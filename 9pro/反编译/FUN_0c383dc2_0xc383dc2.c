// FUN_0c383dc2 @ 0xc383dc2  (thumb)

void FUN_0c383dc2(int param_1,int *param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  sVar1 = FUN_0c1c427c(*(undefined4 *)(param_1 + 0x14),0,0xb);
  uVar2 = FUN_0c46913a(*(undefined4 *)(param_1 + 4),(int)sVar1);
  FUN_0c3b3fa0(&uStack_24,uVar2);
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


