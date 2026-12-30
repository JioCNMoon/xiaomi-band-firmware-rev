// FUN_0c44a64c @ 0xc44a64c  (thumb)

void FUN_0c44a64c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  int iVar5;
  char *pcVar6;
  
  *unaff_r4 = in_r3;
  if (iRam201100d4 != 0) {
    func_0x0c4c8c08();
    iRam201100d4 = 0;
  }
  uRam20110054 = func_0x0c4c7f80();
  if (iRam201100dc != 0) {
    iVar1 = func_0x0c4c81d8(iRam201100dc);
    if (iVar1 != 0) {
      iVar5 = 0;
      pcVar6 = (char *)0x20110068;
      do {
        iVar2 = func_0x0c4c86e0(iRam201100dc,iVar5);
        if ((iVar2 != 0) && (iVar3 = func_0x0c4c81d8(), iVar3 != 0)) {
          uVar4 = func_0x0c4c86e0(iVar2,0);
          if (*pcVar6 != '\0') {
            FUN_0c9dce68(uVar4,0);
            *pcVar6 = '\0';
          }
        }
        iVar5 = iVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (iVar1 != iVar5);
    }
    uRam20110052 = 1;
  }
  return;
}


