// FUN_0c557318 @ 0xc557318  (thumb)

void FUN_0c557318(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  undefined4 uVar3;
  int iVar4;
  int *unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  while( true ) {
    *(undefined4 *)(unaff_r5 + unaff_r11 * 8) = param_1;
    func_0x0c4c9520(*(undefined4 *)(param_4 + unaff_r11 * 8),0,0x40);
    FUN_0c130ab8(*(undefined4 *)(*unaff_r9 + unaff_r11 * 8),
                 *(undefined4 *)(*(int *)(unaff_r10 + 4) + unaff_r11 * 8),0x40);
    iVar2 = *unaff_r9;
    *(undefined1 *)(unaff_r11 * 8 + iVar2 + 4) =
         *(undefined1 *)(*(int *)(unaff_r10 + 4) + unaff_r11 * 8 + 4);
    if (0 < iRam2011cbb0) {
      uVar3 = *(undefined4 *)(iVar2 + unaff_r11 * 8);
      iVar2 = iRam2011cbb4 + 4;
      iVar4 = iVar2 + iRam2011cbb0 * 0xa0;
      do {
        iVar1 = FUN_0c130c48(iVar2,uVar3,0x40);
        if (iVar1 == 0) {
          *unaff_r8 = *(int *)(iVar2 + 0x8c) + *unaff_r8;
        }
        iVar2 = iVar2 + 0xa0;
      } while (iVar2 != iVar4);
    }
    unaff_r11 = unaff_r11 + 1;
    if ((int)(uint)uRam2011cbac <= unaff_r11) break;
    FUN_0c130d20(6,0x2cbd5648,0x2cb8b454,0x2cd36890);
    unaff_r5 = *unaff_r9;
    param_1 = func_0x0c4c7a40(0x40);
    param_4 = *unaff_r9;
  }
  uRam2011cb94 = 0;
  FUN_0c130d20(6,0x2cbd5648,0x2cb8b454,0x2cd36890);
  return;
}


