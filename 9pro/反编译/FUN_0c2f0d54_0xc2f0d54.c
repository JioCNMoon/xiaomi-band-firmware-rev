//  @ 0xc2f0d54  (thumb)

int FUN_0c2f0d54(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  undefined8 unaff_d8;
  
code_r0x0c2f0d54:
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    func_0x0c46a920();
    if ((int)((uint)*(byte *)(unaff_r4 + 0x1d) << 0x19) < 0) {
      if (*(int *)(unaff_r4 + 0xf0) != 0) {
LAB_0c2f0db8:
        *(undefined2 *)(*(int *)(unaff_r4 + 0xf0) + 0x14) = 0x12d9;
        *(int *)(*(int *)(unaff_r4 + 0xf0) + 0x10) = unaff_r4;
        *(undefined **)(*(int *)(unaff_r4 + 0xf0) + 0xc) = &UNK_0c37adfd;
LAB_0c2f0dd0:
        uVar2 = func_0x0c2f72ae();
        if (uVar2 < *(uint *)(unaff_r4 + 0x78)) {
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0xc);
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),unaff_r4 + 0x98);
LAB_0c2f0de8:
          uVar6 = (uint)*(ushort *)(unaff_r4 + 0x62);
          uVar2 = uVar6 << 2;
          if (0x1ffff < uVar2) {
            uVar2 = 0x20000;
          }
          if (uVar6 < uVar2) {
            uVar2 = uVar6 * (uVar2 / uVar6);
          }
          if (uVar2 == 0) {
            uVar4 = 0x486;
            goto LAB_0c2f0e16;
          }
          iVar1 = *(int *)(unaff_r4 + 0x9c);
          if ((((iVar1 == 0) || ((*(uint *)(iVar1 + 8) & 0xffffff) != 0)) ||
              (uVar5 = *(uint *)(*(int *)(iVar1 + 0xc) + 8), uVar2 <= uVar5)) ||
             (uVar5 == uVar6 * (uVar5 / uVar6))) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              uVar4 = func_0x0c2f6f42();
            }
            else {
              uVar4 = 0;
            }
            puVar3 = (undefined4 *)func_0x0c2fdb50(uVar4);
            if (puVar3 == (undefined4 *)0x0) {
              if ((*(int *)(unaff_r7 + 0x14) != 0) || (unaff_r10 != -1)) goto LAB_0c2f0e20;
              iVar1 = -0xc;
              goto LAB_0c2f0dac;
            }
          }
          else {
            puVar3 = (undefined4 *)func_0x0c06486a(unaff_r4 + 0x98);
            if (*(int *)(puVar3[3] + 8) == 0) {
              uVar4 = 0x591;
              goto LAB_0c2f0e16;
            }
          }
          puVar3[1] = 0xffffffff;
          iVar1 = puVar3[3];
          *(undefined1 *)((int)puVar3 + 10) = 0;
          iVar7 = *(int *)(iVar1 + 8);
          uVar5 = iVar7 + *(int *)(unaff_r7 + 0x10);
          uVar6 = uVar5;
          if (uVar2 < uVar5) {
            uVar6 = uVar2 - iVar7;
          }
          if (uVar2 < uVar5) {
            *(uint *)(unaff_r7 + 0x10) = uVar6;
          }
          *(int *)(unaff_r7 + 4) = iVar7;
          uVar2 = func_0x0c07200c(iVar1,*(undefined4 *)(unaff_r7 + 8),
                                  *(undefined4 *)(unaff_r7 + 0x10));
          if (uVar2 != 0xfffffff4) {
            if (*(uint *)(unaff_r7 + 0x10) != uVar2) {
              uVar4 = 0x5e1;
              goto LAB_0c2f0e16;
            }
            if (0 < *(int *)(unaff_r7 + 0x10)) goto LAB_0c2f0fea;
            if (*(int *)(puVar3[3] + 8) == 0) goto LAB_0c2f0f74;
LAB_0c2f0f24:
            if (*(short *)(puVar3 + 2) != 0) {
              uVar4 = 0x5ed;
              goto LAB_0c2f0e16;
            }
            *puVar3 = 0;
            if (*(int *)(unaff_r4 + 0x98) == 0) {
              *(undefined4 **)(unaff_r4 + 0x98) = puVar3;
            }
            else {
              **(undefined4 **)(unaff_r4 + 0x9c) = puVar3;
            }
            *(undefined4 **)(unaff_r4 + 0x9c) = puVar3;
LAB_0c2f0f40:
            if ((*(int *)(unaff_r7 + 0x14) != 0) ||
               ((unaff_r10 != -1 && (iVar1 = func_0x0c2f6f42(), iVar1 == 0)))) goto LAB_0c2f0e20;
            uVar4 = func_0x0c2f6f42();
            iVar1 = func_0x0c2fbfe0(1,uVar4);
            if (iVar1 != 0) {
              func_0x0c072184();
            }
            goto LAB_0c2f0de8;
          }
          uVar2 = *(uint *)(puVar3[3] + 8);
          if (uVar2 == 0) {
LAB_0c2f0f74:
            func_0x0c2fadbc(puVar3);
            goto LAB_0c2f0f40;
          }
          if (uVar2 < *(uint *)(unaff_r7 + 4)) {
            uVar4 = 0x5cd;
            goto LAB_0c2f0e16;
          }
          uVar2 = uVar2 - *(uint *)(unaff_r7 + 4);
          if ((int)uVar2 < 0) {
            uVar4 = 0x5d8;
            goto LAB_0c2f0e16;
          }
          if (uVar2 == 0) goto LAB_0c2f0f24;
