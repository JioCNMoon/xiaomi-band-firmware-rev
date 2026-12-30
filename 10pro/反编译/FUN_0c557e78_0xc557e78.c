// FUN_0c557e78 @ 0xc557e78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c557e78(void)

{
  undefined4 uVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  if (iRam2011cba0 != 0) {
    FUN_0c9e53c8(*(undefined4 *)(iRam2011cba0 + (*_FUN_0c557f18 + 0x1fffffff) * 8),5,0);
  }
  if (iRam2011cb80 != 0) {
    uVar1 = FUN_0c9e53c8(iRam2011cb80,5,0);
    FUN_0c130d20(6,0x2cbd5870,0x2cbd4ddc,0x2cd36954,uVar1);
  }
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0x290006;
  uStack_30 = 1;
  (*pcRam200eb6e4)(auStack_3c);
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0x290004;
  (*pcRam200eb6e0)(auStack_3c);
  if (iRam2011cb80 != 0) {
    func_0x0c4c7aa8();
    iRam2011cb80 = 0;
  }
  uRam2011cb94 = 1;
  if (iRam2011cb90 != 0) {
    FUN_0c98151c();
    iRam2011cb90 = 0;
  }
  FUN_0c55863c();
  return;
}


