// FUN_0c2fbe52 @ 0xc2fbe52  (FUN_0c3a2658)

int FUN_0c2fbe52(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  ushort uStack_14;
  undefined1 uStack_12;
  
  uStack_12 = *(undefined1 *)((int)param_1 + 10);
  uStack_1c = *param_1;
  uStack_18 = param_1[1];
  uStack_14 = (ushort)((*(ushort *)(param_1 + 2) & 0xff) << 8) | *(ushort *)(param_1 + 2) >> 8;
  iVar1 = func_0x0c757934(&uStack_1c);
  if (iVar1 != 0) {
    iVar2 = func_0x0c3042a4(3);
    if (iVar2 != 0) {
      func_0x0c130d20(3,0x2cb55614,0x2ccff2fc,iVar1);
    }
    iVar1 = 1;
  }
  return iVar1;
}


