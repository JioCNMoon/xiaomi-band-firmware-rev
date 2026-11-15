//  @ 0xc2f0f94  (thumb)

int FUN_0c2f0f94(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  int iVar7;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r10;
  undefined8 unaff_d8;
  
code_r0x0c2f0f94:
  if (*(uint *)(unaff_r7 + 0x10) < unaff_r8) {
    uVar3 = 0x634;
    goto LAB_0c2f0e16;
  }
  unaff_r6 = unaff_r6 + unaff_r8;
  *(uint *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + unaff_r8;
  *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) - unaff_r8;
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    func_0x0c46a920();
    if ((int)((uint)*(byte *)(unaff_r4 + 0x1d) << 0x19) < 0) {
      if (*(int *)(unaff_r4 + 0xf0) != 0) {
LAB_0c2f0db8:
        *(undefined2 *)(*(int *)(unaff_r4 + 0xf0) + 0x14) = 0x12d9;
        *(int *)(*(int *)(unaff_r4 + 0xf0) + 0x10) = unaff_r4;
        *(undefined **)(*(int *)(unaff_r4 + 0xf0) + 0xc) = &UNK_0c37adfd;
LAB_0c2f0dd0:
        uVar1 = func_0x0c2f72ae();
        if (uVar1 < *(uint *)(unaff_r4 + 0x78)) {
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0xc);
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),unaff_r4 + 0x98);
LAB_0c2f0de8:
          uVar5 = (uint)*(ushort *)(unaff_r4 + 0x62);
          uVar1 = uVar5 << 2;
          if (0x1ffff < uVar1) {
            uVar1 = 0x20000;
          }
          if (uVar5 < uVar1) {
            uVar1 = uVar5 * (uVar1 / uVar5);
          }
          if (uVar1 == 0) {
            uVar3 = 0x486;
            goto LAB_0c2f0e16;
          }
          iVar7 = *(int *)(unaff_r4 + 0x9c);
          if ((((iVar7 == 0) || ((*(uint *)(iVar7 + 8) & 0xffffff) != 0)) ||
              (uVar4 = *(uint *)(*(int *)(iVar7 + 0xc) + 8), uVar1 <= uVar4)) ||
             (uVar4 == uVar5 * (uVar4 / uVar5))) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              uVar3 = func_0x0c2f6f42();
            }
            else {
              uVar3 = 0;
            }
            puVar2 = (undefined4 *)func_0x0c2fdb50(uVar3);
            if (puVar2 == (undefined4 *)0x0) {
              if ((*(int *)(unaff_r7 + 0x14) != 0) || (unaff_r10 != -1)) goto LAB_0c2f0e20;
              iVar7 = -0xc;
              goto LAB_0c2f0dac;
            }
          }
          else {
            puVar2 = (undefined4 *)func_0x0c06486a(unaff_r4 + 0x98);
            if (*(int *)(puVar2[3] + 8) == 0) {
              uVar3 = 0x591;
              goto LAB_0c2f0e16;
            }
          }
          puVar2[1] = 0xffffffff;
          iVar7 = puVar2[3];
          *(undefined1 *)((int)puVar2 + 10) = 0;
          iVar6 = *(int *)(iVar7 + 8);
          uVar4 = iVar6 + *(int *)(unaff_r7 + 0x10);
          uVar5 = uVar4;
          if (uVar1 < uVar4) {
            uVar5 = uVar1 - iVar6;
          }
          if (uVar1 < uVar4) {
            *(uint *)(unaff_r7 + 0x10) = uVar5;
          }
          *(int *)(unaff_r7 + 4) = iVar6;
          unaff_r8 = func_0x0c07200c(iVar7,*(undefined4 *)(unaff_r7 + 8),
                                     *(undefined4 *)(unaff_r7 + 0x10));
          if (unaff_r8 != 0xfffffff4) {
            if (*(uint *)(unaff_r7 + 0x10) != unaff_r8) {
              uVar3 = 0x5e1;
              goto LAB_0c2f0e16;
            }
            if (0 < *(int *)(unaff_r7 + 0x10)) goto LAB_0c2f0fea;
            if (*(int *)(puVar2[3] + 8) == 0) goto LAB_0c2f0f74;
LAB_0c2f0f24:
            if (*(short *)(puVar2 + 2) != 0) {
              uVar3 = 0x5ed;
              goto LAB_0c2f0e16;
            }
            *puVar2 = 0;
            if (*(int *)(unaff_r4 + 0x98) == 0) {
              *(undefined4 **)(unaff_r4 + 0x98) = puVar2;
            }
            else {
              **(undefined4 **)(unaff_r4 + 0x9c) = puVar2;
            }
            *(undefined4 **)(unaff_r4 + 0x9c) = puVar2;
LAB_0c2f0f40:
            if ((*(int *)(unaff_r7 + 0x14) != 0) ||
               ((unaff_r10 != -1 && (iVar7 = func_0x0c2f6f42(), iVar7 == 0)))) goto LAB_0c2f0e20;
            uVar3 = func_0x0c2f6f42();
            iVar7 = func_0x0c2fbfe0(1,uVar3);
            if (iVar7 != 0) {
              func_0x0c072184();
            }
            goto LAB_0c2f0de8;
          }
          uVar1 = *(uint *)(puVar2[3] + 8);
          if (uVar1 == 0) {
LAB_0c2f0f74:
            func_0x0c2fadbc(puVar2);
            goto LAB_0c2f0f40;
          }
          if (uVar1 < *(uint *)(unaff_r7 + 4)) {
            uVar3 = 0x5cd;
            goto LAB_0c2f0e16;
          }
          unaff_r8 = uVar1 - *(uint *)(unaff_r7 + 4);
          if ((int)unaff_r8 < 0) {
            uVar3 = 0x5d8;
            goto LAB_0c2f0e16;
          }
          if (unaff_r8 == 0) goto LAB_0c2f0f24;
