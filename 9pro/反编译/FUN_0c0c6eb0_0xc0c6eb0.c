// FUN_0c0c6eb0 @ 0xc0c6eb0  (thumb)

uint FUN_0c0c6eb0(int param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint in_r12;
  uint in_lr;
  
  while( true ) {
    *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x24) + (int)param_2;
    uVar1 = *(ushort *)(*(int *)(unaff_r7 + 0x38) + (int)param_2);
    uVar2 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + (int)param_2);
    uVar7 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
    if (uVar7 != unaff_r5) {
      unaff_r11 = *(int *)(unaff_r7 + 0x30);
    }
    uVar1 = (ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8;
    *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 1;
    param_2 = param_2 + 1;
    *(uint *)(unaff_r7 + 0x34) = in_r12;
    if (*(uint *)(unaff_r7 + 0x20) <= *(uint *)(unaff_r7 + 0x30)) break;
    uVar2 = *param_2;
    in_r12 = (*(ushort *)(unaff_r9 + (int)param_2) & 0xff) << 8 |
             (uint)(*(ushort *)(unaff_r9 + (int)param_2) >> 8);
    *(int *)(unaff_r7 + 0x3c) = unaff_r9 + (int)param_2;
    if (*(uint *)(unaff_r7 + 0x44) < in_r12) break;
    unaff_r5 = 0xffff;
    in_lr = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
  }
  iVar6 = *(int *)(unaff_r7 + 0x30) + -1;
  if (unaff_r11 == param_1) {
    uVar7 = 0;
    unaff_r11 = iVar6;
LAB_0c0c6e2a:
    if (*(int *)(unaff_r7 + 0x28) == 0) {
      return uVar7;
    }
  }
  else {
    *(int *)(unaff_r7 + 0x38) = iVar6;
    if (unaff_r11 != *(int *)(unaff_r7 + 0x38)) {
      iVar6 = *(int *)(unaff_r7 + 0x40) + (unaff_r11 + 7) * 2;
      uVar1 = *(ushort *)(*(int *)(unaff_r7 + 0x40) + (unaff_r11 + 7) * 2);
      uVar2 = *(ushort *)(iVar6 + unaff_r9);
      iVar6 = iVar6 + unaff_r9;
      uVar3 = *(ushort *)(iVar6 + unaff_r8 * 2);
      *(uint *)(unaff_r7 + 0x34) = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
      in_lr = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      uVar7 = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
      uVar1 = (ushort)((*(ushort *)(iVar6 + unaff_r8) & 0xff) << 8) |
              *(ushort *)(iVar6 + unaff_r8) >> 8;
      *(int *)(unaff_r7 + 0x3c) = iVar6 + unaff_r8 * 2;
    }
    iVar6 = (int)(short)uVar1;
    if (uVar7 == 0) {
      uVar5 = *(int *)(unaff_r7 + 0x44) + iVar6;
      uVar7 = uVar5 & 0xffff;
      if (*(int *)(unaff_r7 + 0x28) == 0) {
        return uVar7;
      }
      if (*(uint *)(*(int *)(unaff_r7 + 0x14) + 0x10) <= uVar7) {
        uVar7 = 0;
        if ((int)uVar5 < 0) {
          if ((int)(in_lr + iVar6) < 0) {
LAB_0c0c6f3c:
            if ((int)(in_lr + iVar6) < 0x10000) goto LAB_0c0c6f10;
            iVar6 = 0x10000 - iVar6;
          }
          else {
            iVar6 = -iVar6;
          }
          *(int *)(unaff_r7 + 0x44) = iVar6;
        }
        else if ((int)uVar5 < 0x10000) goto LAB_0c0c6f3c;
      }
    }
    else {
      puVar4 = (ushort *)
               (*(int *)(unaff_r7 + 0x3c) +
               uVar7 + (*(int *)(unaff_r7 + 0x44) - *(int *)(unaff_r7 + 0x34)) * 2);
      if ((*(int *)(unaff_r7 + 0x28) == 0) || (puVar4 <= *(ushort **)(unaff_r7 + 8))) {
        uVar1 = *puVar4;
        uVar7 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
        if ((uVar7 != 0) &&
           (uVar7 = uVar7 + iVar6 & 0xffff, *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x10) <= uVar7)) {
          uVar7 = 0;
        }
        goto LAB_0c0c6e2a;
      }
      uVar7 = 0;
    }
  }
LAB_0c0c6f10:
  if ((in_lr < *(uint *)(unaff_r7 + 0x44)) && (*(int *)(unaff_r7 + 0x20) == unaff_r11 + 1)) {
LAB_0c0c6c66:
    uVar7 = 0;
  }
  else {
    iVar6 = FUN_0c0c6972();
    if (iVar6 != 0) {
      if (uVar7 == 0) {
        return 0;
      }
      **(undefined4 **)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x44);
      return uVar7;
    }
    *(undefined4 *)(unaff_r10 + 0x18) = *(undefined4 *)(unaff_r7 + 0x44);
    if (uVar7 == 0) {
      FUN_0c0c6a24();
      uVar7 = *(uint *)(unaff_r10 + 0x1c);
      if (uVar7 == 0) goto LAB_0c0c6c66;
    }
    else {
      *(uint *)(unaff_r10 + 0x1c) = uVar7;
    }
    **(undefined4 **)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r10 + 0x18);
  }
  return uVar7;
}


