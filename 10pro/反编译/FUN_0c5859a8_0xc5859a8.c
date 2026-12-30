// FUN_0c5859a8 @ 0xc5859a8  (thumb)

void FUN_0c5859a8(undefined4 param_1,int param_2,int param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int unaff_r4;
  int unaff_r5;
  uint uVar11;
  int *unaff_r7;
  uint unaff_r8;
  uint uVar12;
  byte unaff_r10;
  uint unaff_r11;
  bool bVar13;
  
  unaff_r7[1] = param_3;
  *unaff_r7 = param_2;
  func_0x0c4c8268();
  func_0x0c4c81a8();
  unaff_r7[0xb] = unaff_r8;
  unaff_r7[0xc] = unaff_r8;
  unaff_r7[0xd] = unaff_r8;
  unaff_r7[0xe] = unaff_r8;
  func_0x0c4c7c88();
  unaff_r7[7] = unaff_r7[0xb];
  unaff_r7[0xf] = unaff_r8;
  unaff_r7[0x10] = unaff_r8;
  unaff_r7[3] = unaff_r7[0xc];
  unaff_r7[0x11] = unaff_r8;
  unaff_r7[0x12] = unaff_r8;
  uVar2 = func_0x0c4c7b28();
  iVar3 = func_0x0c4c8608();
  iVar4 = func_0x0c4c9448();
  unaff_r7[0x1a] = 2;
  iVar7 = *(int *)(unaff_r4 + 0x5a8);
  iVar8 = *(int *)(unaff_r4 + 0x5ac);
  unaff_r7[8] = (int)(iVar3 - iVar4 * (unaff_r10 - 1)) / (int)(uint)unaff_r10;
  iVar3 = *(int *)(unaff_r4 + 0x5a0);
  unaff_r7[2] = iVar4;
  unaff_r7[10] = iVar4;
  unaff_r7[6] = iVar7;
  unaff_r7[5] = iVar8;
  if (iVar3 == 0) {
    return;
  }
  unaff_r7[4] = (int)uVar2 >> 0x1f;
  if (unaff_r5 != 0) {
    do {
      uVar10 = *(uint *)(unaff_r4 + unaff_r8 * 0xc + 4);
      uVar11 = uVar10 - unaff_r7[6];
      uVar6 = -unaff_r7[5] - (uint)(uVar10 < (uint)unaff_r7[6]);
      uVar9 = ((uVar11 & 0xfffffff) + (uVar11 >> 0x1c | uVar6 * 0x10 & 0xfffffff) + (uVar6 >> 0x18)
              + ((int)uVar6 >> 0x1f & 0xdU)) % 0xf + ((int)uVar6 >> 0x1f & 0xfffffff2U);
      lVar1 = (ulonglong)(uVar11 - uVar9) * 0xeeeeeeef;
      uVar5 = (uint)lVar1;
      iVar3 = ((uVar6 - ((int)uVar9 >> 0x1f)) - (uint)(uVar11 < uVar9)) * -0x11111111 +
              (uVar11 - uVar9) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
      if (iVar3 < 0) {
        bVar13 = 0xfffffffc < uVar5;
        uVar5 = uVar5 + 3;
        iVar3 = iVar3 + (uint)bVar13;
      }
      uVar11 = uVar5 >> 2 | iVar3 << 0x1e;
      lVar1 = (ulonglong)uVar11 * (ulonglong)uVar2;
      iVar3 = FUN_0c67e758((int)lVar1,
                           (int)((ulonglong)lVar1 >> 0x20) +
                           uVar2 * (iVar3 >> 2) + uVar11 * unaff_r7[4]);
      unaff_r7[0xf] = unaff_r7[7] + iVar3;
      unaff_r7[0x11] =
           (uVar2 * ((*(int *)(unaff_r4 + unaff_r8 * 0xc + 8) - uVar10) / 0x3c)) / unaff_r11 +
           unaff_r7[7] + iVar3;
      switch(*(undefined1 *)(unaff_r4 + unaff_r8 * 0xc)) {
      case 0:
        *(undefined2 *)((int)unaff_r7 + 0x6d) = 0x763b;
        iVar3 = unaff_r7[3];
        *(undefined1 *)((int)unaff_r7 + 0x6f) = 0xff;
        unaff_r7[0x10] = iVar3;
        break;
      case 1:
        *(undefined2 *)((int)unaff_r7 + 0x6d) = 0x83fc;
        *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x30;
        iVar3 = unaff_r7[8] + unaff_r7[2] + unaff_r7[3];
        if (unaff_r7[1] != 0) {
          iVar3 = iVar3 + unaff_r7[8] + unaff_r7[2];
        }
code_r0x0c585c50:
        unaff_r7[0x10] = iVar3;
        break;
      case 2:
        *(undefined2 *)((int)unaff_r7 + 0x6d) = 0x31b6;
        *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x22;
        iVar4 = unaff_r7[8] + unaff_r7[2];
        iVar3 = iVar4 + unaff_r7[3];
        if (unaff_r7[1] != 0) {
          iVar3 = iVar3 + iVar4;
        }
        unaff_r7[0x10] = iVar3;
        if (*unaff_r7 != 0) {
          iVar3 = iVar3 + iVar4;
          goto code_r0x0c585c50;
        }
        break;
      case 3:
        *(undefined2 *)((int)unaff_r7 + 0x6d) = 0xbeff;
        *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x47;
        iVar3 = unaff_r7[8] + unaff_r7[2] + unaff_r7[3];
        unaff_r7[0x10] = iVar3;
        break;
      default:
        iVar3 = unaff_r7[0x10];
      }
      unaff_r7[0x12] = iVar3 + unaff_r7[8] + -1;
      func_0x0c4c8350(unaff_r7[9],unaff_r7 + 0x13,unaff_r7 + 0xf);
      unaff_r8 = unaff_r8 + 1 & 0xff;
      if (*(uint *)(unaff_r4 + 0x5a0) <= unaff_r8) {
        return;
      }
    } while( true );
  }
  uVar11 = 0;
  do {
    uVar12 = *(uint *)(unaff_r4 + uVar11 * 0xc + 4);
    uVar5 = uVar12 - unaff_r7[6];
    uVar9 = -unaff_r7[5] - (uint)(uVar12 < (uint)unaff_r7[6]);
    uVar10 = ((uVar5 & 0xfffffff) + (uVar5 >> 0x1c | uVar9 * 0x10 & 0xfffffff) + (uVar9 >> 0x18) +
             ((int)uVar9 >> 0x1f & 0xdU)) % 0xf + ((int)uVar9 >> 0x1f & 0xfffffff2U);
    lVar1 = (ulonglong)(uVar5 - uVar10) * 0xeeeeeeef;
    uVar6 = (uint)lVar1;
    iVar3 = ((uVar9 - ((int)uVar10 >> 0x1f)) - (uint)(uVar5 < uVar10)) * -0x11111111 +
            (uVar5 - uVar10) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
    if (iVar3 < 0) {
      bVar13 = 0xfffffffc < uVar6;
      uVar6 = uVar6 + 3;
      iVar3 = iVar3 + (uint)bVar13;
    }
    uVar5 = uVar6 >> 2 | iVar3 << 0x1e;
    lVar1 = (ulonglong)uVar5 * (ulonglong)uVar2;
    iVar3 = FUN_0c67e758((int)lVar1,
                         (int)((ulonglong)lVar1 >> 0x20) +
                         uVar2 * (iVar3 >> 2) + uVar5 * unaff_r7[4]);
    unaff_r7[0xf] = unaff_r7[7] + iVar3;
    unaff_r7[0x11] =
         (uVar2 * ((*(int *)(unaff_r4 + uVar11 * 0xc + 8) - uVar12) / 0x3c)) / unaff_r11 +
         unaff_r7[7] + iVar3;
    switch(*(undefined1 *)(unaff_r4 + uVar11 * 0xc)) {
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
      iVar3 = unaff_r7[8] + unaff_r7[2] + unaff_r7[3];
      unaff_r7[0x10] = iVar3;
      break;
    case 2:
      *(undefined2 *)((int)unaff_r7 + 0x6d) = 0x31b6;
      *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x22;
      if (unaff_r7[1] == 0) {
        iVar3 = unaff_r7[3];
        unaff_r7[0x10] = iVar3;
      }
      else {
        iVar3 = unaff_r7[8] + unaff_r7[2] + unaff_r7[3];
        unaff_r7[0x10] = iVar3;
      }
      if (*unaff_r7 != 0) {
        iVar3 = iVar3 + unaff_r7[8] + unaff_r7[2];
        unaff_r7[0x10] = iVar3;
      }
      break;
    case 3:
      unaff_r7[0x10] = unaff_r7[3];
      *(undefined2 *)((int)unaff_r7 + 0x6d) = 0xbeff;
      *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x47;
code_r0x0c585c9e:
      iVar3 = unaff_r7[3];
      break;
    default:
      iVar3 = unaff_r7[0x10];
    }
    unaff_r7[0x12] = iVar3 + unaff_r7[8] + -1;
    func_0x0c4c8350(unaff_r7[9],unaff_r7 + 0x13,unaff_r7 + 0xf);
    uVar11 = uVar11 + 1 & 0xff;
    if (*(uint *)(unaff_r4 + 0x5a0) <= uVar11) {
      return;
    }
  } while( true );
}


