// scrollTop @ 0xc34c12c  (thumb)

uint scrollTop(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = param_2;
  uStack_14 = func_0x0c434888(param_2);
  uVar1 = FUN_0c34c080(param_1 + 0x38,&uStack_18);
  if (uVar1 != 0) {
    uVar1 = (uint)*(ushort *)(uVar1 + 0x10);
  }
  return uVar1;
}


