// FUN_0c7550e8 @ 0xc7550e8  (thumb)

undefined4 FUN_0c7550e8(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  
  pcVar3 = *(code **)(unaff_r5 + 0x4c);
  if (pcVar3 != (code *)0x0) {
    uVar2 = *unaff_r4;
    *(undefined1 *)((int)unaff_r7 + 6) = *(undefined1 *)((int)unaff_r4 + 6);
    uVar1 = *(undefined2 *)(unaff_r4 + 1);
    *unaff_r7 = uVar2;
    unaff_r7[5] = in_r3;
    *(undefined2 *)(unaff_r7 + 1) = uVar1;
    unaff_r7[3] = 0x102;
    *(undefined1 *)(unaff_r7 + 4) = 8;
    (*pcVar3)();
  }
  return 0;
}


