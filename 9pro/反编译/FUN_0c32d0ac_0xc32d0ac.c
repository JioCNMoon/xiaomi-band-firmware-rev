// FUN_0c32d0ac @ 0xc32d0ac  (thumb)

void FUN_0c32d0ac(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined2 uStack_18;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined2 uStack_12;
  
  iVar1 = FUN_0c32ce24(param_3);
  if ((iVar1 == 0) || (-1 < *(int *)(iVar1 + 8) << 0x1d)) {
    FUN_0c070790(param_3);
  }
  else {
    uStack_18 = *(undefined2 *)(iVar1 + 0xc);
    uStack_16 = 0;
    uStack_12 = 0;
    uStack_14 = (undefined1)(1 << (sbyte)*(ushort *)(param_3 + 6));
    uStack_15 = (undefined1)(1 << (uint)(*(ushort *)(param_3 + 6) >> 8));
    FUN_0c3235b4(param_3,0xa6a92032,&uStack_18,8,&UNK_0c39f711);
  }
  return;
}


