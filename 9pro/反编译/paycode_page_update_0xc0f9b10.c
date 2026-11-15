// paycode_page_update @ 0xc0f9b10  (thumb)

int paycode_page_update(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  bool bVar7;
  
  FUN_0c0f7b0a();
  FUN_0c0f7b0a();
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 0x6c);
  FUN_0c0f7362();
  iVar2 = FUN_0c0f72ea();
  iVar3 = wxcodepay_get_model_auth();
  draw_nfc_main();
  FUN_0c0f7310();
  FUN_0c0f7310();
  FUN_0c0f7b0a();
  FUN_0c0f7b0a();
  iVar5 = unaff_r4;
  do {
    iVar6 = iVar5 + 8;
    bVar1 = *(byte *)(*(int *)(iVar5 + 0x130) + 5);
    uVar4 = (uint)bVar1;
    bVar7 = (bVar1 & 0x18) != 0;
    if (bVar7) {
      uVar4 = *(uint *)(unaff_r4 + 0xa4);
    }
    if (bVar7) {
      *(uint *)(iVar5 + 0x130) = uVar4;
    }
    bVar1 = *(byte *)(*(int *)(iVar5 + 0x134) + 5);
    uVar4 = (uint)bVar1;
    bVar7 = (bVar1 & 0x18) != 0;
    if (bVar7) {
      uVar4 = *(uint *)(unaff_r4 + 0xa4);
    }
    if (bVar7) {
      *(uint *)(iVar5 + 0x134) = uVar4;
    }
    iVar5 = iVar6;
  } while (unaff_r4 + 0x1a8 != iVar6);
  *(byte *)(unaff_r4 + 0x4c) = *(byte *)(unaff_r4 + 0x4c) ^ 0x18;
  return unaff_r5 + iVar2 + iVar3;
}


