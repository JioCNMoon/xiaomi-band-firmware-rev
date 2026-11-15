//  @ 0xc3df6b8  (thumb)

undefined4 * FUN_0c3df6b8(undefined4 param_1,uint *param_2,uint param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  if (param_2 == (uint *)0x0) {
    func_0x0c06b0e8(3,0x2c754efa,0x2c69dc67,0x2c7588ef);
  }
  else {
    if (*param_2 < param_3) {
      uVar5 = 0x2c756520;
    }
    else {
      puVar9 = (undefined4 *)param_2[1];
      piVar3 = (int *)func_0x0c2e95b4(param_1,puVar9[1],param_3 * 0x10);
      if (piVar3 != (int *)0x0) {
        puVar4 = (undefined4 *)func_0x0c07112c(param_3 * 0x14);
        if (puVar4 == (undefined4 *)0x0) {
          func_0x0c06b0e8(3,0x2c7564cf,0x2c69dc67,0x2c7588ef);
        }
        else {
          func_0x0c4349c0(puVar4,0,param_3 * 0x14);
          piVar1 = piVar3;
          puVar2 = puVar4;
          while (puVar8 = puVar2, piVar7 = piVar1, piVar3 + param_3 * 4 != piVar7) {
            *puVar8 = *puVar9;
            puVar8[1] = puVar9[1];
            iVar6 = *piVar7;
            puVar9 = puVar9 + 3;
            puVar8[2] = iVar6;
            *(short *)(puVar8 + 3) = (short)piVar7[1];
            *(undefined2 *)((int)puVar8 + 0xe) = *(undefined2 *)((int)piVar7 + 6);
            piVar1 = piVar7 + 4;
            puVar2 = puVar8 + 5;
            if ((uint)(iVar6 << 4) >> 0x1c == 8) {
              puVar8[4] = piVar7[2];
            }
          }
        }
        func_0x0c070790(piVar3);
        return puVar4;
      }
      uVar5 = 0x2c7564a6;
    }
    func_0x0c06b0e8(3,uVar5,0x2c69dc67,0x2c7588ef);
  }
  return (undefined4 *)0x0;
}


