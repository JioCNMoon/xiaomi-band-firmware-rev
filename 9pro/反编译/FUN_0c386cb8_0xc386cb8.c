// FUN_0c386cb8 @ 0xc386cb8  (thumb)

void FUN_0c386cb8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  uVar1 = FUN_0c065b16();
  uVar2 = FUN_0c065b16();
  FUN_0c386aac(unaff_r7 + 0x24);
  FUN_0c469070(*(int *)(unaff_r7 + 4) + 0x224,0x39,uVar1,0);
  renderer_set_widget(*(undefined4 *)(unaff_r7 + 4),0x39,uVar1,0);
  FUN_0c469070(*(int *)(unaff_r7 + 4) + 0x224,0x3a,uVar2,0);
  renderer_set_widget(*(undefined4 *)(unaff_r7 + 4),0x3a,uVar2,0);
  FUN_0c469070(*(int *)(unaff_r7 + 4) + 0x224,0x36,*(undefined4 *)(unaff_r7 + 0x10),
               *(undefined4 *)(unaff_r7 + 0xc));
  renderer_set_widget(*(undefined4 *)(unaff_r7 + 4),0x36,*(undefined4 *)(unaff_r7 + 0x10),
                      *(undefined1 *)(unaff_r7 + 0xc));
  recover_dnd_mode(unaff_r7 + 0x18);
  return;
}


