// FUN_0c77dc02 @ 0xc77dc02  (thumb)

void FUN_0c77dc02(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined *puStack_20;
  undefined2 uStack_1c;
  byte bStack_1a;
  undefined1 uStack_19;
  
  if (param_4 == 5) {
    if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x13) < 0) {
      FUN_0c77cecc(param_1,*(uint *)(param_1 + 8) & 0x1f | 0x40,0);
    }
    FUN_0c77c2d8(2,param_1,*(undefined4 *)(param_1 + 8),0);
  }
  else {
    if (param_4 != 0) {
      *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xefff;
      FUN_0c77c2d8(2,param_1,*(undefined4 *)(param_1 + 8),4);
      return;
    }
    *(undefined2 *)(param_1 + 0xe) = 3;
    FUN_0c77c2d8(1,param_1,*(undefined4 *)(param_1 + 8));
    if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x16) < 0) {
      if (*(int *)(param_1 + 0x18) == 0) {
        bStack_1a = (byte)*(undefined4 *)(param_1 + 8) & 0x1f | 0x40;
        puStack_20 = &UNK_0c83d2d9;
        uStack_1c = 0;
        uStack_19 = 1;
        FUN_0c764c40(&puStack_20,param_1);
      }
    }
    else if (*(int *)(param_1 + 0x18) == 0) {
      uVar1 = ctrl_data_init(0x74);
      *(undefined4 *)(param_1 + 0x18) = uVar1;
      func_0x0c4c8980(uVar1,0,0x74);
      bStack_1a = (byte)*(undefined4 *)(param_1 + 8) & 0x1f | 0x20;
      puStack_20 = &UNK_0c83d2d9;
      uStack_1c = 0;
      uStack_19 = 1;
      FUN_0c764c40(&puStack_20,param_1);
    }
  }
  return;
}


