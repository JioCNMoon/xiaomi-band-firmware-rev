// __assemble_entity @ 0xc33d0d4  (thumb)

undefined4 __assemble_entity(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fa00c);
    }
    uVar3 = 0xffffffff;
  }
  else {
    if ((*(int *)(param_1 + 8) == 0) ||
       (pcVar2 = *(code **)(*(int *)(param_1 + 8) + 8), pcVar2 == (code *)0x0)) {
      iVar1 = func_0x0c3413d0(3);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c6fa029,0x2c6fcb05);
      }
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = (*pcVar2)();
    }
    func_0x0c070790(param_1);
  }
  return uVar3;
}