LAB_0c2f0fea:
          *puVar3 = 0;
          if (*(int *)(unaff_r4 + 0x98) == 0) {
            *(undefined4 **)(unaff_r4 + 0x98) = puVar3;
          }
          else {
            **(undefined4 **)(unaff_r4 + 0x9c) = puVar3;
          }
          *(undefined4 **)(unaff_r4 + 0x9c) = puVar3;
          func_0x0c428c74();
          func_0x0c2f76e4();
          if (*(uint *)(unaff_r7 + 0xc) < uVar2) {
            uVar4 = 0x633;
          }
          else {
            if (uVar2 <= *(uint *)(unaff_r7 + 0x10)) goto LAB_0c2f0fa2;
            uVar4 = 0x634;
          }
LAB_0c2f0e16:
          func_0x0c064b8a(0x2c6ede42,uVar4,0);
        }
        if (*(int *)(unaff_r7 + 0x14) == 0) goto LAB_0c2f0e26;
        goto LAB_0c2f0e20;
      }
      iVar1 = func_0x0c2f7a88(*(undefined4 *)(unaff_r4 + 0x90),unaff_r4 + 8,unaff_r4 + 0xc);
      *(int *)(unaff_r4 + 0xf0) = iVar1;
      if (iVar1 != 0) goto LAB_0c2f0db8;
      iVar1 = *(int *)(unaff_r7 + 0x14) + -0xc;
    }
    else {
      iVar1 = -0x6b;
    }
LAB_0c2f0dac:
    func_0x0c2f76e4();
    if (unaff_r6 == 0) {
      unaff_r6 = iVar1;
    }
  }
  return unaff_r6;
LAB_0c2f0fa2:
  unaff_r6 = unaff_r6 + uVar2;
  *(uint *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + uVar2;
  *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) - uVar2;
  goto code_r0x0c2f0d54;
LAB_0c2f0e26:
  func_0x0c2f6f42();
  iVar1 = func_0x0c2fd564((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(unaff_r7 + 0x14));
  if (iVar1 < 0) {
    if (iVar1 == -0x6e) {
LAB_0c2f0e20:
      iVar1 = -0xb;
    }
    goto LAB_0c2f0dac;
  }
  goto LAB_0c2f0dd0;
}


