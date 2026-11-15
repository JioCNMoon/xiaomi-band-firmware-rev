//  @ 0xc3de47c  (thumb)

int * FUN_0c3de47c(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c755f59,0x2c69dc67,0x2c758939);
    return (int *)0x0;
  }
  iVar1 = func_0x0c2fe30c(param_1,0x401);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c755f7a,0x2c69dc67,0x2c758939,param_1);
    return (int *)0x0;
  }
  piVar2 = (int *)func_0x0c2e95b4(iVar1,0,4);
  if (piVar2 == (int *)0x0) {
    uVar5 = 0x2c75889b;
    uVar4 = 0x2c755fa1;
  }
  else {
    iVar7 = *piVar2;
    func_0x0c070790();
    if (iVar7 != 0x1234a55a) {
      func_0x0c06b0e8(3,0x2c755fc7,0x2c69dc67,0x2c7588dd,iVar7);
      goto LAB_0c3de4ea;
    }
    piVar2 = (int *)func_0x0c2e95b4(iVar1,0x10,4);
    if (piVar2 == (int *)0x0) {
      uVar5 = 0x2c758854;
      uVar4 = 0x2c755ff0;
    }
    else {
      iVar7 = *piVar2;
      func_0x0c070790();
      puVar6 = (undefined4 *)0x200adc6c;
      do {
        piVar2 = (int *)*puVar6;
        if (piVar2 == (int *)0x0) {
          uVar5 = 0x2c758939;
          uVar4 = 0x2c756040;
          goto LAB_0c3de4c8;
        }
        puVar6 = puVar6 + 1;
      } while (iVar7 != *piVar2);
      piVar3 = (int *)func_0x0c07112c(0x10);
      if (piVar3 != (int *)0x0) {
        func_0x0c4349c0(piVar3,0,0x10);
        *piVar3 = iVar1;
        piVar3[1] = (int)piVar2;
        piVar3[2] = -1;
        piVar3[3] = 0;
        return piVar3;
      }
      uVar5 = 0x2c758939;
      uVar4 = 0x2c75601c;
    }
  }
LAB_0c3de4c8:
  func_0x0c06b0e8(3,uVar4,0x2c69dc67,uVar5);
LAB_0c3de4ea:
  func_0x0c2fdba4(iVar1);
  return (int *)0x0;
}


