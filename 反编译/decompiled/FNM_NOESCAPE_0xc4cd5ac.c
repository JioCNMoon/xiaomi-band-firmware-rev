/* FNM_NOESCAPE @ 0xc4cd5ac */

int FNM_NOESCAPE(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint unaff_r4;
  uint unaff_r5;
  uint uVar8;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r11;
  uint uVar9;
  int in_r12;
  uint in_lr;
  bool bVar10;
  undefined4 uStack00000000;
  int iStack00000004;
  
code_r0x0c4cd5ac:
  if (unaff_r5 <= unaff_r4 && (uint)(unaff_r6 <= in_lr) <= unaff_r5 - unaff_r4)
  goto code_r0x0c4cd5be;
  do {
    uVar9 = *(uint *)(unaff_r7 + 8);
    iStack00000004 = *(int *)(unaff_r7 + 0x18);
    do {
      do {
        uVar9 = uVar9 + 1;
        *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
        if (*(uint *)(unaff_r7 + 4) < uVar9) {
          iVar4 = iStack00000004;
          if (iStack00000004 != 0) {
            iVar4 = 1;
          }
          uStack00000000 = *(undefined4 *)(unaff_r7 + 0x24);
          func_0x0c130d74(6,uRam0c4cd5fc,uRam0c4cd5f8,uRam0c4cd5f4);
          return iVar4;
        }
        iVar4 = *(int *)(unaff_r7 + 0x10);
        *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
        *(int *)(unaff_r7 + 0x10) = iVar4 + 0x14;
        uVar8 = ((uint)*(byte *)(iVar4 + 0x11) << 0x1a) >> 0x1b;
        uVar7 = ((uint)*(byte *)(iVar4 + 0x25) << 0x1a) >> 0x1b;
        uVar2 = *(byte *)(iVar4 + 0x11) & 1;
        uVar5 = *(byte *)(iVar4 + 0x25) & 1;
      } while (uVar5 <= uVar2 && (uint)(uVar8 <= uVar7) <= uVar5 - uVar2);
    } while (((uVar5 < uVar2 || uVar2 - uVar5 < (uint)(uVar7 <= uVar8)) &&
             (*(uint *)(iVar4 + 0x20) < *(uint *)(iVar4 + 0xc) ||
              *(uint *)(iVar4 + 0xc) - *(uint *)(iVar4 + 0x20) <
              (uint)(*(byte *)(iVar4 + 2) <= *(byte *)(iVar4 + 0x16)))) ||
            (unaff_r11 = *(uint *)(unaff_r7 + 0x14), unaff_r11 < *(uint *)(unaff_r7 + 0x20)));
    *(uint *)(unaff_r7 + 8) = uVar9;
    in_r12 = iVar4 + -0x14;
    *(uint *)(unaff_r7 + 0xc) = iStack00000004 + uVar9;
    do {
      *(uint *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0xc) - unaff_r11;
      uVar1 = *(undefined4 *)(in_r12 + 0x18);
      uVar3 = *(undefined4 *)(in_r12 + 0x1c);
      uVar6 = *(undefined4 *)(in_r12 + 0x20);
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(in_r12 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x30) = uVar1;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
      uVar1 = *(undefined4 *)(in_r12 + 0x24);
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar1;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar1;
      *(undefined4 *)(in_r12 + 0x14) = *(undefined4 *)(in_r12 + 0x28);
      *(undefined4 *)(in_r12 + 0x18) = *(undefined4 *)(in_r12 + 0x2c);
      *(undefined4 *)(in_r12 + 0x1c) = *(undefined4 *)(in_r12 + 0x30);
      *(undefined4 *)(in_r12 + 0x20) = *(undefined4 *)(in_r12 + 0x34);
      *(undefined4 *)(in_r12 + 0x24) = *(undefined4 *)(in_r12 + 0x38);
      uVar1 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
      *(undefined4 *)(in_r12 + 0x28) = *(undefined4 *)(unaff_r7 + 0x2c);
      *(undefined4 *)(in_r12 + 0x2c) = uVar1;
      *(undefined4 *)(in_r12 + 0x30) = uVar3;
      *(undefined4 *)(in_r12 + 0x34) = uVar6;
      *(undefined4 *)(in_r12 + 0x38) = *(undefined4 *)(unaff_r7 + 0x1c);
      bVar10 = *(uint *)(unaff_r7 + 0x20) == unaff_r11;
      unaff_r11 = unaff_r11 - 1;
      if (bVar10) break;
      uVar9 = ((uint)*(byte *)(in_r12 + 0x11) << 0x1a) >> 0x1b;
      uVar2 = ((uint)*(byte *)(in_r12 + 0x25) << 0x1a) >> 0x1b;
      uVar5 = *(byte *)(in_r12 + 0x11) & 1;
      uVar7 = *(byte *)(in_r12 + 0x25) & 1;
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
      if (uVar7 <= uVar5 && (uint)(uVar9 <= uVar2) <= uVar7 - uVar5) break;
      unaff_r5 = *(uint *)(in_r12 + 0xc);
      unaff_r6 = (uint)*(byte *)(in_r12 + 2);
      unaff_r4 = *(uint *)(in_r12 + 0x20);
      in_lr = (uint)*(byte *)(in_r12 + 0x16);
      in_r12 = in_r12 + -0x14;
      if (uVar7 < uVar5 || uVar5 - uVar7 < (uint)(uVar2 <= uVar9)) goto code_r0x0c4cd5ac;
code_r0x0c4cd5be:
    } while (*(uint *)(unaff_r7 + 0x20) <= unaff_r11);
  } while( true );
}

