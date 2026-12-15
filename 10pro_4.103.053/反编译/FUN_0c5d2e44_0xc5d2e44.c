// FUN_0c5d2e44 @ 0xc5d2e44  (thumb)

void FUN_0c5d2e44(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined2 uStack_54;
  ushort uStack_52;
  ushort uStack_50;
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  short sStack_38;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    FUN_0ca4ef40(4,0,0x2cc3cc28,0x2cc3cc08,param_2);
    return;
  }
  uStack_48 = 0;
  iStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  FUN_0ca61a5c(1,&uStack_48);
  uStack_60 = uStack_48;
  iStack_5c = iStack_44;
  uStack_58 = uStack_48;
  uStack_54 = 0;
  uStack_52 = 0;
  uStack_50 = 0;
  uStack_4d = 0;
  uStack_4e = (undefined1)param_2;
  uStack_4c = param_3;
  func_0x0c596e18(&uStack_48,0,0x2c);
  FUN_0c561948(&uStack_60,&uStack_48);
  uStack_52 = sStack_38 + 1U & 0xff | (ushort)((uStack_3c & 0xff) << 8);
  uStack_50 = (ushort)uStack_40 & 0xff | (ushort)((uint)(iStack_44 << 0x18) >> 0x10);
  uVar1 = func_0x0c596720(*(undefined4 *)(param_1 + 0x34),&uStack_58);
  if (uVar1 <= *(ushort *)(param_1 + 0x2e)) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc3cc3c,0x2cc3cc08,param_2,(uint)*(ushort *)(param_1 + 0x2e),uVar1);
  *(short *)(param_1 + 0x2e) = (short)uVar1;
  FUN_0c5d2a60(param_1);
  return;
}


