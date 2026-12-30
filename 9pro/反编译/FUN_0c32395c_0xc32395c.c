// FUN_0c32395c @ 0xc32395c  (thumb)

void FUN_0c32395c(int param_1,short param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  undefined2 uStack_18;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined2 uStack_12;
  
  uVar2 = param_2 - 1U & 0xff;
  if (((param_1 == 0) || (iVar1 = FUN_0c32ce24(param_3), iVar1 == 0)) ||
     (-1 < *(int *)(iVar1 + 8) << 0x1d)) {
    if (uVar2 != 0) {
      uVar2 = 1;
    }
    FUN_0c426868(param_3,uVar2);
    FUN_0c070790(param_3);
  }
  else {
    uStack_18 = *(undefined2 *)(iVar1 + 0xc);
    uStack_16 = 0;
    uStack_12 = 0;
    uStack_14 = (undefined1)(1 << (sbyte)*(ushort *)(param_3 + 6));
    uStack_15 = (undefined1)(1 << (uint)(*(ushort *)(param_3 + 6) >> 8));
    *(ushort *)(param_3 + 6) = uVar2;
    FUN_0c3235b4(param_3,0xa6a92032,&uStack_18,8,&UNK_0c3a1d81);
  }
  return;
}


