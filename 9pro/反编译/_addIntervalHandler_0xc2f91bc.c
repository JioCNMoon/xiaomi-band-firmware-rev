// _addIntervalHandler @ 0xc2f91bc  (thumb)

int _addIntervalHandler(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_r3;
  int iVar5;
  short *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar6;
  
  if (in_r3 == 5) {
    func_0x0c4349f0(unaff_r6 + 0x1e,unaff_r5 + 0xb,6);
    iVar5 = 0;
  }
  else {
    iVar5 = -0x61;
  }
  FUN_0c2f76e4();
  if (iVar5 != -0x19) {
    return iVar5;
  }
  if (unaff_r8 == 0x802) {
    iVar5 = FUN_0c2f79b4();
    if (iVar5 == 0) {
      return -0x16;
    }
    if (*(int *)(unaff_r7 + 8) == 0) {
      return -0x16;
    }
    if (*unaff_r5 != 2) {
      return -0x16;
    }
    puVar2 = (undefined4 *)FUN_0c2f64e4(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 4));
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      return 0;
    }
    return -2;
  }
  if (unaff_r8 == 0x803) {
    iVar5 = FUN_0c2f79b4();
    if (iVar5 == 0) {
      return -0x16;
    }
    if (*unaff_r5 != 2) {
      return -0x16;
    }
    iVar5 = FUN_0c2f653c(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 4),unaff_r5 + 9,
                         *(undefined4 *)(unaff_r7 + 8));
    if (-1 < iVar5) {
      unaff_r5[8] = 1;
      return 0;
    }
  }
  else {
    if (unaff_r8 != 0x801) goto LAB_0c2f901c;
    iVar5 = FUN_0c2f79b4();
    if (iVar5 == 0) {
      return -0x16;
    }
    if (*(int *)(unaff_r7 + 8) == 0) {
      return -0x16;
    }
    if (*unaff_r5 != 2) {
      return -0x16;
    }
    if (unaff_r5[8] != 1) {
      return -0x16;
    }
    iVar5 = FUN_0c2f6584(*(int *)(unaff_r7 + 8),*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 4),
                         unaff_r5 + 9);
  }
  if (iVar5 != -0x19) {
    return iVar5;
  }
LAB_0c2f901c:
  if (unaff_r8 == 0x721) {
    if (unaff_r5 != (short *)0x0) {
      uVar6 = *(undefined4 *)(unaff_r5 + 2);
      uVar4 = *(undefined4 *)(unaff_r5 + 0x82);
      uVar3 = *(undefined4 *)(unaff_r5 + 0x42);
      func_0x0c46a920();
      puVar2 = puRam200afb20;
      if (puRam200afb20 != (undefined4 *)0x0) {
        if ((undefined4 *)puRam200afb20[3] == (undefined4 *)0x0) {
          uRam200afb24 = 0;
        }
        puVar1 = puRam200afb20 + 3;
        puRam200afb20 = (undefined4 *)puRam200afb20[3];
        *puVar1 = 0;
      }
      FUN_0c2f76e4();
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = uVar6;
        puVar2[1] = uVar4;
        puVar2[2] = uVar3;
        func_0x0c46a920();
        puVar2[3] = 0;
        if (puRam200b0548 == (undefined4 *)0x0) {
          puRam200b0548 = puVar2;
        }
        else {
          *(undefined4 **)((int)puRam200b054c + 0xc) = puVar2;
        }
        puRam200b054c = puVar2;
        FUN_0c2f76e4();
        return 0;
      }
      return -0xc;
    }
  }
  else {
    if (unaff_r8 != 0x722) {
      return -0x19;
    }
    if (unaff_r5 != (short *)0x0) {
      uVar3 = *(undefined4 *)(unaff_r5 + 2);
      uVar4 = *(undefined4 *)(unaff_r5 + 0x82);
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
      iVar5 = FUN_0c2f76f4(&UNK_0c3783f1,unaff_r7 + 0xc);
      if (iVar5 != 0) {
        return 0;
      }
      return -2;
    }
  }
  return -0x16;
}


