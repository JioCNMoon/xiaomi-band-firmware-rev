//  @ 0xc3e027c  (thumb)

undefined4 * FUN_0c3e027c(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  int in_r3;
  uint uVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  int unaff_r7;
  uint uVar13;
  undefined4 unaff_r9;
  undefined4 *unaff_r10;
  
  bVar2 = *(byte *)(in_r3 + 3) >> 4;
  if (0x6f < *(byte *)(in_r3 + 3)) {
    func_0x0c06b0e8(3,0x2c756769,0x2c69dc67,0x2c7582af);
    goto LAB_0c3e0296;
  }
  unaff_r10 = (undefined4 *)func_0x0c07112c(0x44);
  if (unaff_r10 == (undefined4 *)0x0) {
    uVar5 = 0x2c75679a;
  }
  else {
    func_0x0c4349c0();
    *unaff_r10 = unaff_r9;
    puVar6 = *(undefined2 **)(unaff_r7 + 8);
    unaff_r10[1] = *(undefined4 *)(unaff_r7 + 4);
    *(undefined2 *)(unaff_r10 + 2) = *puVar6;
    *(byte *)((int)unaff_r10 + 10) =
         *(byte *)((int)unaff_r10 + 10) & 0xf | (byte)((*(byte *)(puVar6 + 1) & 0xf) << 4);
    *(byte *)((int)unaff_r10 + 10) =
         *(byte *)((int)unaff_r10 + 10) & 0xf0 | *(byte *)(puVar6 + 1) >> 4;
    *(byte *)((int)unaff_r10 + 0xb) =
         *(byte *)((int)unaff_r10 + 0xb) & 0xfc | *(byte *)((int)puVar6 + 3) & 3;
    bVar1 = *(byte *)((int)unaff_r10 + 0xb);
    bVar3 = (byte)((*(byte *)((int)puVar6 + 3) >> 2 & 1) << 2);
    *(byte *)((int)unaff_r10 + 0xb) = bVar1 & 0xfb | bVar3;
    *(byte *)((int)unaff_r10 + 0xb) =
         *(byte *)((int)puVar6 + 3) & 8 | bVar2 << 4 | bVar1 & 3 | bVar3;
    *(byte *)(unaff_r10 + 3) = *(byte *)(unaff_r10 + 3) & 0xfe | (byte)puVar6[2] & 1;
    *(ushort *)(unaff_r10 + 3) =
         *(ushort *)(unaff_r10 + 3) & 0xfe01 | (ushort)(((ushort)puVar6[2] >> 1 & 0xff) << 1);
    *(undefined2 *)((int)unaff_r10 + 0xe) = puVar6[3];
    iVar4 = (**(code **)((uint)bVar2 * 4 + 0x2c7592d8))();
    if (-1 < iVar4) {
      if (bVar2 != 2) goto LAB_0c3e0392;
      iVar9 = *(int *)(unaff_r7 + 8);
      iVar4 = FUN_0c3dc41c();
      if (iVar4 == 0) {
        uVar5 = 0x2c754f1a;
LAB_0c3e038c:
        func_0x0c06b0e8(3,uVar5,0x2c69dc67,0x2c758cde);
      }
      else {
        uVar13 = (uint)*(byte *)(iVar4 + 1);
        func_0x0c070790();
        uVar7 = (uint)*(byte *)(unaff_r10 + 5);
        if ((uVar7 & 3) == 3) {
          puVar6 = (undefined2 *)func_0x0c07112c(uVar13 << 3);
          if (puVar6 == (undefined2 *)0x0) {
LAB_0c3e03d2:
            uVar5 = 0x2c7521e9;
            goto LAB_0c3e038c;
          }
          uVar7 = 0;
          puVar8 = puVar6;
          puVar10 = (undefined2 *)(iVar9 + 0x10);
          while( true ) {
            if (uVar13 <= uVar7) break;
            uVar7 = uVar7 + 1;
            *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar10 + 2);
            *puVar8 = *puVar10;
            puVar8[1] = puVar10[1];
            puVar8 = puVar8 + 4;
            puVar10 = puVar10 + 4;
          }
        }
        else {
          uVar12 = uVar7 & 1;
          if ((*(byte *)(unaff_r10 + 5) & 1) == 0) {
            if (-1 < (int)(uVar7 << 0x1e)) goto LAB_0c3e0392;
            puVar6 = (undefined2 *)func_0x0c07112c(uVar13 << 2);
            if (puVar6 == (undefined2 *)0x0) goto LAB_0c3e03d2;
            puVar11 = (undefined4 *)(iVar9 + 0xc);
            for (; uVar12 < uVar13; uVar12 = uVar12 + 1) {
              puVar11 = puVar11 + 1;
              *(undefined4 *)(puVar6 + uVar12 * 2) = *puVar11;
            }
          }
          else {
            puVar6 = (undefined2 *)func_0x0c07112c(uVar13 << 2);
            if (puVar6 == (undefined2 *)0x0) goto LAB_0c3e03d2;
            puVar8 = (undefined2 *)(iVar9 + 0x10);
            for (uVar7 = 0; uVar7 < uVar13; uVar7 = uVar7 + 1) {
              puVar6[uVar7 * 2] = *puVar8;
              puVar6[uVar7 * 2 + 1] = puVar8[1];
              puVar8 = puVar8 + 2;
            }
          }
        }
        unaff_r10[6] = puVar6;
      }
LAB_0c3e0392:
      if (*(int *)(unaff_r7 + 8) == 0) {
        return unaff_r10;
      }
      func_0x0c070790();
      return unaff_r10;
    }
    uVar5 = 0x2c7567c2;
  }
  func_0x0c06b0e8(3,uVar5,0x2c69dc67,0x2c7582af);
LAB_0c3e0296:
  if (*(int *)(unaff_r7 + 8) != 0) {
    func_0x0c070790();
    *(undefined4 *)(unaff_r7 + 8) = 0;
  }
  if (unaff_r10 != (undefined4 *)0x0) {
    func_0x0c070790(unaff_r10);
    unaff_r10 = (undefined4 *)0x0;
  }
  return unaff_r10;
}


