// FUN_0c1fdce0 @ 0xc1fdce0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1fdce0(void)

{
  int *piVar1;
  int iVar2;
  int aiStack_14 [2];
  
  FUN_0c06b0e8(4,0x2c6900aa,0x2c68a8b2,0x2c690cdd);
  aiStack_14[0] = 0xff;
  FUN_0c4e08f0(aiStack_14);
  FUN_0c06b0e8(4,0x2c6900cd,0x2c68a8b2,0x2c690cdd,aiStack_14[0]);
  if (aiStack_14[0] == 0xa5) {
    FUN_0c1fc238();
  }
  else if ((aiStack_14[0] - 2U < 0xa3) && (proc_read(), piVar1 = _romfs_seek, aiStack_14[0] == 2)) {
    iVar2 = *_romfs_seek;
    FUN_0c06b0e8(4,0x2c6900e9,0x2c68a8b2,0x2c690f8b,iVar2);
    if (*piVar1 == 2) {
      FUN_0c06b0e8(4,0x2c69010c,0x2c68a8b2,0x2c690cdd,iVar2);
      FUN_0c20057c();
    }
  }
  return;
}


