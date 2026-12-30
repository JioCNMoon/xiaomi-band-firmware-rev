// FUN_0c627fa8 @ 0xc627fa8  (thumb)

void FUN_0c627fa8(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r5;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    burial_point_page_view_event();
    iVar1 = FUN_0c6099c8();
    FUN_0c6090bc();
    if (iVar1 == 0) {
      uVar2 = FUN_0c13083c();
      if (uVar2 == 0) {
        FUN_0c609e20();
      }
      else {
        iVar1 = func_0x0c4c85b0();
        FUN_0c60c614();
        if (unaff_r5 < uVar2) {
          FUN_0c60c4d8(unaff_r7 + 8);
          uVar4 = *(uint *)(unaff_r7 + 0x10);
          if (*(uint *)(unaff_r7 + 0xc) <= uVar4) {
            FUN_0c60c4b8(unaff_r7 + 8,1);
            uVar4 = *(uint *)(unaff_r7 + 0x10);
          }
          *(uint *)(unaff_r7 + 0x10) = uVar4 + 1;
          *(undefined1 *)(*(int *)(unaff_r7 + 8) + uVar4) = 0x3b;
        }
        uVar4 = unaff_r5 + iVar1 + -2;
        FUN_0c60c510(unaff_r7 + 8);
        if (uVar2 < uVar4) {
          uVar3 = *(uint *)(unaff_r7 + 0x10);
          if (*(uint *)(unaff_r7 + 0xc) <= uVar3) {
            FUN_0c60c4b8(unaff_r7 + 8,1);
            uVar3 = *(uint *)(unaff_r7 + 0x10);
          }
          *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 8);
          *(uint *)(unaff_r7 + 0x10) = uVar3 + 1;
          *(undefined1 *)(*(int *)(unaff_r7 + 4) + uVar3) = 0x3b;
          FUN_0c60c4d8(unaff_r7 + 8,uVar2 + 2,uVar4 - uVar2);
        }
        FUN_0c60c550(unaff_r7 + 8);
      }
      goto LAB_0c627fb2;
    }
  }
  FUN_0c609e20();
LAB_0c627fb2:
  FUN_0c60a6d8();
  FUN_0c6090bc();
  return;
}


