//  @ 0xc3e0da4  (thumb)

undefined4 * FUN_0c3e0da4(undefined4 param_1,uint *param_2,uint param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  if (param_2 == (uint *)0x0) {
    uVar3 = 0x2c754efa;
  }
  else {
    if (param_3 <= *param_2) {
      puVar1 = (undefined4 *)func_0x0c07112c(param_3 * 0x14);
      if (puVar1 == (undefined4 *)0x0) {
        func_0x0c06b0e8(3,0x2c7564cf,0x2c69dc67,0x2c758099);
        return (undefined4 *)0x0;
      }
      uVar7 = 0;
      func_0x0c4349c0(puVar1,0,param_3 * 0x14);
      puVar6 = (undefined4 *)param_2[1];
      puVar5 = puVar1;
      while( true ) {
        if (uVar7 == param_3) {
          return puVar1;
        }
        piVar2 = (int *)func_0x0c2e95b4(param_1,puVar6[1],puVar6[2]);
        if (piVar2 == (int *)0x0) break;
        uVar7 = uVar7 + 1;
        *puVar5 = *puVar6;
        puVar5[1] = puVar6[1];
        iVar4 = *piVar2;
        puVar6 = puVar6 + 3;
        puVar5[2] = iVar4;
        *(short *)(puVar5 + 3) = (short)piVar2[1];
        *(undefined2 *)((int)puVar5 + 0xe) = *(undefined2 *)((int)piVar2 + 6);
        if ((uint)(iVar4 << 4) >> 0x1c == 8) {
          puVar5[4] = piVar2[2];
        }
        func_0x0c070790();
        puVar5 = puVar5 + 5;
      }
      func_0x0c06b0e8(3,0x2c7564a6,0x2c69dc67,0x2c758099);
      func_0x0c070790(puVar1);
      return (undefined4 *)0x0;
    }
    uVar3 = 0x2c756520;
  }
  func_0x0c06b0e8(3,uVar3,0x2c69dc67,0x2c758099);
  return (undefined4 *)0x0;
}


