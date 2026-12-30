// FUN_0c4703f0 @ 0xc4703f0  (thumb)

int FUN_0c4703f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iStack_1c;
  
  iVar1 = FUN_0c2f8378();
  if (-1 < iVar1) {
    iVar1 = FUN_0c47032c(param_1,&iStack_1c);
    if (-1 < iVar1) {
      iVar1 = 0;
      *(undefined4 *)(iStack_1c + 0x10) = param_2;
      *(ushort *)(iStack_1c + 0xe) = *(ushort *)(iStack_1c + 0xe) & 0xfff0 | 1;
      *(undefined4 *)(iStack_1c + 0x1c) = param_3;
    }
    FUN_0c2f9cf0();
  }
  return iVar1;
}


