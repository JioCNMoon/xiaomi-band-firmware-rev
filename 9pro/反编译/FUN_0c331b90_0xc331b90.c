// FUN_0c331b90 @ 0xc331b90  (thumb)

void FUN_0c331b90(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  if (((param_1 != 0) && (uVar2 = FUN_0c330f78(param_3), iVar1 = (int)uVar2, iVar1 != 0)) &&
     ((int)((uint)*(byte *)(iVar1 + 0x18) << 0x19) < 0)) {
    FUN_0c331b6c(iVar1 + 0x10,(int)((ulonglong)uVar2 >> 0x20) - 0x1aU & 0xff);
  }
  return;
}


