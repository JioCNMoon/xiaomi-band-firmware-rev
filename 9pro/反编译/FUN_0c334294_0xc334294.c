//  @ 0xc334294  (thumb)

void FUN_0c334294(int param_1,uint param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  
  func_0x0c46a6f2(*puRam200d5144,param_1);
  FUN_0c33427a(param_1,param_2 | 0x80);
  while (*(int *)(param_1 + 8) != 0) {
    FUN_0c331f98(param_1,*(int *)(param_1 + 8));
  }
  if (*(short *)(param_1 + 0x10) != 0) {
    puVar2 = (undefined2 *)func_0x0c071170(4);
    uVar1 = *(undefined2 *)(param_1 + 0x10);
    puVar2[1] = 0;
    *puVar2 = uVar1;
    func_0x0c31a180();
  }
  func_0x0c070790(param_1 + -8);
  return;
}


