// FUN_0c15f370 @ 0xc15f370  (thumb)

undefined4 FUN_0c15f370(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iStack_1c;
  
  iStack_1c = 0;
  iVar1 = FUN_0c14b154(param_1 + 0x20);
  FUN_0c17a1f8(param_3,0,0xc);
  iVar2 = FUN_0c174f6c(param_2,param_3,iVar1,&iStack_1c);
  if ((iVar2 == 0) && (iStack_1c == iVar1)) {
    if ((int)((uint)*(ushort *)(param_1 + 0x22) << 0x1e) < 0) {
      FUN_0c14b0e0(param_3);
    }
    return 1;
  }
  FUN_0c175ce8(3,0x2cbdbc04,0xe4,0x2cd81a00,0x2cbdbc48,*(undefined4 *)(param_1 + 0xc),iVar2,iVar1,
               iStack_1c);
  return 0;
}


