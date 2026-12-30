// FUN_0c98e21c @ 0xc98e21c  (thumb)

void FUN_0c98e21c(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(short *)(param_1 + 0xb2) != 0) {
    uVar1 = 0;
    do {
      *(undefined4 *)(*(int *)(param_2 + 4) + uVar1 * 4) = param_3;
      uVar1 = uVar1 + 1;
    } while ((uVar1 & 0xffff) < (uint)*(ushort *)(param_1 + 0xb2));
  }
  *(undefined2 *)(param_2 + 0x6c) = 0;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xcc) << 0x1f)) {
    func_0x0ca01028(param_1);
    return;
  }
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_3c = param_1;
  iStack_24 = param_1;
  func_0x0ca00580(uRam2010329c,&uStack_40);
  func_0x0ca01028(param_1);
  return;
}


