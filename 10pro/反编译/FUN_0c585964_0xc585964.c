// FUN_0c585964 @ 0xc585964  (thumb)

void FUN_0c585964(undefined4 param_1,byte *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  uint uVar12;
  uint uVar13;
  uint unaff_r11;
  bool bVar14;
  
  do {
    bVar1 = *param_2;
    param_2 = param_2 + 0xc;
    if (bVar1 != 4) {
      unaff_r5 = (unaff_r5 | unaff_r6 << (uint)bVar1) & 0xff;
    }
  } while ((byte *)(unaff_r4 + param_4 * 0xc) != param_2);
  if (unaff_r5 == 0) {
    FUN_0c130d20(4,0x2cbe0464,0x2cbe03c0,0x2cd3b834);
    return;
  }
  iVar9 = -((int)(unaff_r5 << 0x1c) >> 0x1f);
  iVar8 = -((int)(unaff_r5 << 0x1e) >> 0x1f);
  unaff_r7[1] = iVar9;
  *unaff_r7 = iVar8;
  func_0x0c4c8268(unaff_r7 + 0x13);
  func_0x0c4c81a8();
  unaff_r7[0xb] = 0;
  unaff_r7[0xc] = 0;
  unaff_r7[0xd] = 0;
  unaff_r7[0xe] = 0;
  func_0x0c4c7c88();
  unaff_r7[7] = unaff_r7[0xb];
  unaff_r7[0xf] = 0;
  unaff_r7[0x10] = 0;
  unaff_r7[3] = unaff_r7[0xc];
  unaff_r7[0x11] = 0;
  unaff_r7[0x12] = 0;
  uVar3 = func_0x0c4c7b28();
  iVar4 = func_0x0c4c8608();
  iVar5 = func_0x0c4c9448();
  uVar13 = (iVar9 + iVar8 + (unaff_r5 & 1)) - ((int)(unaff_r5 << 0x1d) >> 0x1f) & 0xff;
  unaff_r7[0x1a] = 2;
  iVar8 = *(int *)(unaff_r4 + 0x5a8);
  iVar9 = *(int *)(unaff_r4 + 0x5ac);
  unaff_r7[8] = (int)(iVar4 - iVar5 * (uVar13 - 1)) / (int)uVar13;
  iVar4 = *(int *)(unaff_r4 + 0x5a0);
  unaff_r7[2] = iVar5;
  unaff_r7[10] = iVar5;
  unaff_r7[6] = iVar8;
  unaff_r7[5] = iVar9;
  if (iVar4 == 0) {
    return;
  }
  unaff_r7[4] = (int)uVar3 >> 0x1f;
  if ((unaff_r5 & 1) != 0) {
    uVar13 = 0;
    do {
      uVar12 = *(uint *)(unaff_r4 + uVar13 * 0xc + 4);
      uVar6 = uVar12 - unaff_r7[6];
      uVar10 = -unaff_r7[5] - (uint)(uVar12 < (uint)unaff_r7[6]);
      uVar11 = ((uVar6 & 0xfffffff) + (uVar6 >> 0x1c | uVar10 * 0x10 & 0xfffffff) + (uVar10 >> 0x18)
               + ((int)uVar10 >> 0x1f & 0xdU)) % 0xf + ((int)uVar10 >> 0x1f & 0xfffffff2U);
      lVar2 = (ulonglong)(uVar6 - uVar11) * 0xeeeeeeef;
      uVar7 = (uint)lVar2;
      iVar4 = ((uVar10 - ((int)uVar11 >> 0x1f)) - (uint)(uVar6 < uVar11)) * -0x11111111 +
              (uVar6 - uVar11) * -0x11111112 + (int)((ulonglong)lVar2 >> 0x20);
      if (iVar4 < 0) {
        bVar14 = 0xfffffffc < uVar7;
        uVar7 = uVar7 + 3;
        iVar4 = iVar4 + (uint)bVar14;
      }
      uVar6 = uVar7 >> 2 | iVar4 << 0x1e;
      lVar2 = (ulonglong)uVar6 * (ulonglong)uVar3;
      iVar4 = FUN_0c67e758((int)lVar2,
                           (int)((ulonglong)lVar2 >> 0x20) +
                           uVar3 * (iVar4 >> 2) + uVar6 * unaff_r7[4]);
      unaff_r7[0xf] = unaff_r7[7] + iVar4;
      unaff_r7[0x11] =
           (uVar3 * ((*(int *)(unaff_r4 + uVar13 * 0xc + 8) - uVar12) / 0x3c)) / unaff_r11 +
           unaff_r7[7] + iVar4;
      switch(*(undefined1 *)(unaff_r4 + uVar13 * 0xc)) {
      case 0:
        *(undefined2 *)((int)unaff_r7 + 0x6d) = 0x763b;
        iVar4 = unaff_r7[3];
        *(undefined1 *)((int)unaff_r7 + 0x6f) = 0xff;
        unaff_r7[0x10] = iVar4;
        break;
      case 1:
        *(undefined2 *)((int)unaff_r7 + 0x6d) = 0x83fc;
        *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x30;
        iVar4 = unaff_r7[8] + unaff_r7[2] + unaff_r7[3];
        if (unaff_r7[1] != 0) {
          iVar4 = iVar4 + unaff_r7[8] + unaff_r7[2];
        }
code_r0x0c585c50:
        unaff_r7[0x10] = iVar4;
        break;
      case 2:
        *(undefined2 *)((int)unaff_r7 + 0x6d) = 0x31b6;
        *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x22;
        iVar5 = unaff_r7[8] + unaff_r7[2];
        iVar4 = iVar5 + unaff_r7[3];
        if (unaff_r7[1] != 0) {
          iVar4 = iVar4 + iVar5;
        }
        unaff_r7[0x10] = iVar4;
        if (*unaff_r7 != 0) {
          iVar4 = iVar4 + iVar5;
          goto code_r0x0c585c50;
        }
        break;
      case 3:
        *(undefined2 *)((int)unaff_r7 + 0x6d) = 0xbeff;
        *(undefined1 *)((int)unaff_r7 + 0x6f) = 0x47;
        iVar4 = unaff_r7[8] + unaff_r7[2] + unaff_r7[3];
        unaff_r7[0x10] = iVar4;
        break;
      default:
        iVar4 = unaff_r7[0x10];
      }
      unaff_r7[0x12] = iVar4 + unaff_r7[8] + -1;
      func_0x0c4c8350(unaff_r7[9],unaff_r7 + 0x13,unaff_r7 + 0xf);
      uVar13 = uVar13 + 1 & 0xff;
      if (*(uint *)(unaff_r4 + 0x5a0) <= uVar13) {
        return;
      }
    } while( true );
  }
  uVar13 = 0;
  do {
    uVar12 = *(uint *)(unaff_r4 + uVar13 * 0xc + 4);
    uVar6 = uVar12 - unaff_r7[6];
    uVar10 = -unaff_r7[5] - (uint)(uVar12 < (uint)unaff_r7[6]);
    uVar11 = ((uVar6 & 0xfffffff) + (uVar6 >> 0x1c | uVar10 * 0x10 & 0xfffffff) + (uVar10 >> 0x18) +
             ((int)uVar10 >> 0x1f & 0xdU)) % 0xf + ((int)uVar10 >> 0x1f & 0xfffffff2U);
    lVar2 = (ulonglong)(uVar6 - uVar11) * 0xeeeeeeef;
    uVar7 = (uint)lVar2;
    iVar4 = ((uVar10 - ((int)uVar11 >> 0x1f)) - (uint)(uVar6 < uVar11)) * -0x11111111 +
            (uVar6 - uVar11) * -0x11111112 + (int)((ulonglong)lVar2 >> 0x20);
    if (iVar4 < 0) {
      bVar14 = 0xfffffffc < uVar7;
      uVar7 = uVar7 + 3;
      iVar4 = iVar4 + (uint)bVar14;
    }
    uVar6 = uVar7 >> 2 | iVar4 << 0x1e;
    lVar2 = (ulonglong)uVar6 * (ulonglong)uVar3;
    iVar4 = FUN_0c67e758((int)lVar2,
                         (int)((ulonglong)lVar2 >> 0x20) +
                         uVar3 * (iVar4 >> 2) + uVar6 * unaff_r7[4]);
    unaff_r7[0xf] = unaff_r7[7] + iVar4;
    unaff_r7[0x11] =
         (uVar3 * ((*(int *)(unaff_r4 + uVar13 * 0xc + 8) - uVar12) / 0x3c)) / unaff_r11 +
         unaff_r7[7] + iVar4;
    switch(*(undefined1 *)(unaff_r4 + uVar13 * 0xc)) {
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
    uVar13 = uVar13 + 1 & 0xff;
    if (*(uint *)(unaff_r4 + 0x5a0) <= uVar13) {
      return;
    }
  } while( true );
}


