// FUN_0c35ee78 @ 0xc35ee78  (thumb)

int FUN_0c35ee78(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  ushort uStack_14;
  undefined1 uStack_12;
  
  if (param_2 != (undefined4 *)0x0) {
    uStack_12 = *(undefined1 *)((int)param_2 + 10);
    uStack_14 = (ushort)((*(ushort *)(param_2 + 2) & 0xff) << 8) | *(ushort *)(param_2 + 2) >> 8;
    uStack_1c = *param_2;
    uStack_18 = param_2[1];
    iVar1 = FUN_0cb8bd88(&uStack_1c);
    if (iVar1 != 0) {
      iVar2 = FUN_0c367338(3);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfe908,0x2cda07a4,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 7;
}


