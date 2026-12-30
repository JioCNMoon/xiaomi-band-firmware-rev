// FUN_0c111ccc @ 0xc111ccc  (thumb)

void FUN_0c111ccc(undefined4 param_1,undefined4 param_2,uint param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined1 unaff_r4;
  undefined1 *unaff_r5;
  undefined1 *unaff_r7;
  
  *unaff_r5 = param_4;
  if (*(ushort *)(unaff_r5 + 0x8c) == param_3) {
    uVar1 = 0x17;
    *unaff_r7 = unaff_r4;
    unaff_r7[1] = 0;
  }
  else {
    if (*(ushort *)(unaff_r5 + 0x8c) == 0x201) {
      unaff_r4 = 0;
    }
    uVar1 = 0x18;
    *unaff_r7 = unaff_r4;
  }
  page_add(uVar1);
  return;
}


