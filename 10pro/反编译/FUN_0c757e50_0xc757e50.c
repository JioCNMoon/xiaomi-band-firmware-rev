// FUN_0c757e50 @ 0xc757e50  (thumb)

undefined4 FUN_0c757e50(int param_1)

{
  undefined4 uVar1;
  
  if ((uRam2013c2a8 & 0x300) != 0x300) {
    return 0x101;
  }
  if (param_1 != 0) {
    uVar1 = FUN_0c7521a8(&UNK_0c816e01,param_1,6);
    return uVar1;
  }
  return 0x106;
}


