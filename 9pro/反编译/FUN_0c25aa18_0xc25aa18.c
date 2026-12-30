// FUN_0c25aa18 @ 0xc25aa18  (thumb)

void FUN_0c25aa18(void)

{
  int iVar1;
  
  iVar1 = FUN_0c2588c8(0x200c9390,0x60);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x10), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 0x8c) = 0;
    uRam200cd704 = 0;
    uRam200cd700 = 0;
    FUN_0c06b0e8(6,0x2c6b14f3,0x2c6bf31a,0x2c6b3838);
    FUN_0c2588b4();
  }
  return;
}


