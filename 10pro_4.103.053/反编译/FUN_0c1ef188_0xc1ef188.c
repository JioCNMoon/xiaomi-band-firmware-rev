// FUN_0c1ef188 @ 0xc1ef188  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c1ef188(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c1d9c60();
  iVar2 = FUN_0c34f424(uVar1,0x200fe6ec,0x200cf87c);
  if (iVar2 != 0) {
    FUN_0ca4ef40(3,0,0x2cbd183c,0x2cbcb8a4,0x2ccbe0f8,0x2cd7b354,iVar2);
    return iVar2;
  }
  if (iRam200fe6e0 == 0) {
    iRam200fe6e0 = FUN_0ca57fd4(0x60);
    if (iRam200fe6e0 == 0) {
      FUN_0ca3dfe4(0x2cbd2248,0xf5,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar1 = FUN_0c1d9534();
    FUN_0c2809d0(uVar1,iRam200fe6e0);
  }
  FUN_0c1dcd28(0xb,0xc1ef115);
  iVar2 = FUN_0c34f644(uRam200fe6ec,0x200cf874);
  return iVar2;
}


