// FUN_0c585d04 @ 0xc585d04  (thumb)

void FUN_0c585d04(void)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  uint uVar7;
  uint unaff_r10;
  uint unaff_r11;
  bool bVar8;
  
code_r0x0c585d04:
  *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x30;
  if (unaff_r7[1] != 0) {
    iVar6 = unaff_r7[8] + unaff_r7[2] + unaff_r7[3];
    unaff_r7[0x10] = iVar6;
    goto LAB_0c585ca0;
  }
  unaff_r7[0x10] = unaff_r7[3];
LAB_0c585c9e:
  iVar6 = unaff_r7[3];
LAB_0c585ca0:
  do {
    unaff_r7[0x12] = iVar6 + unaff_r7[8] + -1;
    func_0x0c4c8350(unaff_r7[9],unaff_r7 + 0x13,unaff_r7 + 0xf);
    unaff_r5 = unaff_r5 + 1 & 0xff;
    if (*(uint *)(unaff_r4 + 0x5a0) <= unaff_r5) {
      return;
    }
    uVar7 = *(uint *)(unaff_r4 + unaff_r5 * 0xc + 4);
    uVar2 = uVar7 - unaff_r7[6];
    uVar3 = -unaff_r7[5] - (uint)(uVar7 < (uint)unaff_r7[6]);
    uVar4 = (uVar2 & 0xfffffff) + (uVar2 >> 0x1c | uVar3 * 0x10 & 0xfffffff) + (uVar3 >> 0x18) +
            ((int)uVar3 >> 0x1f & 0xdU);
    uVar5 = uVar4 + (uint)((ulonglong)unaff_r10 * (ulonglong)uVar4 >> 0x23) * -0xf +
            ((int)uVar3 >> 0x1f & 0xfffffff2U);
    lVar1 = (ulonglong)(uVar2 - uVar5) * 0xeeeeeeef;
    uVar4 = (uint)lVar1;
    iVar6 = ((uVar3 - ((int)uVar5 >> 0x1f)) - (uint)(uVar2 < uVar5)) * -0x11111111 +
            (uVar2 - uVar5) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
    if (iVar6 < 0) {
      bVar8 = 0xfffffffc < uVar4;
      uVar4 = uVar4 + 3;
      iVar6 = iVar6 + (uint)bVar8;
    }
    uVar2 = uVar4 >> 2 | iVar6 << 0x1e;
    lVar1 = (ulonglong)uVar2 * (ulonglong)unaff_r6;
    iVar6 = FUN_0c67e758((int)lVar1,
                         (int)((ulonglong)lVar1 >> 0x20) +
                         unaff_r6 * (iVar6 >> 2) + uVar2 * unaff_r7[4]);
    unaff_r7[0xf] = unaff_r7[7] + iVar6;
    unaff_r7[0x11] =
         (unaff_r6 *
         (uint)((ulonglong)unaff_r10 * (ulonglong)(*(int *)(unaff_r4 + unaff_r5 * 0xc + 8) - uVar7)
               >> 0x25)) / unaff_r11 + unaff_r7[7] + iVar6;
    switch(*(undefined1 *)(unaff_r4 + unaff_r5 * 0xc)) {
    case 0:
      goto code_r0x0c585d16;
    case 1:
      *(undefined2 *)((int)unaff_r7 + 0x6d) = 0x83fc;
      goto code_r0x0c585d04;
    case 2:
      *(undefined2 *)((int)unaff_r7 + 0x6d) = 0x31b6;
      *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x22;
      if (unaff_r7[1] == 0) {
        iVar6 = unaff_r7[3];
        unaff_r7[0x10] = iVar6;
      }
      else {
        iVar6 = unaff_r7[8] + unaff_r7[2] + unaff_r7[3];
        unaff_r7[0x10] = iVar6;
      }
      if (*unaff_r7 != 0) {
        iVar6 = iVar6 + unaff_r7[8] + unaff_r7[2];
        unaff_r7[0x10] = iVar6;
      }
      break;
    case 3:
      unaff_r7[0x10] = unaff_r7[3];
      *(undefined2 *)((int)unaff_r7 + 0x6d) = 0xbeff;
      *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x47;
      goto LAB_0c585c9e;
    default:
      iVar6 = unaff_r7[0x10];
    }
  } while( true );
code_r0x0c585d16:
  unaff_r7[0x10] = unaff_r7[3];
  *(undefined2 *)((int)unaff_r7 + 0x6d) = 0x763b;
  *(undefined1 *)((int)unaff_r7 + 0x6f) = 0xff;
  goto LAB_0c585c9e;
}


