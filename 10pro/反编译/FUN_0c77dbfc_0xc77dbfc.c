// FUN_0c77dbfc @ 0xc77dbfc  (thumb)

void FUN_0c77dbfc(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined *puStack_20;
  undefined2 uStack_1c;
  byte bStack_1a;
  undefined1 uStack_19;
  
  sVar1 = *(short *)(param_1 + 0xe);
  if (sVar1 == 3) {
    return;
  }
  if (sVar1 == 5) {
    if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x13) < 0) {
      FUN_0c77cecc(param_1,*(uint *)(param_1 + 8) & 0x1f | 0x40,0);
    }
    FUN_0c77c2d8(2,param_1,*(undefined4 *)(param_1 + 8),0);
  }
  else {
    if (sVar1 != 0) {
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
      uVar2 = ctrl_data_init(0x74);
      *(undefined4 *)(param_1 + 0x18) = uVar2;
      func_0x0c4c8980(uVar2,0,0x74);
      bStack_1a = (byte)*(undefined4 *)(param_1 + 8) & 0x1f | 0x20;
      puStack_20 = &UNK_0c83d2d9;
      uStack_1c = 0;
      uStack_19 = 1;
      FUN_0c764c40(&puStack_20,param_1);
    }
  }
  return;
}


