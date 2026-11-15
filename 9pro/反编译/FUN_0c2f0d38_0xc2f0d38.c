//  @ 0xc2f0d38  (thumb)

int FUN_0c2f0d38(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int unaff_r4;
  int iVar10;
  int unaff_r7;
  int iVar11;
  undefined8 uVar12;
  
  uVar12 = func_0x0c03a90a();
  uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar1 = (undefined4)uVar12;
  if (*(ushort *)(unaff_r4 + 0x1a) == 0) {
    iVar11 = -1;
  }
  else {
    iVar11 = (uint)*(ushort *)(unaff_r4 + 0x1a) * 100;
  }
  iVar10 = 0;
LAB_0c2f0d54:
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    func_0x0c46a920();
    if ((int)((uint)*(byte *)(unaff_r4 + 0x1d) << 0x19) < 0) {
      if (*(int *)(unaff_r4 + 0xf0) != 0) {
LAB_0c2f0db8:
        *(undefined2 *)(*(int *)(unaff_r4 + 0xf0) + 0x14) = 0x12d9;
        *(int *)(*(int *)(unaff_r4 + 0xf0) + 0x10) = unaff_r4;
        *(undefined **)(*(int *)(unaff_r4 + 0xf0) + 0xc) = &UNK_0c37adfd;
LAB_0c2f0dd0:
        uVar3 = func_0x0c2f72ae();
        if (uVar3 < *(uint *)(unaff_r4 + 0x78)) {
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0xc);
LAB_0c2f0de8:
          uVar8 = (uint)*(ushort *)(unaff_r4 + 0x62);
          uVar3 = uVar8 << 2;
          if (0x1ffff < uVar3) {
            uVar3 = 0x20000;
          }
          if (uVar8 < uVar3) {
            uVar3 = uVar8 * (uVar3 / uVar8);
          }
          if (uVar3 == 0) {
            uVar6 = 0x486;
            goto LAB_0c2f0e16;
          }
          iVar2 = *(int *)(unaff_r4 + 0x9c);
          if ((((iVar2 == 0) || ((*(uint *)(iVar2 + 8) & 0xffffff) != 0)) ||
              (uVar7 = *(uint *)(*(int *)(iVar2 + 0xc) + 8), uVar3 <= uVar7)) ||
             (uVar7 == uVar8 * (uVar7 / uVar8))) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              uVar6 = func_0x0c2f6f42(uVar1,uVar5,iVar11);
            }
            else {
              uVar6 = 0;
            }
            puVar4 = (undefined4 *)func_0x0c2fdb50(uVar6);
            if (puVar4 == (undefined4 *)0x0) {
              if ((*(int *)(unaff_r7 + 0x14) != 0) || (iVar11 != -1)) goto LAB_0c2f0e20;
              iVar2 = -0xc;
              goto LAB_0c2f0dac;
            }
          }
          else {
            puVar4 = (undefined4 *)func_0x0c06486a(unaff_r4 + 0x98);
            if (*(int *)(puVar4[3] + 8) == 0) {
              uVar6 = 0x591;
              goto LAB_0c2f0e16;
            }
          }
          puVar4[1] = 0xffffffff;
          iVar2 = puVar4[3];
          *(undefined1 *)((int)puVar4 + 10) = 0;
          iVar9 = *(int *)(iVar2 + 8);
          uVar7 = iVar9 + *(int *)(unaff_r7 + 0x10);
          uVar8 = uVar7;
          if (uVar3 < uVar7) {
            uVar8 = uVar3 - iVar9;
          }
          if (uVar3 < uVar7) {
            *(uint *)(unaff_r7 + 0x10) = uVar8;
          }
          *(int *)(unaff_r7 + 4) = iVar9;
          uVar3 = func_0x0c07200c(iVar2,*(undefined4 *)(unaff_r7 + 8),
                                  *(undefined4 *)(unaff_r7 + 0x10));
          if (uVar3 != 0xfffffff4) {
            if (*(uint *)(unaff_r7 + 0x10) != uVar3) {
              uVar6 = 0x5e1;
              goto LAB_0c2f0e16;
            }
            if (0 < *(int *)(unaff_r7 + 0x10)) goto LAB_0c2f0fea;
            if (*(int *)(puVar4[3] + 8) == 0) goto LAB_0c2f0f74;
LAB_0c2f0f24:
            if (*(short *)(puVar4 + 2) != 0) {
              uVar6 = 0x5ed;
              goto LAB_0c2f0e16;
            }
            *puVar4 = 0;
            if (*(int *)(unaff_r4 + 0x98) == 0) {
              *(undefined4 **)(unaff_r4 + 0x98) = puVar4;
            }
            else {
              **(undefined4 **)(unaff_r4 + 0x9c) = puVar4;
            }
            *(undefined4 **)(unaff_r4 + 0x9c) = puVar4;
LAB_0c2f0f40:
            if ((*(int *)(unaff_r7 + 0x14) != 0) ||
               ((iVar11 != -1 && (iVar2 = func_0x0c2f6f42(uVar1,uVar5,iVar11), iVar2 == 0))))
            goto LAB_0c2f0e20;
            uVar6 = func_0x0c2f6f42(uVar1,uVar5);
            iVar2 = func_0x0c2fbfe0(1,uVar6);
            if (iVar2 != 0) {
              func_0x0c072184();
            }
            goto LAB_0c2f0de8;
          }
          uVar3 = *(uint *)(puVar4[3] + 8);
          if (uVar3 == 0) {
LAB_0c2f0f74:
            func_0x0c2fadbc(puVar4);
            goto LAB_0c2f0f40;
          }
          if (uVar3 < *(uint *)(unaff_r7 + 4)) {
            uVar6 = 0x5cd;
            goto LAB_0c2f0e16;
          }
          uVar3 = uVar3 - *(uint *)(unaff_r7 + 4);
          if ((int)uVar3 < 0) {
            uVar6 = 0x5d8;
            goto LAB_0c2f0e16;
          }
          if (uVar3 == 0) goto LAB_0c2f0f24;
LAB_0c2f0fea:
          *puVar4 = 0;
          if (*(int *)(unaff_r4 + 0x98) == 0) {
            *(undefined4 **)(unaff_r4 + 0x98) = puVar4;
          }
          else {
            **(undefined4 **)(unaff_r4 + 0x9c) = puVar4;
          }
          *(undefined4 **)(unaff_r4 + 0x9c) = puVar4;
          func_0x0c428c74();
          func_0x0c2f76e4();
          if (*(uint *)(unaff_r7 + 0xc) < uVar3) {
            uVar6 = 0x633;
          }
          else {
            if (uVar3 <= *(uint *)(unaff_r7 + 0x10)) goto LAB_0c2f0fa2;
            uVar6 = 0x634;
          }
LAB_0c2f0e16:
          func_0x0c064b8a(0x2c6ede42,uVar6,0);
        }
        if (*(int *)(unaff_r7 + 0x14) == 0) goto LAB_0c2f0e26;
        goto LAB_0c2f0e20;
      }
      iVar2 = func_0x0c2f7a88(*(undefined4 *)(unaff_r4 + 0x90),unaff_r4 + 8,unaff_r4 + 0xc);
      *(int *)(unaff_r4 + 0xf0) = iVar2;
      if (iVar2 != 0) goto LAB_0c2f0db8;
      iVar2 = *(int *)(unaff_r7 + 0x14) + -0xc;
    }
    else {
      iVar2 = -0x6b;
    }
LAB_0c2f0dac:
    func_0x0c2f76e4();
    if (iVar10 == 0) {
      iVar10 = iVar2;
    }
  }
  return iVar10;
LAB_0c2f0fa2:
  iVar10 = iVar10 + uVar3;
  *(uint *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + uVar3;
  *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) - uVar3;
  goto LAB_0c2f0d54;
LAB_0c2f0e26:
  func_0x0c2f6f42(uVar1,uVar5,iVar11);
  iVar2 = func_0x0c2fd564(unaff_r4 + 0x7c,*(undefined4 *)(unaff_r7 + 0x14));
  if (iVar2 < 0) {
    if (iVar2 == -0x6e) {
LAB_0c2f0e20:
      iVar2 = -0xb;
    }
    goto LAB_0c2f0dac;
  }
  goto LAB_0c2f0dd0;
}


