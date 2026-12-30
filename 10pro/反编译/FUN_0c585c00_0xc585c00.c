// FUN_0c585c00 @ 0xc585c00  (thumb)

void FUN_0c585c00(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
  
  do {
    unaff_r7[0x12] = param_4;
    func_0x0c4c8350(param_1,unaff_r7 + 0x13,unaff_r7 + 0xf);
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
         (uint)((ulonglong)unaff_r10 * (ulonglong)(*(int *)(unaff_r4 + unaff_r5 * 0xc + 8) - uVar8)
               >> 0x25)) / unaff_r11 + unaff_r7[7] + iVar7;
    switch(*(undefined1 *)(unaff_r4 + unaff_r5 * 0xc)) {
    case 0:
      *(undefined2 *)((int)unaff_r7 + 0x6d) = 0x763b;
      iVar7 = unaff_r7[3];
      *(undefined1 *)((int)unaff_r7 + 0x6f) = 0xff;
      unaff_r7[0x10] = iVar7;
      break;
    case 1:
      *(undefined2 *)((int)unaff_r7 + 0x6d) = 0x83fc;
      *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x30;
      iVar7 = unaff_r7[8] + unaff_r7[2] + unaff_r7[3];
      if (unaff_r7[1] != 0) {
        iVar7 = iVar7 + unaff_r7[8] + unaff_r7[2];
      }
LAB_0c585c50:
      unaff_r7[0x10] = iVar7;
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
      if (*unaff_r7 != 0) {
        iVar7 = iVar7 + iVar4;
        goto LAB_0c585c50;
      }
      break;
    case 3:
      *(undefined2 *)((int)unaff_r7 + 0x6d) = 0xbeff;
      *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x47;
      iVar7 = unaff_r7[8] + unaff_r7[2] + unaff_r7[3];
      unaff_r7[0x10] = iVar7;
      break;
    default:
      iVar7 = unaff_r7[0x10];
    }
    param_1 = unaff_r7[9];
    param_4 = iVar7 + unaff_r7[8] + -1;
  } while( true );
}


