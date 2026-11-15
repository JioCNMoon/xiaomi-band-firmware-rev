// draw_calendar_OS2 @ 0xc0f9b58  (thumb)

void draw_calendar_OS2(undefined4 param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r7;
  bool bVar5;
  
  FUN_0c0f7b0a(param_1,*(undefined4 *)(unaff_r4 + 0x6c),*(undefined4 *)(unaff_r7 + 4));
  FUN_0c0f7b0a();
  iVar3 = unaff_r4;
  do {
    iVar4 = iVar3 + 8;
    bVar1 = *(byte *)(*(int *)(iVar3 + 0x130) + 5);
    uVar2 = (uint)bVar1;
    bVar5 = (bVar1 & 0x18) != 0;
    if (bVar5) {
      uVar2 = *(uint *)(unaff_r4 + 0xa4);
    }
    if (bVar5) {
      *(uint *)(iVar3 + 0x130) = uVar2;
    }
    bVar1 = *(byte *)(*(int *)(iVar3 + 0x134) + 5);
    uVar2 = (uint)bVar1;
    bVar5 = (bVar1 & 0x18) != 0;
    if (bVar5) {
      uVar2 = *(uint *)(unaff_r4 + 0xa4);
    }
    if (bVar5) {
      *(uint *)(iVar3 + 0x134) = uVar2;
    }
    iVar3 = iVar4;
  } while (unaff_r4 + 0x1a8 != iVar4);
  *(byte *)(unaff_r4 + 0x4c) = *(byte *)(unaff_r4 + 0x4c) ^ 0x18;
  return;
}


