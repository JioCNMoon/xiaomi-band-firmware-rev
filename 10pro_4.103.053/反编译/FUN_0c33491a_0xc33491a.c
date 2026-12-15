// FUN_0c33491a @ 0xc33491a  (thumb)

undefined4 FUN_0c33491a(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  iVar1 = FUN_0ca28e80();
  if (0 < iVar1) {
    FUN_0ca2661c();
    return 0;
  }
  FUN_0ca2661c();
  uVar2 = FUN_0ca45e9c();
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  if (unaff_r4 != (undefined1 *)0x0) {
    if (unaff_r5 == 0) {
      return 0;
    }
    *unaff_r4 = (char)uVar2;
    if (unaff_r5 == 1) {
      return 0;
    }
    unaff_r4[1] = (char)((uint)uVar2 >> 8);
    if (unaff_r5 == 2) {
      return 0;
    }
    unaff_r4[2] = (char)((uint)uVar2 >> 0x10);
    if (unaff_r5 == 3) {
      return 0;
    }
    unaff_r4[3] = *(undefined1 *)(unaff_r7 + 7);
  }
  if (unaff_r5 < 0x14) {
    return 0;
  }
  FUN_0ca4f97c(unaff_r7 + 8,0);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r4 + 8) = *(undefined4 *)(unaff_r7 + 0xc);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r4 + 4) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(unaff_r4 + 0xc) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar3;
  return 0;
}


