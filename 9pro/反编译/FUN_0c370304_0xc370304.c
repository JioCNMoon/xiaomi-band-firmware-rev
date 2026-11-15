//  @ 0xc370304  (thumb)

void FUN_0c370304(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  int unaff_r10;
  int *unaff_r11;
  char in_ZR;
  
  if ((in_ZR == '\0') && (iVar1 = *(int *)(unaff_r10 + 0x18), iVar1 != 0)) {
    uVar2 = *(undefined4 *)(iVar1 + 0x24);
    *(undefined4 *)(unaff_r4 + 0x50) = *(undefined4 *)(iVar1 + 0x28);
    *(undefined4 *)(unaff_r4 + 0x54) = uVar2;
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 4)) {
    *unaff_r11 = *unaff_r11 + 1;
  }
  *(undefined4 *)(unaff_r4 + 0x4c) = *(undefined4 *)(unaff_r7 + 4);
  *(int **)(unaff_r4 + 0x48) = unaff_r11;
  *(byte *)(unaff_r4 + 0x1c) = *(byte *)(unaff_r4 + 0x1c) | 1;
  func_0x0c0781a8(unaff_r7 + 0xc,0x2c75d42c,6);
  iVar1 = FUN_0c36de42();
  func_0x0c0761d8(unaff_r7 + 0xc);
  if ((iVar1 == 0) && (iVar1 = func_0x0c364588(), iVar1 == 0)) {
    func_0x0c0781a8(unaff_r7 + 0xc,0x2c64c684,9);
    uVar2 = FUN_0c36de42();
    func_0x0c0761d8(unaff_r7 + 0xc);
    func_0x0c0781a8(unaff_r7 + 0xc,0x2c73f825,5);
    iVar1 = FUN_0c36b924(uVar2,unaff_r7 + 0xc);
    func_0x0c0761d8(unaff_r7 + 0xc);
    if (iVar1 == 0) {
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


