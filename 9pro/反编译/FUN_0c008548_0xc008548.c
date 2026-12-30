// FUN_0c008548 @ 0xc008548  (thumb)

int FUN_0c008548(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_44 [44];
  uint uStack_18;
  
  if (param_1 < 4) {
    uStack_18 = (uint)bRam20080a50;
    if (uStack_18 < 4) {
      if (param_1 < 4) {
        uVar1 = LD2OS_writeFile();
        if (bRam20080a50 < 4) {
          if (param_1 == bRam20080a50) {
            iVar2 = 0;
          }
          else {
            FUN_0c008094();
            bRam20080a50 = 4;
            iVar2 = FUN_0c008074(param_1);
            if (iVar2 == 0) {
              bRam20080a50 = (byte)param_1;
            }
          }
        }
        else {
          iVar2 = 1;
        }
        BreamHelper_EnableBlindGalSearch(uVar1);
      }
      else {
        iVar2 = 1;
      }
      return iVar2;
    }
    iVar2 = FUN_0c008074();
    if (iVar2 == 0) {
      uRam20082b48 = 0;
      uRam20082b4d = 4;
      uRam20082b50 = 0xffffffff;
      uRam20082b54 = 0xffffffff;
      bRam20080a50 = (byte)param_1;
      FUN_0c008500();
      FUN_0c008500();
      uVar1 = FUN_0c0027f4(0x287ea2c4);
      FUN_0c008430(0x287ea2c4,uVar1);
      FUN_0c008500();
      uVar1 = FUN_0c00b4ac();
      uVar1 = FUN_0c008294(auStack_44,0x32,0x20080a2e,uVar1);
      FUN_0c008430(auStack_44,uVar1);
    }
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}


