//  @ 0xc3e0208  (thumb)

int * FUN_0c3e0208(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int *piVar8;
  uint uVar9;
  undefined2 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int iStack_2c;
  undefined2 *puStack_28;
  undefined1 auStack_24 [4];
  
  puStack_28 = (undefined2 *)0x0;
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c754efa,0x2c69dc67,0x2c7582af);
    return (int *)0x0;
  }
  if ((uint)(param_3 << 4) >> 0x1c != 7) {
    func_0x0c06b0e8(3,0x2c756663,0x2c69dc67,0x2c7582af,param_3);
    return (int *)0x0;
  }
  piVar14 = &iStack_2c;
  uVar4 = func_0x0c41e20c();
  iVar5 = FUN_0c3dfc4c(&puStack_28,7,uVar4);
  if (iVar5 == 0) {
    func_0x0c06b0e8(3,0x2c756542,0x2c69dc67,0x2c7582af);
    return (int *)0x0;
  }
  bVar2 = *(byte *)((int)puStack_28 + 3) >> 4;
  uVar9 = (uint)bVar2;
  if (0x6f < *(byte *)((int)puStack_28 + 3)) {
    func_0x0c06b0e8(3,0x2c756769,0x2c69dc67,0x2c7582af,uVar9);
    piVar8 = (int *)0x0;
    goto LAB_0c3e0296;
  }
  piVar8 = (int *)func_0x0c07112c(0x44);
  if (piVar8 == (int *)0x0) {
    uVar4 = 0x2c75679a;
  }
  else {
    func_0x0c4349c0(piVar8,0,0x44);
    *piVar8 = param_3;
    piVar8[1] = iStack_2c;
    *(undefined2 *)(piVar8 + 2) = *puStack_28;
    *(byte *)((int)piVar8 + 10) =
         *(byte *)((int)piVar8 + 10) & 0xf | (byte)((*(byte *)(puStack_28 + 1) & 0xf) << 4);
    *(byte *)((int)piVar8 + 10) =
         *(byte *)((int)piVar8 + 10) & 0xf0 | *(byte *)(puStack_28 + 1) >> 4;
    *(byte *)((int)piVar8 + 0xb) =
         *(byte *)((int)piVar8 + 0xb) & 0xfc | *(byte *)((int)puStack_28 + 3) & 3;
    bVar1 = *(byte *)((int)piVar8 + 0xb);
    bVar3 = (byte)((*(byte *)((int)puStack_28 + 3) >> 2 & 1) << 2);
    *(byte *)((int)piVar8 + 0xb) = bVar1 & 0xfb | bVar3;
    *(byte *)((int)piVar8 + 0xb) =
         *(byte *)((int)puStack_28 + 3) & 8 | bVar2 << 4 | bVar1 & 3 | bVar3;
    *(byte *)(piVar8 + 3) = *(byte *)(piVar8 + 3) & 0xfe | (byte)puStack_28[2] & 1;
    *(ushort *)(piVar8 + 3) =
         *(ushort *)(piVar8 + 3) & 0xfe01 | (ushort)(((ushort)puStack_28[2] >> 1 & 0xff) << 1);
    *(undefined2 *)((int)piVar8 + 0xe) = puStack_28[3];
    iVar5 = (**(code **)(uVar9 * 4 + 0x2c7592d8))(param_1,param_2,puStack_28 + 4,piVar8 + 4,piVar14)
    ;
    puVar10 = puStack_28;
    if (-1 < iVar5) {
      if (uVar9 != 2) goto LAB_0c3e0392;
      uVar9 = piVar8[4];
      if (uVar9 != 0) {
        uVar9 = uVar9 | (bRam200d6ce8 & 0xf) << 0x13;
      }
      iVar5 = FUN_0c3dc41c(param_1,param_2,uVar9,auStack_24);
      if (iVar5 == 0) {
        uVar4 = 0x2c754f1a;
LAB_0c3e038c:
        func_0x0c06b0e8(3,uVar4,0x2c69dc67,0x2c758cde);
      }
      else {
        uVar13 = (uint)*(byte *)(iVar5 + 1);
        func_0x0c070790();
        uVar9 = (uint)*(byte *)(piVar8 + 5);
        if ((uVar9 & 3) == 3) {
          puVar6 = (undefined2 *)func_0x0c07112c(uVar13 << 3);
          if (puVar6 == (undefined2 *)0x0) {
LAB_0c3e03d2:
            uVar4 = 0x2c7521e9;
            goto LAB_0c3e038c;
          }
          uVar9 = 0;
          puVar7 = puVar6;
          puVar10 = puVar10 + 8;
          while( true ) {
            if (uVar13 <= uVar9) break;
            uVar9 = uVar9 + 1;
            *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(puVar10 + 2);
            *puVar7 = *puVar10;
            puVar7[1] = puVar10[1];
            puVar7 = puVar7 + 4;
            puVar10 = puVar10 + 4;
          }
        }
        else {
          uVar12 = uVar9 & 1;
          if ((*(byte *)(piVar8 + 5) & 1) == 0) {
            if (-1 < (int)(uVar9 << 0x1e)) goto LAB_0c3e0392;
            puVar6 = (undefined2 *)func_0x0c07112c(uVar13 << 2);
            if (puVar6 == (undefined2 *)0x0) goto LAB_0c3e03d2;
            puVar11 = (undefined4 *)(puVar10 + 6);
            for (; uVar12 < uVar13; uVar12 = uVar12 + 1) {
              puVar11 = puVar11 + 1;
              *(undefined4 *)(puVar6 + uVar12 * 2) = *puVar11;
            }
          }
          else {
            puVar6 = (undefined2 *)func_0x0c07112c(uVar13 << 2);
            if (puVar6 == (undefined2 *)0x0) goto LAB_0c3e03d2;
            puVar10 = puVar10 + 8;
            for (uVar9 = 0; uVar9 < uVar13; uVar9 = uVar9 + 1) {
              puVar6[uVar9 * 2] = *puVar10;
              puVar6[uVar9 * 2 + 1] = puVar10[1];
              puVar10 = puVar10 + 2;
            }
          }
        }
        piVar8[6] = (int)puVar6;
      }
LAB_0c3e0392:
      if (puStack_28 != (undefined2 *)0x0) {
        func_0x0c070790();
        return piVar8;
      }
      return piVar8;
    }
    uVar4 = 0x2c7567c2;
  }
  func_0x0c06b0e8(3,uVar4,0x2c69dc67,0x2c7582af);
LAB_0c3e0296:
  if (puStack_28 != (undefined2 *)0x0) {
    func_0x0c070790();
    puStack_28 = (undefined2 *)0x0;
  }
  if (piVar8 != (int *)0x0) {
    func_0x0c070790(piVar8);
    return (int *)0x0;
  }
  return (int *)0x0;
}


