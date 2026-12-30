// FUN_0c128d90 @ 0xc128d90  (thumb)

int FUN_0c128d90(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [16];
  short sStack_28;
  
  iVar1 = FUN_0c10ad34(2,0x80006,0);
  if (-1 < iVar1) {
    FUN_0c130ab8(auStack_38,param_1,0x10);
    iVar2 = FUN_0c1101a4(iVar1,0x72b,auStack_38);
    if (-1 < iVar2) {
      FUN_0c0f9e48(iVar1);
      return (int)sStack_28;
    }
    FUN_0c0f9e48(iVar1);
  }
  return 0;
}


