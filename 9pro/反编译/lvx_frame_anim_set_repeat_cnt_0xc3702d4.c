// lvx_frame_anim_set_repeat_cnt @ 0xc3702d4  (thumb)

void lvx_frame_anim_set_repeat_cnt(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  undefined4 *unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  
  piVar2 = (int *)*unaff_r7;
  if (param_1 != 0) {
    if (0xfffffff4 < unaff_r9) {
      *piVar2 = *piVar2 + 1;
    }
    *(int **)(unaff_r4 + 0x58) = piVar2;
    *(uint *)(unaff_r4 + 0x5c) = unaff_r9;
  }
  uVar1 = func_0x0c434888(0x2c73f825);
  func_0x0c3643b4(0x2c73f825,uVar1);
  *(undefined1 *)(unaff_r4 + 0x44) = *(undefined1 *)(unaff_r8 + 0x44);
  if ((unaff_r10 != 0) && (iVar3 = *(int *)(unaff_r10 + 0x18), iVar3 != 0)) {
    uVar1 = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(unaff_r4 + 0x50) = *(undefined4 *)(iVar3 + 0x28);
    *(undefined4 *)(unaff_r4 + 0x54) = uVar1;
  }
  if (0xfffffff4 < (uint)unaff_r7[1]) {
    *unaff_r11 = *unaff_r11 + 1;
  }
  *(undefined4 *)(unaff_r4 + 0x4c) = unaff_r7[1];
  *(int **)(unaff_r4 + 0x48) = unaff_r11;
  *(byte *)(unaff_r4 + 0x1c) = *(byte *)(unaff_r4 + 0x1c) | 1;
  func_0x0c0781a8(unaff_r7 + 3,0x2c75d42c,6);
  iVar3 = FUN_0c36de42();
  func_0x0c0761d8(unaff_r7 + 3);
  if ((iVar3 == 0) && (iVar3 = func_0x0c364588(), iVar3 == 0)) {
    func_0x0c0781a8(unaff_r7 + 3,0x2c64c684,9);
    uVar1 = FUN_0c36de42();
    func_0x0c0761d8(unaff_r7 + 3);
    func_0x0c0781a8(unaff_r7 + 3,0x2c73f825,5);
    iVar3 = FUN_0c36b924(uVar1,unaff_r7 + 3);
    func_0x0c0761d8(unaff_r7 + 3);
    if (iVar3 == 0) {
      func_0x0c377fd0();
      goto LAB_0c370378;
    }
  }
  func_0x0c3752f4();
  miwear_start_alarm();
  lockscreen_manager_delete_pin();
  *(undefined4 *)(unaff_r4 + 0x50) = 0;
  *(undefined4 *)(unaff_r4 + 0x54) = 0;
LAB_0c370378:
  *(byte *)(unaff_r4 + 0x1c) = *(byte *)(unaff_r4 + 0x1c) & 0xfe;
  return;
}