LAB_0c2f0fea:
          *puVar2 = 0;
          if (*(int *)(unaff_r4 + 0x98) == 0) {
            *(undefined4 **)(unaff_r4 + 0x98) = puVar2;
          }
          else {
            **(undefined4 **)(unaff_r4 + 0x9c) = puVar2;
          }
          *(undefined4 **)(unaff_r4 + 0x9c) = puVar2;
          func_0x0c428c74();
          func_0x0c2f76e4();
          if (unaff_r8 <= *(uint *)(unaff_r7 + 0xc)) goto code_r0x0c2f0f94;
          uVar3 = 0x633;
LAB_0c2f0e16:
          func_0x0c064b8a(0x2c6ede42,uVar3,0);
        }
        if (*(int *)(unaff_r7 + 0x14) == 0) goto LAB_0c2f0e26;
        goto LAB_0c2f0e20;
      }
      iVar7 = func_0x0c2f7a88(*(undefined4 *)(unaff_r4 + 0x90),unaff_r4 + 8,unaff_r4 + 0xc);
      *(int *)(unaff_r4 + 0xf0) = iVar7;
      if (iVar7 != 0) goto LAB_0c2f0db8;
      iVar7 = *(int *)(unaff_r7 + 0x14) + -0xc;
    }
    else {
      iVar7 = -0x6b;
    }
LAB_0c2f0dac:
    func_0x0c2f76e4();
    if (unaff_r6 == 0) {
      unaff_r6 = iVar7;
    }
  }
  return unaff_r6;
LAB_0c2f0e26:
  func_0x0c2f6f42();
  iVar7 = func_0x0c2fd564((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(unaff_r7 + 0x14));
  if (iVar7 < 0) {
    if (iVar7 == -0x6e) {
LAB_0c2f0e20:
      iVar7 = -0xb;
    }
    goto LAB_0c2f0dac;
  }
  goto LAB_0c2f0dd0;
}


