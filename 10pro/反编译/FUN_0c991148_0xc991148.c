// FUN_0c991148 @ 0xc991148  (thumb)

void FUN_0c991148(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r4;
  uint unaff_r5;
  uint uVar6;
  int unaff_r7;
  byte *unaff_r10;
  int unaff_r11;
  int iVar7;
  bool bVar8;
  uint uStack00000004;
  
  do {
    *(int *)(unaff_r4 + 0x7c) = param_1;
    while( true ) {
      uStack00000004 = unaff_r5;
      iVar2 = FUN_0c12a8bc(param_1,*(undefined2 *)(unaff_r4 + 0x80));
      if ((int)(*(ushort *)(unaff_r4 + 0x80) - 1) <= iVar2) break;
      iVar2 = unaff_r11;
      if ((*(int *)(unaff_r4 + 0x7c) != 0) &&
         (iVar3 = func_0x0ca00420(*(int *)(unaff_r4 + 0x7c),*(undefined4 *)(unaff_r7 + 8)),
         iVar3 == 1)) {
        uVar4 = (uint)*(ushort *)(unaff_r7 + 0x20);
        iVar3 = *(int *)(unaff_r7 + 0x14) + -1;
        bVar8 = iVar3 != unaff_r11;
        if (bVar8) {
          iVar3 = *(int *)(unaff_r7 + 4);
        }
        if (bVar8) {
          uVar4 = uVar4 + iVar3;
        }
        *(uint *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + uVar4;
        uVar4 = *(uint *)(unaff_r7 + 0xc);
        if ((int)*(uint *)(unaff_r7 + 0xc) < (int)(uint)*(ushort *)(unaff_r7 + 0x22)) {
          uVar4 = (uint)*(ushort *)(unaff_r7 + 0x22);
        }
        *(uint *)(unaff_r7 + 0xc) = uVar4;
      }
      do {
        unaff_r11 = iVar2 + 1;
        if (*(int *)(unaff_r7 + 0x14) == unaff_r11) {
          iVar3 = *(int *)(unaff_r7 + 0xc);
          iVar7 = *(int *)(unaff_r7 + 0x10);
          goto LAB_0c9911ac;
        }
        unaff_r10 = unaff_r10 + 1;
        unaff_r5 = (uint)*unaff_r10;
        if (*(int *)(unaff_r4 + 0x38) == 0) {
          iVar2 = iVar2 + 2;
          iVar3 = *(int *)(unaff_r7 + 0xc);
          iVar7 = *(int *)(unaff_r7 + 0x10);
          if (*(int *)(unaff_r7 + 0x14) != iVar2) {
            do {
              iVar2 = iVar2 + 1;
            } while (iVar2 < *(int *)(unaff_r7 + 0x14));
          }
LAB_0c9911ac:
          uVar4 = *(uint *)(unaff_r4 + 0xa0);
          *(int *)(unaff_r4 + 0x94) = iVar7;
          *(int *)(unaff_r4 + 0x98) = iVar3;
          uVar6 = *(uint *)(unaff_r4 + 0xa4);
          if (((uVar4 & 0x60000000) == 0x20000000) &&
             (uVar5 = uVar4 & 0x9fffffff, (int)uVar5 < 0x7d1)) {
            if (1000 < (int)uVar5) {
              uVar5 = 1000 - uVar5;
            }
            uVar4 = (int)(uVar5 * iVar7) / 100;
          }
          if (((uVar6 & 0x60000000) == 0x20000000) &&
             (uVar5 = uVar6 & 0x9fffffff, (int)uVar5 < 0x7d1)) {
            if (1000 < (int)uVar5) {
              uVar5 = 1000 - uVar5;
            }
            uVar6 = (int)(iVar3 * uVar5) / 100;
          }
          uStack00000004 = (uint)*(ushort *)(unaff_r4 + 0xa8);
          *(uint *)(unaff_r7 + 0x1c) = uVar4;
          uVar1 = *(undefined2 *)(unaff_r4 + 0x9c);
          *(uint *)(unaff_r7 + 0x20) = uVar6;
          func_0x0ca00478(unaff_r4 + 0x84,iVar7,iVar3,uVar1);
          return;
        }
        param_1 = *(int *)(unaff_r4 + 0x7c);
        iVar2 = unaff_r11;
      } while (param_1 == 0);
    }
    *(ushort *)(unaff_r4 + 0x80) = *(ushort *)(unaff_r4 + 0x80) << 1;
    param_1 = func_0x0ca00f98(*(undefined4 *)(unaff_r4 + 0x7c));
  } while( true );
}


