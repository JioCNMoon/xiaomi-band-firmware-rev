// FUN_0c1ffaf8 @ 0xc1ffaf8  (thumb)

undefined4 * FUN_0c1ffaf8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)(*pcRam200d2c7c)(0x30);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c596e18(puVar1,0,0x30);
    iVar2 = FUN_0ca9d918(param_1,param_2,0,0x43e00000);
    if (iVar2 == 0) {
      iVar2 = FUN_0ca9d904(param_1,param_2,0,0xc3e00000);
      if (iVar2 == 0) {
        uVar6 = FUN_0ca9de14(param_1,param_2);
      }
      else {
        uVar6 = 0x8000000000000000;
      }
    }
    else {
      uVar6 = 0x7fffffffffffffff;
    }
    puVar1[8] = param_1;
    puVar1[9] = param_2;
    *(undefined8 *)(puVar1 + 6) = uVar6;
    puVar1[3] = 8;
    if (((param_3 != (undefined4 *)0x0) && (param_4 != 0)) && (param_3 != puVar1)) {
      iVar2 = func_0x0c5975d8(param_4);
      iVar3 = (*pcRam200d2c7c)(iVar2 + 1);
      if (iVar3 != 0) {
        func_0x0c595e30(iVar3,param_4,iVar2 + 1);
        uVar4 = puVar1[3];
        if ((-1 < (int)(uVar4 << 0x16)) && (puVar1[10] != 0)) {
          (*pcRam200d2c80)();
        }
        puVar1[10] = iVar3;
        puVar1[3] = uVar4 & 0xfffffdff;
        if (param_3[2] != 0) {
          puVar5 = *(undefined4 **)(param_3[2] + 4);
          if (puVar5 == (undefined4 *)0x0) {
            return puVar1;
          }
          *puVar5 = puVar1;
          puVar1[1] = puVar5;
          *(undefined4 **)(param_3[2] + 4) = puVar1;
          return puVar1;
        }
        param_3[2] = puVar1;
        *puVar1 = 0;
        puVar1[1] = puVar1;
        return puVar1;
      }
    }
  }
  FUN_0c1feff0(puVar1);
  return (undefined4 *)0x0;
}


