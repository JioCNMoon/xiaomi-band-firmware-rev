// maxHeight @ 0xc9d1586  (FUN_0c3a2658)

int maxHeight(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int unaff_r4;
  undefined4 uVar10;
  undefined4 unaff_r5;
  int iVar11;
  int iVar12;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  undefined4 uVar13;
  undefined4 uVar14;
  
  while( true ) {
    if (unaff_r11 < 0x401) {
      if (unaff_r11 == 0) {
        *(undefined4 *)(unaff_r10 + 0x10) = 0;
      }
      else {
        puVar1 = (undefined4 *)func_0x0c4061cc(unaff_r11 * 0xc);
        if (puVar1 == (undefined4 *)0x0) {
          func_0x0c130d20(3,0x2ccb3a7c,0x2cb8991c,0x2cdbe9fc,param_2);
          *(undefined4 *)(unaff_r10 + 0x10) = 0;
        }
        else {
          puVar2 = (undefined4 *)
                   flexBasis(*(undefined4 *)(unaff_r7 + 0x14),unaff_r5,unaff_r11 * 0x10);
          if (puVar2 == (undefined4 *)0x0) {
            func_0x0c138ff8(puVar1);
            func_0x0c130d20(3,0x2ccb3aa0,0x2cb8991c,0x2cdbe9fc);
            *(undefined4 *)(unaff_r10 + 0x10) = 0;
          }
          else {
            puVar3 = puVar1;
            puVar6 = puVar2;
            do {
              puVar7 = puVar6 + 4;
              *puVar3 = *puVar6;
              puVar3[1] = puVar6[2];
              puVar3[2] = puVar6[3];
              puVar3 = puVar3 + 3;
              puVar6 = puVar7;
            } while (puVar2 + unaff_r11 * 4 != puVar7);
            func_0x0c138ff8(puVar2);
            *(uint *)(unaff_r10 + 0xc) = unaff_r11;
            *(undefined4 **)(unaff_r10 + 0x10) = puVar1;
          }
        }
      }
    }
    else {
      param_2 = unaff_r4;
      func_0x0c130d20(3,0x2ccb3a50,0x2cb8991c,0x2cdbea24,unaff_r4,unaff_r11);
    }
    unaff_r4 = unaff_r4 + 1;
    unaff_r10 = unaff_r10 + 8;
    if (unaff_r4 == 0xc) break;
    unaff_r11 = *(uint *)(unaff_r9 + 0x10);
    unaff_r5 = *(undefined4 *)(unaff_r9 + 0x14);
    unaff_r9 = unaff_r9 + 8;
  }
  iVar12 = *(int *)(unaff_r7 + 4);
  uVar10 = *(undefined4 *)(unaff_r7 + 8);
  iVar11 = *(int *)(unaff_r7 + 0xc);
  iVar4 = func_0x0c9d1368(*(undefined4 *)(unaff_r7 + 0x14),iVar12 + 0xc,0);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar12 + 0x6c) = *(undefined4 *)(iVar4 + 8);
    func_0x0c138ff8();
  }
  puVar1 = *(undefined4 **)(unaff_r7 + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c138ff8(uVar10);
  }
  else {
    puVar2 = (undefined4 *)(iVar12 + 0x70);
    puVar3 = puVar1 + 0x10;
    do {
      uVar14 = *puVar1;
      uVar13 = puVar1[1];
      uVar5 = puVar1[2];
      uVar8 = puVar1[3];
      puVar1 = puVar1 + 4;
      *puVar2 = uVar14;
      puVar2[1] = uVar13;
      puVar2[2] = uVar5;
      puVar2[3] = uVar8;
      puVar2 = puVar2 + 4;
    } while (puVar1 != puVar3);
    iVar4 = *(int *)(unaff_r7 + 0x10);
    *(undefined4 *)(iVar12 + 0xb0) = *(undefined4 *)(iVar4 + 0x40);
    *(uint *)(iVar12 + 0xb4) = *(byte *)(iVar4 + 0x44) & 3;
    uVar9 = ((uint)*(ushort *)(iVar4 + 0x44) << 0x16) >> 0x18;
    *(uint *)(iVar12 + 0xb8) = uVar9;
    if (uVar9 != 0) {
      iVar4 = func_0x0c4061cc(*(ushort *)(iVar4 + 0x44) & 0x3fc);
      if (iVar4 == 0) {
        func_0x0c130d20(3,0x2ccb3ad0,0x2cb8991c,0x2cdbea24);
        func_0x0c138ff8(uVar10);
        func_0x0c138ff8(*(undefined4 *)(unaff_r7 + 0x10));
        if (iVar11 != 0) {
          func_0x0c138ff8(iVar11);
        }
        func_0x0c138ff8(iVar12);
        return 0;
      }
      func_0x0ca01220(iVar4,iVar11,*(ushort *)(*(int *)(unaff_r7 + 0x10) + 0x44) & 0x3fc);
      *(int *)(iVar12 + 0xbc) = iVar4;
      func_0x0c138ff8(uVar10);
      func_0x0c138ff8(*(undefined4 *)(unaff_r7 + 0x10));
      goto LAB_0c9d1682;
    }
    func_0x0c138ff8(uVar10);
    func_0x0c138ff8(*(undefined4 *)(unaff_r7 + 0x10));
  }
  if (iVar11 == 0) {
    return iVar12;
  }
LAB_0c9d1682:
  func_0x0c138ff8(iVar11);
  return iVar12;
}


