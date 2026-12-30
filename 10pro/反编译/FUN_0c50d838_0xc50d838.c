// FUN_0c50d838 @ 0xc50d838  (thumb)

void FUN_0c50d838(void)

{
  int iVar1;
  int *in_r3;
  int unaff_r4;
  
  if (*in_r3 != 0) {
    if (iRam20117740 != 0) {
      func_0x0c4c8de8();
      iRam20117740 = 0;
    }
    iVar1 = FUN_0c4f7e94();
    if (((iVar1 != 0) && (9 < *(byte *)(unaff_r4 + 8) - 1)) &&
       (iVar1 = FUN_0c4f7e94(*(undefined4 *)(unaff_r4 + 0x1c),0x3a), iVar1 != 0)) {
      FUN_0c50d0a8();
    }
    func_0x0c4c8ef0(uRam2011774c,uRam20117760,0xe,0);
    FUN_0c4f75d8();
  }
  return;
}


