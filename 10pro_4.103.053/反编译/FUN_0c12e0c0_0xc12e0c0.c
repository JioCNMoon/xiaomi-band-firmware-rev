// FUN_0c12e0c0 @ 0xc12e0c0  (thumb)

int FUN_0c12e0c0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  func_0x0c196144(param_1,0,0x43c0);
  iVar1 = FUN_0c12c120(param_1,param_2);
  iVar2 = FUN_0c12c120(param_1 + 0x21b4,param_2);
  *(undefined4 *)(param_1 + 0x43a8) = 1;
  *(undefined4 *)(param_1 + 0x43ac) = 1;
  *param_3 = 1;
  param_3[1] = 1;
  param_3[2] = *(undefined4 *)(param_1 + 0x11c8);
  param_3[3] = *(undefined4 *)(param_1 + 0x11d0);
  param_3[4] = *(undefined4 *)(param_1 + 0x11d4);
  param_3[5] = *(undefined4 *)(param_1 + 0x11d8);
  param_3[6] = *(undefined4 *)(param_1 + 0x1200);
  param_3[7] = *(undefined4 *)(param_1 + 0x11fc);
  param_3[8] = *(undefined4 *)(param_1 + 0x1204);
  param_3[9] = *(undefined4 *)(param_1 + 0x120c);
  param_3[10] = *(undefined4 *)(param_1 + 0x17c4);
  param_3[0xc] = *(undefined4 *)(param_1 + 0x17b8);
  param_3[0xd] = *(undefined4 *)(param_1 + 0x1240);
  param_3[0x12] = (short)*(undefined4 *)(param_1 + 0x11dc) * 1000;
  param_3[0x13] = *(undefined4 *)(param_1 + 0x11b4);
  if (*(int *)(param_1 + 0x11dc) == 0x10) {
    uVar3 = (uint)(*(int *)(param_1 + 0x1c) == 0);
  }
  else {
    uVar3 = 0;
  }
  param_3[0x14] = uVar3;
  return iVar2 + iVar1;
}


