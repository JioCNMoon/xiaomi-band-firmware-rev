// FUN_0c9ffbfc @ 0xc9ffbfc  (thumb)

int FUN_0c9ffbfc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iStack_1c;
  
  FUN_0ca0f990();
  iVar1 = FUN_0ca10404(param_1,param_3,&iStack_1c);
  if (iVar1 < 0) {
    FUN_0ca0f9b8();
    return iVar1;
  }
  *(undefined4 *)(iStack_1c + 0x14) = param_2;
  *(ushort *)(iStack_1c + 0x10) = *(ushort *)(iStack_1c + 0x10) & 0xfff0 | 1;
  *(undefined4 *)(iStack_1c + 0x20) = param_4;
  FUN_0ca0f9b8();
  return 0;
}


