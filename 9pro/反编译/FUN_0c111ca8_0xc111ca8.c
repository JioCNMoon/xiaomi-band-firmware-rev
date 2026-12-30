// FUN_0c111ca8 @ 0xc111ca8  (thumb)

void FUN_0c111ca8(int param_1)

{
  undefined4 uVar1;
  undefined1 uStack_118;
  undefined1 uStack_117;
  
  FUN_0c116ab0(0x200bc258);
  if (1 < bRam200bc1f8 - 7) {
    uStack_118 = (undefined1)param_1;
    if (bRam200bc1f8 == 9) {
      bRam200bc1f8 = 3;
      if (sRam200bc284 == 0x207) {
        uVar1 = 0x17;
        uStack_117 = 0;
      }
      else {
        if (sRam200bc284 == 0x201) {
          param_1 = 0;
        }
        uVar1 = 0x18;
        uStack_118 = (undefined1)param_1;
      }
      page_add(uVar1,&uStack_118);
      return;
    }
    page_add(10,&uStack_118);
  }
  if (param_1 == 0) {
    bRam200bc1f8 = 3;
    FUN_0c1114bc(0xf1);
  }
  else {
    FUN_0c1114bc(0xf9);
    bRam200bc1f8 = 0;
  }
  return;
}


