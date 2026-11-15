//  @ 0xc2efebe  (thumb)

void FUN_0c2efebe(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  
  FUN_0c2d7fb8(param_2);
  piVar1 = (int *)FUN_0c2efa98();
  uVar2 = (**(code **)(*piVar1 + 0x50))();
  func_0x0c06b0e8(6,0x2c6edafc,uVar2);
  piVar1 = (int *)FUN_0c2efa98();
  iVar3 = (**(code **)(*piVar1 + 0x50))();
  if (iVar3 == 0) {
    if (piRam200d2260 == (int *)0x0) {
      return;
    }
    uVar2 = 0xc;
    pcVar4 = *(code **)(*piRam200d2260 + 0x24);
  }
  else {
    if (cRam200abce4 != '\x01') {
      iVar3 = FUN_0c2e6b90();
      if ((iVar3 == 2) && (cRam200d05dd == '\0')) {
        func_0x0c06b0e8(6,0x2c6edb1e);
        func_0x0c470db8(1);
        uRam200d3058 = 1;
        func_0x0c099a74(0x200d19f0,&UNK_0c36f7cd,7000,0,0,0);
        return;
      }
      func_0x0c428c88();
      if (piRam200d2260 == (int *)0x0) {
        return;
      }
      (**(code **)(*piRam200d2260 + 8))();
      return;
    }
    if (piRam200d2260 == (int *)0x0) {
      return;
    }
    uVar2 = 0xf;
    pcVar4 = *(code **)(*piRam200d2260 + 0x24);
  }
  (*pcVar4)(piRam200d2260,uVar2);
  return;
}


