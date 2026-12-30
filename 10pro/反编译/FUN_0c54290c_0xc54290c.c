// FUN_0c54290c @ 0xc54290c  (thumb)

undefined4 FUN_0c54290c(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0c543448();
  sVar1 = FUN_0c548d44();
  iVar2 = FUN_0c543ee8(sVar1 * 0x62 + 0x198e + iVar2);
  iVar3 = FUN_0c543c90();
  if (iVar2 == 0) {
    return 0;
  }
  if (iVar3 == 0) {
    return 0;
  }
  iVar4 = FUN_0c12bcd8(param_1);
  *(float *)(iVar2 + 0xc4) = (float)(longlong)iVar4;
  iVar2 = FUN_0c12bcd8(param_1);
  *(float *)(iVar3 + 0x14) = (float)(longlong)iVar2;
  return 1;
}


