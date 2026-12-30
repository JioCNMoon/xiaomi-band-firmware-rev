// FUN_0c9852e0 @ 0xc9852e0  (thumb)

undefined4 FUN_0c9852e0(void)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 uVar2;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  
  uVar2 = unaff_r4;
  if (0 < *(int *)(unaff_r5 + 0x24)) {
    do {
      iVar1 = func_0x0ca00ba0(*(int *)(unaff_r5 + 0x1c) + unaff_r6 * 0x10);
      unaff_r6 = unaff_r6 + 1;
      if (iVar1 != 0) {
        uVar2 = 0;
        unaff_r8 = unaff_r4;
        break;
      }
    } while (unaff_r6 < *(int *)(unaff_r5 + 0x24));
  }
  uRam2013e92f = (char)unaff_r8;
  return uVar2;
}


