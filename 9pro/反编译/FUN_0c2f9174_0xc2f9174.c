// FUN_0c2f9174 @ 0xc2f9174  (thumb)

int FUN_0c2f9174(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  short *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar6;
  
  if (param_1 == 0) {
    *(uint *)(unaff_r6 + 0x14) = *(uint *)(unaff_r6 + 0x14) & 0xfffffff9;
    FUN_0c2f8da8();
    FUN_0c45bdec();
    FUN_0c042af0(2);
  }
  FUN_0c2f76e4();
  if (unaff_r4 != -0x19) {
    return unaff_r4;
  }
  if (unaff_r8 == 0x802) {
    iVar2 = FUN_0c2f79b4();
    if (iVar2 == 0) {
      return -0x16;
    }
    if (*(int *)(unaff_r7 + 8) == 0) {
      return -0x16;
    }
    if (*unaff_r5 != 2) {
      return -0x16;
    }
    puVar3 = (undefined4 *)FUN_0c2f64e4(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 4));
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      return 0;
    }
    return -2;
  }
  if (unaff_r8 == 0x803) {
    iVar2 = FUN_0c2f79b4();
    if (iVar2 == 0) {
      return -0x16;
    }
    if (*unaff_r5 != 2) {
      return -0x16;
    }
    iVar2 = FUN_0c2f653c(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 4),unaff_r5 + 9,
                         *(undefined4 *)(unaff_r7 + 8));
    if (-1 < iVar2) {
      unaff_r5[8] = 1;
      return 0;
    }
  }
  else {
    if (unaff_r8 != 0x801) goto LAB_0c2f901c;
    iVar2 = FUN_0c2f79b4();
    if (iVar2 == 0) {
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
    iVar2 = FUN_0c2f6584(*(int *)(unaff_r7 + 8),*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 4),
                         unaff_r5 + 9);
  }
  if (iVar2 != -0x19) {
    return iVar2;
  }
LAB_0c2f901c:
  if (unaff_r8 == 0x721) {
    if (unaff_r5 != (short *)0x0) {
      uVar6 = *(undefined4 *)(unaff_r5 + 2);
      uVar5 = *(undefined4 *)(unaff_r5 + 0x82);
      uVar4 = *(undefined4 *)(unaff_r5 + 0x42);
      FUN_0c46a920();
      puVar3 = puRam200afb20;
      if (puRam200afb20 != (undefined4 *)0x0) {
        if ((undefined4 *)puRam200afb20[3] == (undefined4 *)0x0) {
          uRam200afb24 = 0;
        }
        puVar1 = puRam200afb20 + 3;
        puRam200afb20 = (undefined4 *)puRam200afb20[3];
        *puVar1 = 0;
      }
      FUN_0c2f76e4();
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = uVar6;
        puVar3[1] = uVar5;
        puVar3[2] = uVar4;
        FUN_0c46a920();
        puVar3[3] = 0;
        if (puRam200b0548 == (undefined4 *)0x0) {
          puRam200b0548 = puVar3;
        }
        else {
          *(undefined4 **)((int)puRam200b054c + 0xc) = puVar3;
        }
        puRam200b054c = puVar3;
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
      uVar4 = *(undefined4 *)(unaff_r5 + 2);
      uVar5 = *(undefined4 *)(unaff_r5 + 0x82);
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
      iVar2 = FUN_0c2f76f4(&UNK_0c3783f1,unaff_r7 + 0xc);
      if (iVar2 != 0) {
        return 0;
      }
      return -2;
    }
  }
  return -0x16;
}


