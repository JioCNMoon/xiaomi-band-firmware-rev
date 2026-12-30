// FUN_0c45bc8c @ 0xc45bc8c  (thumb)

void FUN_0c45bc8c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int aiStack_1c [2];
  
  iVar1 = FUN_0c2f8378();
  if (-1 < iVar1) {
    iVar1 = FUN_0c47032c(param_1,aiStack_1c);
    if (-1 < iVar1) {
      *(undefined4 *)(aiStack_1c[0] + 0x10) = param_2;
      *(ushort *)(aiStack_1c[0] + 0xe) = *(ushort *)(aiStack_1c[0] + 0xe) & 0xfff0 | 7;
      *(undefined4 *)(aiStack_1c[0] + 0x1c) = param_3;
    }
    FUN_0c2f9cf0();
  }
  return;
}


