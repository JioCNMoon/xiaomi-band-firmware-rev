//  @ 0xc3de3ac  (thumb)

int * FUN_0c3de3ac(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (param_1 == (int *)0x0) {
    uVar3 = 0x2c6c56db;
  }
  else {
    iVar4 = *param_1;
    if (iVar4 == 0) {
      func_0x0c06b0e8(3,0x2c6c56f5,0x2c69dc67,0x2c75838a);
    }
    else {
      iVar1 = FUN_0c3dbf30(iVar4);
      if ((-1 < iVar1) && (iVar4 = *(int *)(*(int *)(iVar4 + 0xc) + 8), 0 < iVar4)) {
        piVar2 = (int *)func_0x0c07112c(8);
        if (piVar2 == (int *)0x0) {
          func_0x0c06b0e8(3,0x2c755f09,0x2c69dc67,0x2c759090);
          return (int *)0x0;
        }
        func_0x0c4349c0(piVar2,0,8);
        *piVar2 = iVar4;
        puVar5 = (undefined4 *)*param_1;
        if (puVar5 == (undefined4 *)0x0) {
          func_0x0c06b0e8(3,0x2c6c56f5,0x2c69dc67,0x2c7590b1);
        }
        else {
          iVar1 = FUN_0c3dbf30(puVar5,param_2);
          if ((-1 < iVar1) &&
             (iVar4 = (**(code **)(puVar5[1] + 0x20))(*puVar5,puVar5[3] + 0xc,iVar4), iVar4 != 0)) {
            piVar2[1] = iVar4;
            return piVar2;
          }
        }
        func_0x0c070790(piVar2);
        uVar3 = 0x2c755f33;
        goto LAB_0c3de3be;
      }
    }
    uVar3 = 0x2c755ee7;
  }
LAB_0c3de3be:
  func_0x0c06b0e8(3,uVar3,0x2c69dc67,0x2c759090);
  return (int *)0x0;
}


