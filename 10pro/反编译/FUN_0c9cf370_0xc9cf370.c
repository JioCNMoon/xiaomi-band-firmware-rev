// FUN_0c9cf370 @ 0xc9cf370  (thumb)

void FUN_0c9cf370(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  int unaff_r9;
  
  if (((int)((uint)*(byte *)(unaff_r5 + 0x44) << 0x1e) < 0) &&
     (*(char *)(*(int *)(unaff_r4 + 0x48) + 0x58) != '\0')) {
    func_0x0ca000c0();
    func_0x0ca002d0();
    if (0 < unaff_r9) {
      iVar2 = 0;
      do {
        uVar1 = func_0x0ca00260();
        func_0x0ca000c0(uVar1,2);
        iVar2 = iVar2 + 1;
        func_0x0ca000c0(uVar1,0x4000);
      } while (unaff_r9 != iVar2);
    }
  }
  return;
}


