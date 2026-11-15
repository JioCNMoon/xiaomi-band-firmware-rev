//  @ 0xc3df6a4  (thumb)

undefined4 * FUN_0c3df6a4(undefined4 param_1,uint *param_2,uint param_3)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  undefined4 *puVar10;
  
  uVar1 = *(ushort *)(unaff_r4 + 0x1e);
  *(uint *)(unaff_r6 + 0x40) = (uint)uVar1;
  *(undefined4 *)(param_3 + 0x44) = unaff_r5;
  *(int *)(uVar1 + 0x48) = unaff_r6;
  param_2[0x13] = unaff_r7;
  if (param_2 == (uint *)0x0) {
    func_0x0c06b0e8(3,0x2c754efa,0x2c69dc67,0x2c7588ef);
  }
  else {
    if (*param_2 < param_3) {
      uVar6 = 0x2c756520;
    }
    else {
      puVar10 = (undefined4 *)param_2[1];
      piVar4 = (int *)func_0x0c2e95b4(param_1,puVar10[1],param_3 * 0x10);
      if (piVar4 != (int *)0x0) {
        puVar5 = (undefined4 *)func_0x0c07112c(param_3 * 0x14);
        if (puVar5 == (undefined4 *)0x0) {
          func_0x0c06b0e8(3,0x2c7564cf,0x2c69dc67,0x2c7588ef);
        }
        else {
          func_0x0c4349c0(puVar5,0,param_3 * 0x14);
          piVar2 = piVar4;
          puVar3 = puVar5;
          while (puVar9 = puVar3, piVar8 = piVar2, piVar4 + param_3 * 4 != piVar8) {
            *puVar9 = *puVar10;
            puVar9[1] = puVar10[1];
            iVar7 = *piVar8;
            puVar10 = puVar10 + 3;
            puVar9[2] = iVar7;
            *(short *)(puVar9 + 3) = (short)piVar8[1];
            *(undefined2 *)((int)puVar9 + 0xe) = *(undefined2 *)((int)piVar8 + 6);
            piVar2 = piVar8 + 4;
            puVar3 = puVar9 + 5;
            if ((uint)(iVar7 << 4) >> 0x1c == 8) {
              puVar9[4] = piVar8[2];
            }
          }
        }
        func_0x0c070790(piVar4);
        return puVar5;
      }
      uVar6 = 0x2c7564a6;
    }
    func_0x0c06b0e8(3,uVar6,0x2c69dc67,0x2c7588ef);
  }
  return (undefined4 *)0x0;
}


