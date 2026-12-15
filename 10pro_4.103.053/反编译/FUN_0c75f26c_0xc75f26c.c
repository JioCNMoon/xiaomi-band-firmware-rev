// FUN_0c75f26c @ 0xc75f26c  (thumb)

uint FUN_0c75f26c(void)

{
  int iVar1;
  uint uVar2;
  code *unaff_r11;
  
  (*unaff_r11)();
  if (iRam2010d8bc == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb610,0x2cc8a448,0x2cc52434);
    return 3;
  }
  if (*(undefined4 **)(iRam2010d8bc + 0x18) == (undefined4 *)0x0) {
    return 3;
  }
  iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d8bc + 0x18));
  if (iVar1 == 0) {
    return 3;
  }
  if (iRam200e2ce0 == 5) {
    iVar1 = FUN_0c901054();
    uVar2 = (uint)*(byte *)(iVar1 + 0x120);
    if (uVar2 == 0) goto LAB_0c75f2a0;
  }
  uVar2 = 1;
LAB_0c75f2a0:
  if ((iRam200e2cfc != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
    uVar2 = uVar2 + 1;
  }
  if ((iRam200e2d18 != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
    uVar2 = uVar2 + 1;
  }
  if ((iRam200e2d34 != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
    uVar2 = uVar2 + 1;
  }
  if ((iRam200e2d50 != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
    uVar2 = uVar2 + 1;
  }
  if ((iRam200e2d6c != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
    uVar2 = uVar2 + 1;
  }
  if ((iRam200e2d88 != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
    uVar2 = uVar2 + 1;
  }
  if ((iRam200e2da4 != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
    uVar2 = uVar2 + 1;
  }
  if ((iRam200e2dc0 != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
    uVar2 = uVar2 + 1;
  }
  return uVar2;
}


