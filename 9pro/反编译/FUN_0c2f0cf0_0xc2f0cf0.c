//  @ 0xc2f0cf0  (thumb)

int FUN_0c2f0cf0(int param_1,int param_2,uint param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  
  cVar1 = *(char *)(param_1 + 1);
  iVar11 = *(int *)(param_1 + 4);
  if (cVar1 == '\x02') {
    if ((int)((uint)*(byte *)(iVar11 + 0x1d) << 0x19) < 0) {
      iVar11 = func_0x0c471b70(iVar11);
      return iVar11;
    }
  }
  else {
    if (cVar1 == '\x06') {
      return -0x5f;
    }
    if (cVar1 != '\x01') {
      return -0x59;
    }
    if (iVar11 == 0) {
      return -9;
    }
    if ((int)((uint)*(byte *)(iVar11 + 0x1d) << 0x19) < 0) {
      if ((*(int *)(iVar11 + 0x24) != -1) && (iVar13 = func_0x0c2fd5e0(), iVar13 < 0)) {
        return -0x65;
      }
      if ((int)((uint)*(byte *)(iVar11 + 0x1d) << 0x1c) < 0) {
        uVar9 = 1;
      }
      else {
        uVar9 = (uint)(param_4 << 0x19) >> 0x1f;
      }
      uVar14 = func_0x0c03a90a();
      uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar2 = (undefined4)uVar14;
      if (*(ushort *)(iVar11 + 0x1a) == 0) {
        iVar13 = -1;
      }
      else {
        iVar13 = (uint)*(ushort *)(iVar11 + 0x1a) * 100;
      }
      iVar12 = 0;
      iStack_40 = param_2;
      uStack_3c = param_3;
LAB_0c2f0d54:
      if (uStack_3c == 0) {
        return iVar12;
      }
      func_0x0c46a920();
      if ((int)((uint)*(byte *)(iVar11 + 0x1d) << 0x19) < 0) {
        if (*(int *)(iVar11 + 0xf0) == 0) {
          iVar3 = func_0x0c2f7a88(*(undefined4 *)(iVar11 + 0x90),iVar11 + 8,iVar11 + 0xc);
          *(int *)(iVar11 + 0xf0) = iVar3;
          if (iVar3 == 0) {
            iVar3 = uVar9 - 0xc;
            goto LAB_0c2f0dac;
          }
        }
        *(undefined2 *)(*(int *)(iVar11 + 0xf0) + 0x14) = 0x12d9;
        *(int *)(*(int *)(iVar11 + 0xf0) + 0x10) = iVar11;
        *(undefined **)(*(int *)(iVar11 + 0xf0) + 0xc) = &UNK_0c37adfd;
LAB_0c2f0dd0:
        uVar4 = func_0x0c2f72ae(iVar11);
        if (uVar4 < *(uint *)(iVar11 + 0x78)) {
          uStack_38 = uStack_3c;
LAB_0c2f0de8:
          uVar10 = (uint)*(ushort *)(iVar11 + 0x62);
          uVar4 = uVar10 << 2;
          if (0x1ffff < uVar4) {
            uVar4 = 0x20000;
          }
          if (uVar10 < uVar4) {
            uVar4 = uVar10 * (uVar4 / uVar10);
          }
          if (uVar4 == 0) {
            uVar7 = 0x486;
            goto LAB_0c2f0e16;
          }
          iVar3 = *(int *)(iVar11 + 0x9c);
          if ((((iVar3 == 0) || ((*(uint *)(iVar3 + 8) & 0xffffff) != 0)) ||
              (uVar8 = *(uint *)(*(int *)(iVar3 + 0xc) + 8), uVar4 <= uVar8)) ||
             (uVar8 == uVar10 * (uVar8 / uVar10))) {
            if (uVar9 == 0) {
              uVar7 = func_0x0c2f6f42(uVar2,uVar6,iVar13);
            }
            else {
              uVar7 = 0;
            }
            puVar5 = (undefined4 *)func_0x0c2fdb50(uVar7);
            if (puVar5 == (undefined4 *)0x0) {
              if ((uVar9 != 0) || (iVar13 != -1)) goto LAB_0c2f0e20;
              iVar3 = -0xc;
              goto LAB_0c2f0dac;
            }
          }
          else {
            puVar5 = (undefined4 *)func_0x0c06486a(iVar11 + 0x98);
            if (*(int *)(puVar5[3] + 8) == 0) {
              uVar7 = 0x591;
              goto LAB_0c2f0e16;
            }
          }
          puVar5[1] = 0xffffffff;
          *(undefined1 *)((int)puVar5 + 10) = 0;
          uVar10 = *(uint *)(puVar5[3] + 8);
          if (uVar4 < uVar10 + uStack_38) {
            uStack_38 = uVar4 - uVar10;
          }
          uVar4 = func_0x0c07200c(puVar5[3],iStack_40,uStack_38,uVar10,1,0);
          if (uVar4 != 0xfffffff4) {
            if (uStack_38 != uVar4) {
              uVar7 = 0x5e1;
              goto LAB_0c2f0e16;
            }
            if (0 < (int)uStack_38) goto LAB_0c2f0fea;
            if (*(int *)(puVar5[3] + 8) == 0) goto LAB_0c2f0f74;
LAB_0c2f0f24:
            if (*(short *)(puVar5 + 2) != 0) {
              uVar7 = 0x5ed;
              goto LAB_0c2f0e16;
            }
            *puVar5 = 0;
            if (*(int *)(iVar11 + 0x98) == 0) {
              *(undefined4 **)(iVar11 + 0x98) = puVar5;
            }
            else {
              **(undefined4 **)(iVar11 + 0x9c) = puVar5;
            }
            *(undefined4 **)(iVar11 + 0x9c) = puVar5;
LAB_0c2f0f40:
            if ((uVar9 != 0) ||
               ((iVar13 != -1 && (iVar3 = func_0x0c2f6f42(uVar2,uVar6,iVar13), iVar3 == 0))))
            goto LAB_0c2f0e20;
            uVar7 = func_0x0c2f6f42(uVar2,uVar6);
            iVar3 = func_0x0c2fbfe0(1,uVar7);
            if (iVar3 != 0) {
              func_0x0c072184();
            }
            goto LAB_0c2f0de8;
          }
          uVar4 = *(uint *)(puVar5[3] + 8);
          if (uVar4 == 0) {
LAB_0c2f0f74:
            func_0x0c2fadbc(puVar5);
            goto LAB_0c2f0f40;
          }
          if (uVar4 < uVar10) {
            uVar7 = 0x5cd;
            goto LAB_0c2f0e16;
          }
          uVar4 = uVar4 - uVar10;
          if ((int)uVar4 < 0) {
            uVar7 = 0x5d8;
            goto LAB_0c2f0e16;
          }
          if (uVar4 == 0) goto LAB_0c2f0f24;
LAB_0c2f0fea:
          *puVar5 = 0;
          if (*(int *)(iVar11 + 0x98) == 0) {
            *(undefined4 **)(iVar11 + 0x98) = puVar5;
          }
          else {
            **(undefined4 **)(iVar11 + 0x9c) = puVar5;
          }
          *(undefined4 **)(iVar11 + 0x9c) = puVar5;
          func_0x0c428c74(iVar11);
          func_0x0c2f76e4();
          if (uStack_3c < uVar4) {
            uVar7 = 0x633;
          }
          else {
            if (uVar4 <= uStack_38) goto LAB_0c2f0fa2;
            uVar7 = 0x634;
          }
LAB_0c2f0e16:
          func_0x0c064b8a(0x2c6ede42,uVar7,0);
        }
        if (uVar9 == 0) goto LAB_0c2f0e26;
        goto LAB_0c2f0e20;
      }
      iVar3 = -0x6b;
LAB_0c2f0dac:
      func_0x0c2f76e4();
      if (iVar12 != 0) {
        return iVar12;
      }
      return iVar3;
    }
  }
  return -0x6b;
LAB_0c2f0fa2:
  iVar12 = iVar12 + uVar4;
  iStack_40 = iStack_40 + uVar4;
  uStack_3c = uStack_3c - uVar4;
  goto LAB_0c2f0d54;
LAB_0c2f0e26:
  func_0x0c2f6f42(uVar2,uVar6,iVar13);
  iVar3 = func_0x0c2fd564(iVar11 + 0x7c,0);
  if (iVar3 < 0) {
    if (iVar3 == -0x6e) {
LAB_0c2f0e20:
      iVar3 = -0xb;
    }
    goto LAB_0c2f0dac;
  }
  goto LAB_0c2f0dd0;
}


