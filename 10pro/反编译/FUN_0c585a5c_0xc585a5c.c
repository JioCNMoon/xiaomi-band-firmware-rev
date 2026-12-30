// FUN_0c585a5c @ 0xc585a5c  (thumb)

void FUN_0c585a5c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  bool bVar5;
  
  do {
    uVar2 = param_4 + param_2 + (param_3 >> 0x18) + ((int)param_3 >> 0x1f & 0xdU);
    uVar3 = uVar2 + (uint)((ulonglong)unaff_r10 * (ulonglong)uVar2 >> 0x23) * -0xf +
            ((int)param_3 >> 0x1f & 0xfffffff2U);
    lVar1 = (ulonglong)(param_1 - uVar3) * 0xeeeeeeef;
    uVar2 = (uint)lVar1;
    iVar4 = ((param_3 - ((int)uVar3 >> 0x1f)) - (uint)(param_1 < uVar3)) * -0x11111111 +
            (param_1 - uVar3) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
    if (iVar4 < 0) {
      bVar5 = 0xfffffffc < uVar2;
      uVar2 = uVar2 + 3;
      iVar4 = iVar4 + (uint)bVar5;
    }
    uVar2 = uVar2 >> 2 | iVar4 << 0x1e;
    lVar1 = (ulonglong)uVar2 * (ulonglong)unaff_r6;
    iVar4 = FUN_0c67e758((int)lVar1,
                         (int)((ulonglong)lVar1 >> 0x20) +
                         unaff_r6 * (iVar4 >> 2) + uVar2 * unaff_r7[4]);
    unaff_r7[0xf] = unaff_r7[7] + iVar4;
    unaff_r7[0x11] =
         (unaff_r6 *
         (uint)((ulonglong)unaff_r10 *
                (ulonglong)(*(int *)(unaff_r4 + unaff_r5 * 0xc + 8) - unaff_r8) >> 0x25)) /
         unaff_r11 + unaff_r7[7] + iVar4;
    switch(*(undefined1 *)(unaff_r4 + unaff_r9 * 4)) {
    case 0:
      unaff_r7[0x10] = unaff_r7[3];
      *(undefined2 *)((int)unaff_r7 + 0x6d) = 0x763b;
      *(undefined1 *)((int)unaff_r7 + 0x6f) = 0xff;
      goto code_r0x0c585c9e;
    case 1:
      *(undefined2 *)((int)unaff_r7 + 0x6d) = 0x83fc;
      *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x30;
      if (unaff_r7[1] == 0) {
        unaff_r7[0x10] = unaff_r7[3];
        goto code_r0x0c585c9e;
      }
      iVar4 = unaff_r7[8] + unaff_r7[2] + unaff_r7[3];
      unaff_r7[0x10] = iVar4;
      break;
    case 2:
      *(undefined2 *)((int)unaff_r7 + 0x6d) = 0x31b6;
      *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x22;
      if (unaff_r7[1] == 0) {
        iVar4 = unaff_r7[3];
        unaff_r7[0x10] = iVar4;
      }
      else {
        iVar4 = unaff_r7[8] + unaff_r7[2] + unaff_r7[3];
        unaff_r7[0x10] = iVar4;
      }
      if (*unaff_r7 != 0) {
        iVar4 = iVar4 + unaff_r7[8] + unaff_r7[2];
        unaff_r7[0x10] = iVar4;
      }
      break;
    case 3:
      unaff_r7[0x10] = unaff_r7[3];
      *(undefined2 *)((int)unaff_r7 + 0x6d) = 0xbeff;
      *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x47;
code_r0x0c585c9e:
      iVar4 = unaff_r7[3];
      break;
    default:
      iVar4 = unaff_r7[0x10];
    }
    unaff_r7[0x12] = iVar4 + unaff_r7[8] + -1;
    func_0x0c4c8350(unaff_r7[9],unaff_r7 + 0x13,unaff_r7 + 0xf);
    unaff_r5 = unaff_r5 + 1 & 0xff;
    if (*(uint *)(unaff_r4 + 0x5a0) <= unaff_r5) {
      return;
    }
    unaff_r9 = unaff_r5 * 3;
    unaff_r8 = *(uint *)(unaff_r4 + unaff_r5 * 0xc + 4);
    param_1 = unaff_r8 - unaff_r7[6];
    param_3 = -unaff_r7[5] - (uint)(unaff_r8 < (uint)unaff_r7[6]);
    param_2 = param_1 >> 0x1c | param_3 * 0x10 & 0xfffffff;
    param_4 = param_1 & 0xfffffff;
  } while( true );
}


