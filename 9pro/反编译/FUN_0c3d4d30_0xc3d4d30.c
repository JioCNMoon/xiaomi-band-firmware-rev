// FUN_0c3d4d30 @ 0xc3d4d30  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3d4d04) */

void FUN_0c3d4d30(void)

{
  uint uVar1;
  undefined1 in_r3;
  int iVar2;
  int unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar1 = uRam0000008b;
  if (in_ZR || in_NG != in_OV) {
    if (iRam00000087 != iRam0000002a) {
      uRam00000026 = uRam00000083;
      iRam0000002a = iRam00000087;
      uRam0000002e = uRam0000008b;
      uStack_2c = uRam00000083;
      uStack_28 = iRam00000087;
      for (iVar2 = iRam00000016; iVar2 != 0x12; iVar2 = *(int *)(iVar2 + 4)) {
        uStack_2c = CONCAT22(uStack_2c._2_2_,*(undefined2 *)(iVar2 + 8));
        if ((uRam0000008b & 0xff) == 0) {
          uStack_28 = FUN_0c3d4324(iRam00000087);
        }
        if (*(code **)(iVar2 + 0x10) != (code *)0x0) {
          (**(code **)(iVar2 + 0x10))
                    (*(undefined4 *)(iVar2 + 0xc),uStack_2c,uStack_28,uVar1,
                     *(undefined4 *)(iVar2 + 0x18));
        }
      }
    }
    return;
  }
  *(undefined1 *)(unaff_r7 + 0xc) = in_r3;
  FUN_0c3d4d40();
  return;
}


