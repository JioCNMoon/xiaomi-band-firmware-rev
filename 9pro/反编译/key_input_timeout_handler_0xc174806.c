// key_input_timeout_handler @ 0xc174806  (thumb)

undefined8 key_input_timeout_handler(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint in_r3;
  uint uVar4;
  int iVar5;
  int *unaff_r5;
  int *unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  int iVar6;
  int *unaff_r11;
  int iVar7;
  char in_ZR;
  
  unaff_r7[2] = in_r3;
  if (in_ZR == '\0') {
    unaff_r11 = (int *)0x0;
  }
  puVar1 = (undefined4 *)lockscreen_manager_exit_unlocking();
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)func_0x0c14da68();
    if (puVar1 == (undefined4 *)0x0) {
      unaff_r6 = (int *)0x0;
      unaff_r7[3] = 6;
      goto LAB_0c1747ae;
    }
    *puVar1 = 1;
    puVar1[2] = unaff_r5;
    puVar1[1] = 0;
    if (*unaff_r5 == 0) {
      func_0x0c442d48();
    }
    else {
      puVar1[3] = *(undefined4 *)(unaff_r8 + 0x20);
      *(undefined4 **)(unaff_r8 + 0x20) = puVar1;
    }
    puVar1[8] = unaff_r8;
    puVar1[9] = unaff_r9;
    uVar4 = func_0x0c442be8();
    iVar3 = unaff_r5[4];
    uVar4 = uVar4 & unaff_r5[5] - 1U;
    iVar7 = *(int *)(iVar3 + uVar4 * 8);
    *(undefined4 **)(iVar7 + 4) = puVar1 + 6;
    puVar1[6] = iVar7;
    puVar1[7] = iVar3 + uVar4 * 8;
    *(undefined4 **)(iVar3 + uVar4 * 8) = puVar1 + 6;
    unaff_r7[1] = (uint)(unaff_r5 + 1);
    iVar3 = unaff_r5[1];
    *(undefined4 **)(iVar3 + 4) = puVar1 + 4;
    puVar1[4] = iVar3;
    puVar1[5] = unaff_r5 + 1;
    unaff_r5[1] = (int)(puVar1 + 4);
    iVar3 = unaff_r5[3];
    unaff_r5[3] = iVar3 + 1U;
    if ((uint)unaff_r5[6] <= iVar3 + 1U) {
      if (unaff_r5[5] == 1) {
        iVar3 = 4;
      }
      else {
        iVar3 = unaff_r5[5] << 1;
      }
      iVar7 = func_0x0c14e3dc();
      if (iVar7 != 0) {
        uVar4 = unaff_r7[5];
        iVar5 = iVar7;
        for (iVar6 = 0; iVar3 + (uVar4 >> 3) != iVar6; iVar6 = iVar6 + 1) {
          *(int *)(iVar7 + iVar6 * 8) = iVar5;
          *(int *)(iVar5 + 4) = iVar5;
          iVar5 = iVar5 + 8;
        }
        uVar4 = unaff_r5[2];
        *unaff_r7 = iVar6 - 1;
        for (; unaff_r7[1] != uVar4; uVar4 = *(uint *)(uVar4 + 4)) {
          if (*(int *)(uVar4 - 0xc) == 0) {
            uVar2 = func_0x0c442be8(*(undefined4 *)(uVar4 + 0x10),*(undefined4 *)(uVar4 + 0x14));
            uVar2 = uVar2 & *unaff_r7;
            iVar3 = *(int *)(iVar7 + uVar2 * 8);
            *(uint *)(iVar3 + 4) = uVar4 + 8;
            *(int *)(uVar4 + 8) = iVar3;
            *(uint *)(uVar4 + 0xc) = iVar7 + uVar2 * 8;
            *(uint *)(iVar7 + uVar2 * 8) = uVar4 + 8;
          }
        }
        unaff_r5[4] = iVar7;
        unaff_r5[5] = iVar6;
        unaff_r5[6] = iVar6 << 1;
      }
    }
  }
  else {
    func_0x0c14c0d0();
  }
  if (0xfffffff4 < unaff_r7[2]) {
    *unaff_r11 = *unaff_r11 + 1;
  }
  uVar4 = unaff_r7[2];
  puVar1[10] = unaff_r11;
  puVar1[0xb] = uVar4;
  if (0xfffffff4 < unaff_r7[3]) {
    *unaff_r6 = *unaff_r6 + 1;
  }
LAB_0c1747ae:
  return CONCAT44(unaff_r7[3],unaff_r6);
}


