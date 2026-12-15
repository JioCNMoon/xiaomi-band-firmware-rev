// FUN_0c1ffa50 @ 0xc1ffa50  (thumb)

undefined4 * FUN_0c1ffa50(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  puVar1 = (undefined4 *)(*pcRam200d2c7c)(0x30);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c596e18(puVar1,0,0x30);
    if (param_3 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    puVar1[3] = uVar4;
    if (((param_1 != (undefined4 *)0x0) && (param_2 != 0)) && (param_1 != puVar1)) {
      iVar2 = func_0x0c5975d8(param_2);
      iVar3 = (*pcRam200d2c7c)(iVar2 + 1);
      if (iVar3 != 0) {
        func_0x0c595e30(iVar3,param_2,iVar2 + 1);
        uVar5 = puVar1[3];
        if ((-1 < (int)(uVar5 << 0x16)) && (puVar1[10] != 0)) {
          (*pcRam200d2c80)();
        }
        puVar1[10] = iVar3;
        puVar1[3] = uVar5 & 0xfffffdff;
        if (param_1[2] != 0) {
          puVar6 = *(undefined4 **)(param_1[2] + 4);
          if (puVar6 == (undefined4 *)0x0) {
            return puVar1;
          }
          *puVar6 = puVar1;
          puVar1[1] = puVar6;
          *(undefined4 **)(param_1[2] + 4) = puVar1;
          return puVar1;
        }
        param_1[2] = puVar1;
        *puVar1 = 0;
        puVar1[1] = puVar1;
        return puVar1;
      }
    }
  }
  FUN_0c1feff0(puVar1);
  return (undefined4 *)0x0;
}


