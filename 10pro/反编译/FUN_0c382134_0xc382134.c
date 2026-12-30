// FUN_0c382134 @ 0xc382134  (thumb)

void FUN_0c382134(void)

{
  int iVar1;
  code *pcVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  func_0x0c4c8db0();
  *(undefined1 *)(unaff_r7 + 10) = 9;
  *(undefined1 *)(unaff_r7 + 0x18) = 5;
  FUN_0c130d20(6,0x2cb751e8,0x2cb71b50,0x2cb7480c);
  iVar1 = *(int *)(unaff_r4 + 0x1c) >> 1;
  if (*(int *)(unaff_r4 + 0x1c) << 0x1f < 0) {
    pcVar2 = *(code **)(*(int *)(unaff_r4 + iVar1) + *(int *)(unaff_r4 + 0x18));
  }
  else {
    pcVar2 = *(code **)(unaff_r4 + 0x18);
  }
  (*pcVar2)(unaff_r4 + iVar1);
  pcVar2 = (code *)&UNK_0c441099;
  if (*(char *)(unaff_r5 + 0xb) == '\x02') {
    pcVar2 = (code *)&UNK_0c442e71;
  }
  *(code **)(unaff_r4 + 0x18) = pcVar2;
  *(undefined4 *)(unaff_r4 + 0x1c) = 0;
  (*pcVar2)();
  return;
}


