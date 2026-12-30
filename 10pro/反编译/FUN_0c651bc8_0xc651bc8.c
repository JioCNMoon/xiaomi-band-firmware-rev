// FUN_0c651bc8 @ 0xc651bc8  (thumb)

void FUN_0c651bc8(void)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cc16490,0x2cb9da58,0x2cd4b708);
  iVar1 = FUN_0c603830();
  iVar1 = msync_rammap(uRam200dfb6c,*(undefined4 *)(iVar1 + 0x84));
  if (iVar1 == 0) {
    return;
  }
  FUN_0c130d20(3,0x2cc164d8,0x2cb9da58,0x2cd4b708,iVar1);
  return;
}


