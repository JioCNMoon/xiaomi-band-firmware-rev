// FUN_0c8c83de @ 0xc8c83de  (thumb)

void FUN_0c8c83de(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  int iVar6;
  uint uVar7;
  undefined4 *unaff_r7;
  uint uVar8;
  undefined4 unaff_r9;
  uint uVar9;
  int unaff_r11;
  
  uVar9 = (uint)*(byte *)(unaff_r11 + 0x44);
  if (*(undefined4 **)(unaff_r11 + 0x34) != (undefined4 *)0x0) {
    *(undefined4 *)(unaff_r4 + 0x40) = **(undefined4 **)(unaff_r11 + 0x34);
  }
  iVar1 = ps_record_2(uVar9,4);
  *(int *)(unaff_r4 + 0x54) = iVar1;
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccca734,0x2cc66bd0);
LAB_0c8c846a:
    if (*(int *)(unaff_r4 + 0x48) != 0) {
      FUN_0c390bcc();
      *(undefined4 *)(unaff_r4 + 0x48) = 0;
    }
    if (*(int *)(unaff_r4 + 0x44) != 0) {
      FUN_0c390ae8();
      *(undefined4 *)(unaff_r4 + 0x44) = 0;
    }
    iVar1 = *(int *)(unaff_r4 + 0x54);
    if (iVar1 != 0) {
      iVar4 = *(int *)(unaff_r4 + 0x50);
      if (0 < iVar4) {
        iVar6 = 0;
        do {
          iVar2 = *(int *)(iVar1 + iVar6 * 4);
          while (iVar2 != 0) {
            FUN_0ca57f88();
            *(undefined4 *)(*(int *)(unaff_r4 + 0x54) + iVar6 * 4) = 0;
            iVar4 = *(int *)(unaff_r4 + 0x50);
            iVar6 = iVar6 + 1;
            iVar1 = *(int *)(unaff_r4 + 0x54);
            if (iVar4 <= iVar6) goto LAB_0c8c8390;
            iVar2 = *(int *)(iVar1 + iVar6 * 4);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar4);
      }
LAB_0c8c8390:
      FUN_0ca57f88(iVar1);
      *(undefined4 *)(unaff_r4 + 0x54) = 0;
    }
    *(undefined4 *)(unaff_r4 + 0x4c) = 0;
    *(undefined4 *)(unaff_r4 + 0x50) = 0;
    *(undefined4 *)(unaff_r4 + 0x40) = 0;
    *(undefined1 *)(unaff_r4 + 0x3c) = 0;
    FUN_0ca4ef40(3,0,0x2ccca784,0x2cc66bd0);
    return;
  }
  *(uint *)(unaff_r4 + 0x50) = uVar9;
  uVar5 = *(uint *)(unaff_r11 + 0x48);
  if (uVar9 != 0) {
    *unaff_r7 = unaff_r9;
    uVar8 = 0;
    unaff_r7[0x4e] = unaff_r5;
    uVar7 = uVar5;
    do {
      if (*(byte *)(unaff_r11 + 0x3c) + uVar5 <= uVar7) goto LAB_0c8c846a;
      iVar1 = func_0x0c5975d8(uVar7);
      iVar1 = ps_record_2(iVar1 + 1);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2ccca75c,0x2cc66bd0);
        goto LAB_0c8c846a;
      }
      iVar4 = func_0x0c5975d8(uVar7);
      func_0x0c595e30(iVar1,uVar7,iVar4 + 1);
      *(int *)(*(int *)(unaff_r4 + 0x54) + uVar8 * 4) = iVar1;
      iVar1 = func_0x0c5975d8(uVar7);
      uVar8 = uVar8 + 1;
      uVar7 = uVar7 + iVar1 + 1;
    } while (uVar9 != uVar8);
    unaff_r9 = *unaff_r7;
    unaff_r5 = unaff_r7[0x4e];
  }
  iVar1 = FUN_0c8c7968();
  if (iVar1 == 0) goto LAB_0c8c846a;
  *(undefined1 *)(unaff_r4 + 0x3c) = 1;
  cVar3 = *(char *)(unaff_r5 + 0x1c);
  if (cVar3 == '\0') {
    func_0x0c596180(*(undefined4 *)(unaff_r4 + 0x38),0);
    if (*(int *)(unaff_r4 + 0x48) == 0) goto LAB_0c8c85d2;
    cVar3 = *(char *)(unaff_r5 + 0x1c);
    if (cVar3 == '\0') {
      func_0x0c595d58(*(undefined4 *)(unaff_r4 + 0x38));
      goto LAB_0c8c85d2;
    }
  }
  else if (*(int *)(unaff_r4 + 0x48) == 0) goto LAB_0c8c85d2;
  if (cVar3 == '\x01') {
    FUN_0c87c9ec(*(undefined4 *)(unaff_r4 + 0x38));
  }
LAB_0c8c85d2:
  if (*(uint *)(unaff_r4 + 0x40) != 0) {
    FUN_0c8b86f8(*(uint *)(unaff_r4 + 0x40) & 0xffff);
    FUN_0c8c7a20();
    FUN_0c8b8450(unaff_r9,*(undefined2 *)(unaff_r4 + 0x40));
    return;
  }
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  FUN_0c8c7a20();
  return;
}


