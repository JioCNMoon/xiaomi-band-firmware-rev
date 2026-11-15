//  @ 0xc31e1d8  (thumb)

void FUN_0c31e1d8(void)

{
  ushort uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  ushort *puVar10;
  
  puVar2 = (uint *)func_0x0c071170();
  func_0x0c4349c0(puVar2,*(undefined4 *)(unaff_r7 + 4),0x24);
  puVar7 = *(uint **)(unaff_r7 + 0x18);
  if ((puVar7 < *(uint **)(unaff_r7 + 0x1c)) && (5 < (int)*(uint **)(unaff_r7 + 0x1c) - (int)puVar7)
     ) {
    uVar8 = *puVar7;
    *puVar2 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
              uVar8 >> 0x18;
    iVar9 = *(int *)(unaff_r7 + 0x18);
    *(int *)(unaff_r7 + 0x18) = iVar9 + 4;
    uVar8 = (*(ushort *)(iVar9 + 4) & 0xff) << 8 | (uint)(*(ushort *)(iVar9 + 4) >> 8);
    *(short *)(puVar2 + 1) = (short)uVar8;
    if (uVar8 < 7) {
      unaff_r4 = 3;
    }
    else {
      *(int *)(unaff_r7 + 0x18) = iVar9 + 6;
      unaff_r4 = func_0x0c317c68(unaff_r7 + 0x18,puVar2 + 2);
      if (unaff_r4 == 0) {
        unaff_r4 = func_0x0c317636(unaff_r7 + 0x18,puVar2 + 4);
        if (unaff_r4 == 0) {
          *(undefined2 *)(unaff_r7 + 0x14) = 0;
          *(undefined2 *)(unaff_r7 + 0x16) = 0;
          puVar3 = (undefined4 *)func_0x0c3181dc(*puVar2);
          if (puVar3 == (undefined4 *)0x0) {
            *(undefined2 *)(unaff_r7 + 0x16) = 2;
            puVar4 = (ushort *)0x0;
          }
          else {
            puVar4 = (ushort *)func_0x0c071170(0x20);
            puVar10 = puVar4 + 6;
            func_0x0c4349c0(puVar4,0,0x20);
            func_0x0c4349f0(puVar10,puVar2 + 4,0x11);
            uVar8 = puVar2[2];
            while (uVar8 != 0) {
              uVar5 = *puVar3;
              *(uint *)(unaff_r7 + 4) = uVar8;
              func_0x0c46a32c(uVar8,uVar5,puVar4 + 2);
              uVar8 = *(uint *)(*(int *)(unaff_r7 + 4) + -8);
            }
            uVar5 = func_0x0c46a386(*(undefined4 *)(puVar4 + 2));
            uVar1 = func_0x0c317498(puVar10,unaff_r7 + 0x16,*(short *)(unaff_r5 + 0x1e) + -8,0);
            *puVar4 = uVar1;
            if (*(short *)(unaff_r7 + 0x16) == 0) {
              *(undefined2 *)(unaff_r7 + 0x20) = *(undefined2 *)(unaff_r7 + 0x14);
              puVar6 = (undefined1 *)
                       func_0x0c317bb6(5,*(undefined2 *)(unaff_r5 + 0x22),
                                       uVar1 + (byte)puVar4[6] + 3);
              *puVar6 = (char)(*puVar4 >> 8);
              puVar6[1] = (char)*puVar4;
              *(undefined1 **)(unaff_r7 + 0x28) = puVar6 + 2;
              *(undefined1 **)(unaff_r7 + 0x2c) = puVar6 + 2 + *puVar4;
              func_0x0c31a2ce(unaff_r7 + 0x28,uVar5,unaff_r7 + 0x20);
              for (iVar9 = *(int *)(puVar4 + 2); iVar9 != 0; iVar9 = *(int *)(iVar9 + -4)) {
                func_0x0c31767a(unaff_r7 + 0x28,iVar9,unaff_r7 + 0x20);
              }
              func_0x0c317622(*(undefined4 *)(unaff_r7 + 0x28),puVar10);
              func_0x0c46a3a0(puVar6,*(undefined2 *)(unaff_r5 + 0x1c));
              func_0x0c30e9e6(puVar4 + 2);
              func_0x0c070790(puVar4);
            }
          }
          if ((*(short *)(unaff_r7 + 0x16) != 0) && (puVar4 != (ushort *)0x0)) {
            func_0x0c30e9e6(puVar4 + 2);
            func_0x0c070790(puVar4);
          }
          unaff_r4 = (uint)*(ushort *)(unaff_r7 + 0x16);
        }
      }
    }
  }
  func_0x0c30e936(puVar2 + 2);
  func_0x0c070790(puVar2);
  if ((unaff_r4 != 0) && (*(int *)(unaff_r5 + 0x14) == 0)) {
    puVar6 = (undefined1 *)func_0x0c317bb6(1,*(undefined4 *)(unaff_r7 + 8),2);
    *puVar6 = (char)(unaff_r4 >> 8);
    puVar6[1] = (char)unaff_r4;
    func_0x0c46a3a0(puVar6,*(undefined2 *)(unaff_r5 + 0x1c));
  }
  func_0x0c070790(*(undefined4 *)(unaff_r7 + 0xc));
  return;
}


