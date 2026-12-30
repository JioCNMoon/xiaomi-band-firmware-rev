// FUN_0c3fc1e0 @ 0xc3fc1e0  (thumb)

void FUN_0c3fc1e0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r5;
  int unaff_r6;
  undefined8 *unaff_r7;
  undefined8 uVar1;
  
  do {
    uVar1 = FUN_0c3fc114(unaff_r6 + 0xa90,param_2,*(undefined4 *)(unaff_r5 + 0x10),
                         *(undefined4 *)(unaff_r5 + 0x14));
    param_2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    unaff_r5 = unaff_r5 + 0x20;
    *unaff_r7 = uVar1;
    unaff_r7 = unaff_r7 + 4;
  } while (unaff_r5 != param_1 + 800 + param_4);
  return;
}


