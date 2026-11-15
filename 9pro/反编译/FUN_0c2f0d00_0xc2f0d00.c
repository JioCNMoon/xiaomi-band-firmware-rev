//  @ 0xc2f0d00  (thumb)

int FUN_0c2f0d00(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int unaff_r7;
  int unaff_r9;
  int iVar12;
  undefined8 uVar13;
  
  *(undefined4 *)(unaff_r7 + 8) = param_2;
  *(undefined4 *)(unaff_r7 + 0xc) = param_3;
  iVar10 = *(int *)(param_1 + 4);
  if (param_4 == 2) {
    if ((int)((uint)*(byte *)(iVar10 + 0x1d) << 0x19) < 0) {
      iVar10 = func_0x0c471b70(iVar10);
      return iVar10;
    }
  }
  else {
    if (param_4 == 6) {
      return -0x5f;
    }
    if (param_4 != 1) {
      return -0x59;
    }
    if (iVar10 == 0) {
      return -9;
    }
    if ((int)((uint)*(byte *)(iVar10 + 0x1d) << 0x19) < 0) {
      if ((*(int *)(iVar10 + 0x24) != -1) && (iVar12 = func_0x0c2fd5e0(), iVar12 < 0)) {
        return -0x65;
      }
      if ((int)((uint)*(byte *)(iVar10 + 0x1d) << 0x1c) < 0) {
        uVar7 = 1;
      }
      else {
        uVar7 = (uint)(unaff_r9 << 0x19) >> 0x1f;
      }
      *(uint *)(unaff_r7 + 0x14) = uVar7;
      uVar13 = func_0x0c03a90a();
      uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar1 = (undefined4)uVar13;
      if (*(ushort *)(iVar10 + 0x1a) == 0) {
        iVar12 = -1;
      }
      else {
        iVar12 = (uint)*(ushort *)(iVar10 + 0x1a) * 100;
      }
      iVar11 = 0;
LAB_0c2f0d54:
      if (*(int *)(unaff_r7 + 0xc) == 0) {
        return iVar11;
      }
      func_0x0c46a920();
      if ((int)((uint)*(byte *)(iVar10 + 0x1d) << 0x19) < 0) {
        if (*(int *)(iVar10 + 0xf0) == 0) {
          iVar2 = func_0x0c2f7a88(*(undefined4 *)(iVar10 + 0x90),iVar10 + 8,iVar10 + 0xc);
          *(int *)(iVar10 + 0xf0) = iVar2;
          if (iVar2 == 0) {
            iVar2 = *(int *)(unaff_r7 + 0x14) + -0xc;
            goto LAB_0c2f0dac;
          }
        }
        *(undefined2 *)(*(int *)(iVar10 + 0xf0) + 0x14) = 0x12d9;
        *(int *)(*(int *)(iVar10 + 0xf0) + 0x10) = iVar10;
        *(undefined **)(*(int *)(iVar10 + 0xf0) + 0xc) = &UNK_0c37adfd;
LAB_0c2f0dd0:
        uVar7 = func_0x0c2f72ae(iVar10);
        if (uVar7 < *(uint *)(iVar10 + 0x78)) {
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0xc);
LAB_0c2f0de8:
          uVar8 = (uint)*(ushort *)(iVar10 + 0x62);
          uVar7 = uVar8 << 2;
          if (0x1ffff < uVar7) {
            uVar7 = 0x20000;
          }
          if (uVar8 < uVar7) {
            uVar7 = uVar8 * (uVar7 / uVar8);
          }
          if (uVar7 == 0) {
            uVar5 = 0x486;
            goto LAB_0c2f0e16;
          }
          iVar2 = *(int *)(iVar10 + 0x9c);
          if ((((iVar2 == 0) || ((*(uint *)(iVar2 + 8) & 0xffffff) != 0)) ||
              (uVar6 = *(uint *)(*(int *)(iVar2 + 0xc) + 8), uVar7 <= uVar6)) ||
             (uVar6 == uVar8 * (uVar6 / uVar8))) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              uVar5 = func_0x0c2f6f42(uVar1,uVar4,iVar12);
            }
            else {
              uVar5 = 0;
            }
            puVar3 = (undefined4 *)func_0x0c2fdb50(uVar5);
            if (puVar3 == (undefined4 *)0x0) {
              if ((*(int *)(unaff_r7 + 0x14) != 0) || (iVar12 != -1)) goto LAB_0c2f0e20;
              iVar2 = -0xc;
              goto LAB_0c2f0dac;
            }
          }
          else {
            puVar3 = (undefined4 *)func_0x0c06486a(iVar10 + 0x98);
            if (*(int *)(puVar3[3] + 8) == 0) {
              uVar5 = 0x591;
              goto LAB_0c2f0e16;
            }
          }
          puVar3[1] = 0xffffffff;
          iVar2 = puVar3[3];
          *(undefined1 *)((int)puVar3 + 10) = 0;
          iVar9 = *(int *)(iVar2 + 8);
          uVar6 = iVar9 + *(int *)(unaff_r7 + 0x10);
          uVar8 = uVar6;
          if (uVar7 < uVar6) {
            uVar8 = uVar7 - iVar9;
          }
          if (uVar7 < uVar6) {
            *(uint *)(unaff_r7 + 0x10) = uVar8;
          }
          *(int *)(unaff_r7 + 4) = iVar9;
          uVar7 = func_0x0c07200c(iVar2,*(undefined4 *)(unaff_r7 + 8),
                                  *(undefined4 *)(unaff_r7 + 0x10));
          if (uVar7 != 0xfffffff4) {
            if (*(uint *)(unaff_r7 + 0x10) != uVar7) {
              uVar5 = 0x5e1;
              goto LAB_0c2f0e16;
            }
            if (0 < *(int *)(unaff_r7 + 0x10)) goto LAB_0c2f0fea;
            if (*(int *)(puVar3[3] + 8) == 0) goto LAB_0c2f0f74;
LAB_0c2f0f24:
            if (*(short *)(puVar3 + 2) != 0) {
              uVar5 = 0x5ed;
              goto LAB_0c2f0e16;
            }
            *puVar3 = 0;
            if (*(int *)(iVar10 + 0x98) == 0) {
              *(undefined4 **)(iVar10 + 0x98) = puVar3;
            }
            else {
              **(undefined4 **)(iVar10 + 0x9c) = puVar3;
            }
            *(undefined4 **)(iVar10 + 0x9c) = puVar3;
LAB_0c2f0f40:
            if ((*(int *)(unaff_r7 + 0x14) != 0) ||
               ((iVar12 != -1 && (iVar2 = func_0x0c2f6f42(uVar1,uVar4,iVar12), iVar2 == 0))))
            goto LAB_0c2f0e20;
            uVar5 = func_0x0c2f6f42(uVar1,uVar4);
            iVar2 = func_0x0c2fbfe0(1,uVar5);
            if (iVar2 != 0) {
              func_0x0c072184();
            }
            goto LAB_0c2f0de8;
          }
          uVar7 = *(uint *)(puVar3[3] + 8);
          if (uVar7 == 0) {
LAB_0c2f0f74:
            func_0x0c2fadbc(puVar3);
            goto LAB_0c2f0f40;
          }
          if (uVar7 < *(uint *)(unaff_r7 + 4)) {
            uVar5 = 0x5cd;
            goto LAB_0c2f0e16;
          }
          uVar7 = uVar7 - *(uint *)(unaff_r7 + 4);
          if ((int)uVar7 < 0) {
            uVar5 = 0x5d8;
            goto LAB_0c2f0e16;
          }
          if (uVar7 == 0) goto LAB_0c2f0f24;
LAB_0c2f0fea:
          *puVar3 = 0;
          if (*(int *)(iVar10 + 0x98) == 0) {
            *(undefined4 **)(iVar10 + 0x98) = puVar3;
          }
          else {
            **(undefined4 **)(iVar10 + 0x9c) = puVar3;
          }
          *(undefined4 **)(iVar10 + 0x9c) = puVar3;
          func_0x0c428c74(iVar10);
          func_0x0c2f76e4();
          if (*(uint *)(unaff_r7 + 0xc) < uVar7) {
            uVar5 = 0x633;
          }
          else {
            if (uVar7 <= *(uint *)(unaff_r7 + 0x10)) goto LAB_0c2f0fa2;
            uVar5 = 0x634;
          }
LAB_0c2f0e16:
          func_0x0c064b8a(0x2c6ede42,uVar5,0);
        }
        if (*(int *)(unaff_r7 + 0x14) == 0) goto LAB_0c2f0e26;
        goto LAB_0c2f0e20;
      }
      iVar2 = -0x6b;
LAB_0c2f0dac:
      func_0x0c2f76e4();
      if (iVar11 != 0) {
        return iVar11;
      }
      return iVar2;
    }
  }
  return -0x6b;
LAB_0c2f0fa2:
  iVar11 = iVar11 + uVar7;
  *(uint *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + uVar7;
  *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) - uVar7;
  goto LAB_0c2f0d54;
LAB_0c2f0e26:
  func_0x0c2f6f42(uVar1,uVar4,iVar12);
  iVar2 = func_0x0c2fd564(iVar10 + 0x7c,*(undefined4 *)(unaff_r7 + 0x14));
  if (iVar2 < 0) {
    if (iVar2 == -0x6e) {
LAB_0c2f0e20:
      iVar2 = -0xb;
    }
    goto LAB_0c2f0dac;
  }
  goto LAB_0c2f0dd0;
}


