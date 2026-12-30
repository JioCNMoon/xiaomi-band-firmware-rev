// FUN_0c585b74 @ 0xc585b74  (thumb)

void FUN_0c585b74(uint param_1,uint param_2,int param_3,int param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  bool bVar7;
  
  do {
    uVar2 = (uint)((ulonglong)param_1 * (ulonglong)param_2);
    iVar6 = param_2 * param_3 + param_4 + (int)((ulonglong)param_1 * (ulonglong)param_2 >> 0x20);
    if (iVar6 < 0) {
      bVar7 = 0xfffffffc < uVar2;
      uVar2 = uVar2 + 3;
      iVar6 = iVar6 + (uint)bVar7;
    }
    uVar2 = uVar2 >> 2 | iVar6 << 0x1e;
    lVar1 = (ulonglong)uVar2 * (ulonglong)unaff_r6;
    iVar6 = FUN_0c67e758((int)lVar1,
                         (int)((ulonglong)lVar1 >> 0x20) +
                         unaff_r6 * (iVar6 >> 2) + uVar2 * unaff_r7[4]);
    unaff_r7[0xf] = unaff_r7[7] + iVar6;
    unaff_r7[0x11] =
         (unaff_r6 *
         (uint)((ulonglong)unaff_r10 *
                (ulonglong)(*(int *)(unaff_r4 + unaff_r5 * 0xc + 8) - unaff_r8) >> 0x25)) /
         unaff_r11 + unaff_r7[7] + iVar6;
    switch(*(undefined1 *)(unaff_r4 + unaff_r9 * 4)) {
    case 0:
      *(undefined2 *)((int)unaff_r7 + 0x6d) = 0x763b;
      iVar6 = unaff_r7[3];
      *(undefined1 *)((int)unaff_r7 + 0x6f) = 0xff;
      unaff_r7[0x10] = iVar6;
      break;
    case 1:
      *(undefined2 *)((int)unaff_r7 + 0x6d) = 0x83fc;
      *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x30;
      iVar6 = unaff_r7[8] + unaff_r7[2] + unaff_r7[3];
      if (unaff_r7[1] != 0) {
        iVar6 = iVar6 + unaff_r7[8] + unaff_r7[2];
      }
code_r0x0c585c50:
      unaff_r7[0x10] = iVar6;
      break;
    case 2:
      *(undefined2 *)((int)unaff_r7 + 0x6d) = 0x31b6;
      *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x22;
      iVar4 = unaff_r7[8] + unaff_r7[2];
      iVar6 = iVar4 + unaff_r7[3];
      if (unaff_r7[1] != 0) {
        iVar6 = iVar6 + iVar4;
      }
      unaff_r7[0x10] = iVar6;
      if (*unaff_r7 != 0) {
        iVar6 = iVar6 + iVar4;
        goto code_r0x0c585c50;
      }
      break;
    case 3:
      *(undefined2 *)((int)unaff_r7 + 0x6d) = 0xbeff;
      *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x47;
      iVar6 = unaff_r7[8] + unaff_r7[2] + unaff_r7[3];
      unaff_r7[0x10] = iVar6;
      break;
    default:
      iVar6 = unaff_r7[0x10];
    }
    unaff_r7[0x12] = iVar6 + unaff_r7[8] + -1;
    func_0x0c4c8350(unaff_r7[9],unaff_r7 + 0x13,unaff_r7 + 0xf);
    unaff_r5 = unaff_r5 + 1 & 0xff;
    if (*(uint *)(unaff_r4 + 0x5a0) <= unaff_r5) {
      return;
    }
    unaff_r9 = unaff_r5 * 3;
    unaff_r8 = *(uint *)(unaff_r4 + unaff_r5 * 0xc + 4);
    uVar2 = unaff_r8 - unaff_r7[6];
    uVar3 = -unaff_r7[5] - (uint)(unaff_r8 < (uint)unaff_r7[6]);
    uVar5 = (uVar2 & 0xfffffff) + (uVar2 >> 0x1c | uVar3 * 0x10 & 0xfffffff) + (uVar3 >> 0x18) +
            ((int)uVar3 >> 0x1f & 0xdU);
    uVar5 = uVar5 + (uint)((ulonglong)unaff_r10 * (ulonglong)uVar5 >> 0x23) * -0xf +
            ((int)uVar3 >> 0x1f & 0xfffffff2U);
    param_1 = uVar2 - uVar5;
    param_3 = (uVar3 - ((int)uVar5 >> 0x1f)) - (uint)(uVar2 < uVar5);
    param_4 = param_1 * -0x11111112;
    param_2 = 0xeeeeeeef;
  } while( true );
}


