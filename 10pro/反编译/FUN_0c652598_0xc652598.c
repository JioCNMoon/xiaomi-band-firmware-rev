// FUN_0c652598 @ 0xc652598  (thumb)

void FUN_0c652598(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c646a1c();
  if (iVar1 != 0) {
    iVar1 = FUN_0c71ef8c(uRam20126e7c);
    iVar2 = FUN_0c650f4c();
    if (((iVar1 == 0) && (iVar2 < 0x400)) && (cRam20126e89 != '\0')) {
      if (iRam20126e8c != 0) {
        FUN_0c641e9c();
      }
      FUN_0c130d20(6,0x2cc16804,0x2cc10980,0x2cd4b9a0);
      if (iRam20126e84 != 0) {
        FUN_0c2e9a74(iRam20126e84,0x800,0xc7123e5,0);
        cRam20126e89 = 0;
        return;
      }
    }
  }
  return;
}


