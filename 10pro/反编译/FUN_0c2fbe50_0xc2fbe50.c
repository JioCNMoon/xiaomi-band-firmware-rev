// FUN_0c2fbe50 @ 0xc2fbe50  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c2fbe50(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  ushort uStack_14;
  undefined1 uStack_12;
  
  if (param_1 != (undefined4 *)0x0) {
    uStack_12 = *(undefined1 *)((int)param_1 + 10);
    uStack_1c = *param_1;
    uStack_18 = param_1[1];
    uStack_14 = (ushort)((*(ushort *)(param_1 + 2) & 0xff) << 8) | *(ushort *)(param_1 + 2) >> 8;
    iVar1 = FUN_0c757934(&uStack_1c);
    if (iVar1 != 0) {
      iVar2 = FUN_0c3042a4(3);
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cb55614,_FUN_0c2fbe98,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 7;
}


