//  @ 0xc3dfeec  (thumb)

int * FUN_0c3dfeec(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint *puVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  int iStack_3c;
  byte *pbStack_38;
  uint uStack_34;
  uint uStack_30;
  uint *puStack_2c;
  
  if (param_2 == 0) {
    uVar7 = 0x2c754efa;
  }
  else {
    if ((uint)(param_3 << 4) >> 0x1c != 3) {
      func_0x0c06b0e8(3,0x2c756663,0x2c69dc67,0x2c75858f,param_3);
      return (int *)0x0;
    }
    piVar4 = &iStack_3c;
    uStack_34 = 0;
    uStack_30 = 0;
    puStack_2c = (uint *)0x0;
    pbStack_38 = (byte *)0x0;
    uVar7 = func_0x0c41e184();
    iVar2 = FUN_0c3dfc4c(&pbStack_38,3,uVar7);
    if (iVar2 != 0) {
      bVar10 = pbStack_38[1];
      puVar3 = (undefined4 *)func_0x0c07112c((uint)bVar10 << 3);
      if (puVar3 == (undefined4 *)0x0) {
        func_0x0c06b0e8(3,0x2c7566fd,0x2c69dc67,0x2c75858f,piVar4);
      }
      else {
        func_0x0c4349c0(puVar3,0,(uint)bVar10 << 3);
        uVar8 = ((uint)*(ushort *)(pbStack_38 + 2) << 0x1b) >> 0x1d;
        if ((((uint)*(ushort *)(pbStack_38 + 2) << 0x16) >> 0x18 & 6) == 0) {
          puVar11 = (uint *)(pbStack_38 + 0xc);
          if (*pbStack_38 < 0x11) {
            uVar9 = (uint)*(byte *)(*pbStack_38 + 0x2c7592a4);
          }
          else {
            uVar9 = 0;
          }
          uStack_34 = uVar9 & 0x1f | (*(ushort *)(pbStack_38 + 4) & 0x7ff) << 10 |
                      (uint)*(ushort *)(pbStack_38 + 6) << 0x15 | uStack_34 & 0x3e0;
          if (uVar8 == 1) {
            puVar12 = puVar11 + pbStack_38[1];
            bVar10 = 0;
            puVar13 = puVar3;
            for (iVar2 = 0; iVar2 < (int)(uint)pbStack_38[1]; iVar2 = iVar2 + 1) {
              uVar8 = *puVar11;
              puVar5 = (uint *)func_0x0c41e0ec(puVar12,uVar8 & 0xffffff);
              if (puVar5 == (uint *)0x0) goto LAB_0c3dffb2;
              uStack_30 = (puVar12[1] << 4) >> 8;
              puStack_2c = puVar5;
              pbVar6 = (byte *)func_0x0c2e6d14(&uStack_34);
              puVar11 = puVar11 + 1;
              if (pbVar6 == (byte *)0x0) {
                func_0x0c06b0e8(3,0x2c756722,0x2c69dc67,0x2c75858f);
                func_0x0c070790(puVar5);
                goto LAB_0c3dffb2;
              }
              bVar10 = *pbVar6;
              puVar13[1] = *(undefined4 *)(pbVar6 + 8);
              bVar10 = bVar10 & 0x1f;
              *puVar13 = *(undefined4 *)(pbVar6 + 4);
              func_0x0c2e6d02();
              func_0x0c070790(puVar5);
              puVar12 = (uint *)((int)puVar12 + (uVar8 & 0xffffff));
              puVar13 = puVar13 + 2;
            }
          }
          else {
            uVar8 = *(uint *)(pbStack_38 + 8) / (uint)pbStack_38[1];
            bVar10 = 0;
            puVar13 = puVar3;
            uStack_30 = uVar8;
            for (iVar2 = 0; iVar2 < (int)(uint)pbStack_38[1]; iVar2 = iVar2 + 1) {
              puStack_2c = puVar11;
              pbVar6 = (byte *)func_0x0c2e6d14(&uStack_34);
              if (pbVar6 == (byte *)0x0) {
                uVar7 = 0x2c756722;
                goto LAB_0c3e00be;
              }
              bVar10 = *pbVar6;
              puVar13[1] = *(undefined4 *)(pbVar6 + 8);
              bVar10 = bVar10 & 0x1f;
              *puVar13 = *(undefined4 *)(pbVar6 + 4);
              func_0x0c2e6d02();
              puVar11 = (uint *)((int)puVar11 + uVar8);
              puVar13 = puVar13 + 2;
            }
          }
          piVar4 = (int *)func_0x0c07112c(0x14);
          if (piVar4 != (int *)0x0) {
            func_0x0c4349c0(piVar4,0,0x14);
            *(byte *)(piVar4 + 2) = bVar10;
            *piVar4 = param_3;
            piVar4[1] = iStack_3c;
            *(byte *)((int)piVar4 + 9) = pbStack_38[1];
            *(byte *)((int)piVar4 + 10) =
                 *(byte *)((int)piVar4 + 10) & 0xfe | (byte)*(undefined2 *)(pbStack_38 + 2) & 1;
            *(undefined2 *)(piVar4 + 3) = *(undefined2 *)(pbStack_38 + 4);
            uVar1 = *(undefined2 *)(pbStack_38 + 6);
            piVar4[4] = (int)puVar3;
            *(undefined2 *)((int)piVar4 + 0xe) = uVar1;
            FUN_0c3dab78();
            return piVar4;
          }
          uVar7 = 0x2c756568;
LAB_0c3e00be:
          func_0x0c06b0e8(3,uVar7,0x2c69dc67,0x2c75858f);
        }
        else {
          func_0x0c06b0e8(3,0x2c754e00,0x2c69dc67,0x2c75858f,uVar8);
        }
LAB_0c3dffb2:
        for (iVar2 = 0; iVar2 < (int)(uint)pbStack_38[1]; iVar2 = iVar2 + 1) {
          if (puVar3[iVar2 * 2 + 1] != 0) {
            func_0x0c1e8abc();
          }
        }
        func_0x0c070790(puVar3);
      }
      func_0x0c070790(0);
      FUN_0c3dab78(pbStack_38);
      return (int *)0x0;
    }
    uVar7 = 0x2c756542;
  }
  func_0x0c06b0e8(3,uVar7,0x2c69dc67,0x2c75858f);
  return (int *)0x0;
}


