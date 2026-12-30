// on_create @ 0xc1e0c1c  (thumb)

void on_create(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = uRam200bfc6c;
  if (param_1 == 0) {
    func_0x0c1d97ec(2,0x2c68428d,0x7e,0x2c684caf,0x2c6842a4);
  }
  else if (param_1 != 0x2c681730) {
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 != 0) {
      do {
        iVar3 = *(int *)(iVar2 + 0x14);
        func_0x0c481838(uVar1,iVar2);
        iVar2 = iVar3;
      } while (iVar3 != 0);
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    func_0x0c481838(uRam200bfc6c,param_1);
  }
  return;
}


