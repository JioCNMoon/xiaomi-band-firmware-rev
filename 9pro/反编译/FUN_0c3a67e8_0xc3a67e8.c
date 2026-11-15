//  @ 0xc3a67e8  (thumb)

void FUN_0c3a67e8(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c1ba81e(*(undefined4 *)(param_1 + 0x240),0);
  func_0x0c0781a8(&uStack_24,0x2c6599dd,4);
  if (iVar1 == 2) {
    uVar2 = 0x2c6985cd;
  }
  else if (iVar1 == 3) {
    uVar2 = 0x2c799881;
  }
  else {
    if (iVar1 != 1) goto LAB_0c3a6818;
    uVar2 = 0x2c7463e7;
  }
  func_0x0c0783be(&uStack_24,uVar2);
LAB_0c3a6818:
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(param_1 + 0xe0),*(uint *)(param_1 + 0xd8) & 0xfffffffe);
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


