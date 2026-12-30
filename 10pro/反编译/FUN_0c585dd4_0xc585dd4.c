// FUN_0c585dd4 @ 0xc585dd4  (thumb)

void FUN_0c585dd4(void)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  uint uVar8;
  uint unaff_r10;
  uint unaff_r11;
  bool bVar9;
  
code_r0x0c585dd4:
  iVar7 = unaff_r7[0x10];
LAB_0c585bf8:
  unaff_r7[0x12] = iVar7 + unaff_r7[8] + -1;
  func_0x0c4c8350(unaff_r7[9],unaff_r7 + 0x13,unaff_r7 + 0xf);
  unaff_r5 = unaff_r5 + 1 & 0xff;
  if (*(uint *)(unaff_r4 + 0x5a0) <= unaff_r5) {
    return;
  }
  uVar8 = *(uint *)(unaff_r4 + unaff_r5 * 0xc + 4);
  uVar2 = uVar8 - unaff_r7[6];
  uVar3 = -unaff_r7[5] - (uint)(uVar8 < (uint)unaff_r7[6]);
  uVar5 = (uVar2 & 0xfffffff) + (uVar2 >> 0x1c | uVar3 * 0x10 & 0xfffffff) + (uVar3 >> 0x18) +
          ((int)uVar3 >> 0x1f & 0xdU);
  uVar6 = uVar5 + (uint)((ulonglong)unaff_r10 * (ulonglong)uVar5 >> 0x23) * -0xf +
          ((int)uVar3 >> 0x1f & 0xfffffff2U);
  lVar1 = (ulonglong)(uVar2 - uVar6) * 0xeeeeeeef;
  uVar5 = (uint)lVar1;
  iVar7 = ((uVar3 - ((int)uVar6 >> 0x1f)) - (uint)(uVar2 < uVar6)) * -0x11111111 +
          (uVar2 - uVar6) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
  if (iVar7 < 0) {
    bVar9 = 0xfffffffc < uVar5;
    uVar5 = uVar5 + 3;
    iVar7 = iVar7 + (uint)bVar9;
  }
  uVar2 = uVar5 >> 2 | iVar7 << 0x1e;
  lVar1 = (ulonglong)uVar2 * (ulonglong)unaff_r6;
  iVar7 = FUN_0c67e758((int)lVar1,
                       (int)((ulonglong)lVar1 >> 0x20) +
                       unaff_r6 * (iVar7 >> 2) + uVar2 * unaff_r7[4]);
  unaff_r7[0xf] = unaff_r7[7] + iVar7;
  unaff_r7[0x11] =
       (unaff_r6 *
       (uint)((ulonglong)unaff_r10 * (ulonglong)(*(int *)(unaff_r4 + unaff_r5 * 0xc + 8) - uVar8) >>
             0x25)) / unaff_r11 + unaff_r7[7] + iVar7;
  switch(*(undefined1 *)(unaff_r4 + unaff_r5 * 0xc)) {
  case 0:
    *(undefined2 *)((int)unaff_r7 + 0x6d) = 0x763b;
    iVar7 = unaff_r7[3];
    *(undefined1 *)((int)unaff_r7 + 0x6f) = 0xff;
    unaff_r7[0x10] = iVar7;
    goto LAB_0c585bf8;
  case 1:
    *(undefined2 *)((int)unaff_r7 + 0x6d) = 0x83fc;
    *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x30;
    iVar7 = unaff_r7[8] + unaff_r7[2] + unaff_r7[3];
    if (unaff_r7[1] != 0) {
      iVar7 = iVar7 + unaff_r7[8] + unaff_r7[2];
    }
    break;
  case 2:
    *(undefined2 *)((int)unaff_r7 + 0x6d) = 0x31b6;
    *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x22;
    iVar4 = unaff_r7[8] + unaff_r7[2];
    iVar7 = iVar4 + unaff_r7[3];
    if (unaff_r7[1] != 0) {
      iVar7 = iVar7 + iVar4;
    }
    unaff_r7[0x10] = iVar7;
    if (*unaff_r7 == 0) goto LAB_0c585bf8;
    iVar7 = iVar7 + iVar4;
    break;
  case 3:
    goto code_r0x0c585bde;
  default:
    goto code_r0x0c585dd4;
  }
  unaff_r7[0x10] = iVar7;
  goto LAB_0c585bf8;
code_r0x0c585bde:
  *(undefined2 *)((int)unaff_r7 + 0x6d) = 0xbeff;
  *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x47;
  iVar7 = unaff_r7[8] + unaff_r7[2] + unaff_r7[3];
  unaff_r7[0x10] = iVar7;
  goto LAB_0c585bf8;
}


