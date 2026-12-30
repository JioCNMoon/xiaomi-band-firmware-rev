// FUN_0c0c6d5a @ 0xc0c6d5a  (thumb)

uint FUN_0c0c6d5a(int param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  uint unaff_r4;
  uint uVar7;
  uint uVar8;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint in_r12;
  ushort *in_lr;
  
  *(undefined4 *)(unaff_r7 + 0x24) = param_3;
  *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x10);
  *(int *)(unaff_r7 + 0x38) = param_1;
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(int *)(unaff_r7 + 4) = unaff_r8 + unaff_r9;
  uVar8 = *(uint *)(unaff_r7 + 0x2c);
  while ((*(int *)(unaff_r7 + 0x38) != 0 &&
         (uVar7 = (*in_lr & 0xff) << 8 | (uint)(*in_lr >> 8), *(uint *)(unaff_r7 + 0x44) <= uVar7)))
  {
    uVar1 = *(ushort *)((int)in_lr + unaff_r9);
    *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x24) + (int)in_lr;
    *(uint *)(unaff_r7 + 0x34) = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    uVar1 = *(ushort *)((int)in_lr + *(int *)(unaff_r7 + 0x24));
    uVar2 = *(ushort *)(*(int *)(unaff_r7 + 4) + (int)in_lr);
    unaff_r4 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    iVar6 = *(int *)(unaff_r7 + 0x38) + -1;
    if (unaff_r4 != 0xffff) {
      param_2 = iVar6;
    }
    *(int *)(unaff_r7 + 0x38) = iVar6;
    param_4 = (int)(short)((ushort)((uVar2 & 0xff) << 8) | uVar2 >> 8);
    in_lr = in_lr + -1;
    uVar8 = uVar7;
  }
  if (param_2 == *(int *)(unaff_r7 + 0x30)) {
    if (*(int *)(unaff_r7 + 0x38) != param_1) {
      *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x10);
      uVar8 = *(uint *)(unaff_r7 + 0x2c);
      param_4 = *(int *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x1c);
      unaff_r4 = in_r12;
    }
    puVar5 = (ushort *)(*(int *)(unaff_r7 + 0x40) + (param_2 + 7) * 2);
    *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x24) - unaff_r8;
    param_2 = param_1;
    while (*(uint *)(unaff_r7 + 0x30) < *(uint *)(unaff_r7 + 0x20)) {
      uVar1 = *puVar5;
      uVar7 = (*(ushort *)(unaff_r9 + (int)puVar5) & 0xff) << 8 |
              (uint)(*(ushort *)(unaff_r9 + (int)puVar5) >> 8);
      *(int *)(unaff_r7 + 0x3c) = unaff_r9 + (int)puVar5;
      if (*(uint *)(unaff_r7 + 0x44) < uVar7) break;
      *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x24) + (int)puVar5;
      uVar2 = *(ushort *)(*(int *)(unaff_r7 + 0x38) + (int)puVar5);
      uVar3 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + (int)puVar5);
      unaff_r4 = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
      if (unaff_r4 != 0xffff) {
        param_2 = *(int *)(unaff_r7 + 0x30);
      }
      param_4 = (int)(short)((ushort)((uVar2 & 0xff) << 8) | uVar2 >> 8);
      *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 1;
      puVar5 = puVar5 + 1;
      *(uint *)(unaff_r7 + 0x34) = uVar7;
      uVar8 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    }
    iVar6 = *(int *)(unaff_r7 + 0x30) + -1;
    if (param_2 != param_1) {
      *(int *)(unaff_r7 + 0x38) = iVar6;
      goto LAB_0c0c6db8;
    }
    uVar7 = 0;
LAB_0c0c6e2a:
    if (*(int *)(unaff_r7 + 0x28) == 0) {
      return uVar7;
    }
  }
  else {
LAB_0c0c6db8:
    if (param_2 != *(int *)(unaff_r7 + 0x38)) {
      iVar6 = *(int *)(unaff_r7 + 0x40) + (param_2 + 7) * 2;
      uVar1 = *(ushort *)(*(int *)(unaff_r7 + 0x40) + (param_2 + 7) * 2);
      uVar2 = *(ushort *)(iVar6 + unaff_r9);
      iVar6 = iVar6 + unaff_r9;
      uVar3 = *(ushort *)(iVar6 + unaff_r8 * 2);
      *(uint *)(unaff_r7 + 0x34) = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
      uVar8 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      unaff_r4 = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
      param_4 = (int)(short)((ushort)((*(ushort *)(iVar6 + unaff_r8) & 0xff) << 8) |
                            *(ushort *)(iVar6 + unaff_r8) >> 8);
      *(int *)(unaff_r7 + 0x3c) = iVar6 + unaff_r8 * 2;
    }
    iVar6 = param_2;
    if (unaff_r4 == 0) {
      uVar4 = *(int *)(unaff_r7 + 0x44) + param_4;
      uVar7 = uVar4 & 0xffff;
      if (*(int *)(unaff_r7 + 0x28) == 0) {
        return uVar7;
      }
      if (*(uint *)(*(int *)(unaff_r7 + 0x14) + 0x10) <= uVar7) {
        uVar7 = 0;
        if ((int)uVar4 < 0) {
          if ((int)(uVar8 + param_4) < 0) {
LAB_0c0c6f3c:
            if ((int)(uVar8 + param_4) < 0x10000) goto LAB_0c0c6f10;
            param_4 = 0x10000 - param_4;
          }
          else {
            param_4 = -param_4;
          }
          *(int *)(unaff_r7 + 0x44) = param_4;
        }
        else if ((int)uVar4 < 0x10000) goto LAB_0c0c6f3c;
      }
    }
    else {
      puVar5 = (ushort *)
               (*(int *)(unaff_r7 + 0x3c) +
               unaff_r4 + (*(int *)(unaff_r7 + 0x44) - *(int *)(unaff_r7 + 0x34)) * 2);
      if ((*(int *)(unaff_r7 + 0x28) == 0) || (puVar5 <= *(ushort **)(unaff_r7 + 8))) {
        uVar1 = *puVar5;
        uVar7 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
        if ((uVar7 != 0) &&
           (uVar7 = uVar7 + param_4 & 0xffff, *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x10) <= uVar7))
        {
          uVar7 = 0;
        }
        goto LAB_0c0c6e2a;
      }
      uVar7 = 0;
    }
  }
LAB_0c0c6f10:
  if ((uVar8 < *(uint *)(unaff_r7 + 0x44)) && (*(int *)(unaff_r7 + 0x20) == iVar6 + 1)) {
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


