// FUN_0c0eb7aa @ 0xc0eb7aa  (thumb)

undefined4 FUN_0c0eb7aa(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r8;
  int iVar4;
  
  iVar4 = unaff_r5 + 0x200ba7e8;
  vitality_remind_enable();
  func_0x0c4349f0(iVar4,unaff_r7 + 5,0x2c);
  if ((*(int *)(unaff_r5 + 0x200ba7dc) == 0) &&
     (common_utils_get_widget_canvas_cont(unaff_r5 + 0x200ba7dc,&UNK_0c1653a5),
     *(int *)(unaff_r5 + 0x200ba7dc) == 0)) {
    FUN_0c06b0e8(3,0x2c642b2c,0x2c7439c5,0x2c64667b);
  }
  iVar1 = unaff_r8 * 0x2f8;
  *(undefined4 *)(iVar1 + 0x200ba790) = unaff_r7[9];
  *(undefined4 *)(iVar1 + 0x200ba794) = unaff_r7[10];
  iVar2 = FUN_0c0710bc(*(undefined4 *)(iVar1 + 0x200ba7e0),
                       *(int *)(iVar1 + 0x200ba7e4) + unaff_r7[8]);
  *(int *)(iVar1 + 0x200ba7e0) = iVar2;
  if (iVar2 == 0) {
    FUN_0c06b0e8(6,0x2c642b5b,0x2c7439c5,0x2c64667b);
    uVar3 = 0xffffffff;
  }
  else {
    func_0x0c4349f0(iVar2 + *(int *)(iVar1 + 0x200ba7e4),unaff_r7[7],unaff_r7[8]);
    iVar2 = *(int *)(iVar1 + 0x200ba7e4) + unaff_r7[8];
    *(int *)(iVar1 + 0x200ba7e4) = iVar2;
    if ((0x7fff < iVar2) || (*(int *)(iVar1 + 0x200ba790) == *(int *)(iVar1 + 0x200ba794))) {
      if (*(int *)(unaff_r8 * 0x2f8 + 0x200ba7dc) == 0) {
        FUN_0c06b0e8(3,0x2c6419da,0x2c640109,0x2c645f0a);
      }
      iVar1 = unaff_r8 * 0x2f8;
      uVar3 = *(undefined4 *)(iVar1 + 0x200ba7e4);
      *unaff_r7 = *(undefined4 *)(iVar1 + 0x200ba7e0);
      unaff_r7[1] = uVar3;
      *(int *)(iVar1 + 0x200ba648) = iVar4;
      iVar4 = iRam200ba4d8;
      *(undefined1 *)(iVar1 + 0x200ba64c) = 6;
      *(undefined1 *)(iVar1 + 0x200ba668) = 4;
      *(undefined4 *)(iVar1 + 0x200ba674) = 0;
      *(undefined4 *)(iVar1 + 0x200ba678) = 0;
      *(undefined4 *)(iVar1 + 0x200ba67c) = 0;
      *(undefined4 *)(iVar1 + 0x200ba700) = 0;
      *(undefined **)(iVar1 + 0x200ba670) = &UNK_0c165249;
      *(undefined4 *)(iVar1 + 0x200ba704) = unaff_r7[6];
      *(int *)(iVar1 + 0x200ba66c) = iVar4;
      *(undefined4 *)(iVar1 + 0x200ba710) = 1;
      *(int *)(iVar1 + 0x200ba714) = unaff_r5 + 0x200ba74c;
      func_0x0c4349f0();
      *(undefined4 *)(iVar1 + 0x200ba718) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x200ba71c) = 0xffffffff;
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
      FUN_0c096d40(iVar4,unaff_r5 + 0x200ba738,1,&UNK_0c11cea1);
      return 0;
    }
    if (*(int *)(iVar1 + 0x200ba7dc) == 0) {
      complete_page_create(0,1000,iVar4);
    }
    uVar3 = 0;
  }
  (*(code *)unaff_r7[0xb])(unaff_r7[6],uVar3);
  return 0;
}


