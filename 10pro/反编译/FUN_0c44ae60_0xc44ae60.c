// FUN_0c44ae60 @ 0xc44ae60  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c44ae60(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0c4c8960(param_1,0x80,param_3,param_4,param_4);
  func_0x0c4c91b0(param_1,0x20);
  FUN_0c130d20(3,0x2cb983f8,_FUN_0c44af9c,0x2cd1f560);
  uVar1 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c7eb8();
  func_0x0c4c8628(uVar1,0x150,0x1e0);
  func_0x0c4c91b0(uVar1,2);
  uVar2 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c7eb8();
  func_0x0c4c8628(uVar2,0x150,0x1e0);
  func_0x0c4c91b0(uVar2,2);
  func_0x0c4c8960(uVar2,0x40000);
  uVar3 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c7eb8();
  func_0x0c4c8628(uVar3,0x150,0x1e0);
  func_0x0c4c91b0(uVar3,2);
  *(undefined4 *)(param_4 + 8) = uVar1;
  *(undefined4 *)(param_4 + 0xc) = uVar3;
  *param_3 = uVar2;
  if (param_2 == 2) {
    func_0x0c4c8318(param_1,3);
    func_0x0c4c92b0(uVar3,0);
    func_0x0c4c92b0(uVar1,0x150);
  }
  else if (param_2 == 3) {
    func_0x0c4c8318(param_1,3);
    func_0x0c4c92b0(uVar3,0x150);
    func_0x0c4c92b0(uVar1,0);
  }
  else if (param_2 == 1) {
    func_0x0c4c8a40(param_1,3);
    func_0x0c4c7c48(uVar3,0x1e0);
    func_0x0c4c7c48(uVar1,0);
  }
  else {
    func_0x0c4c8a40(param_1,3);
    func_0x0c4c7c48(uVar3,0);
    func_0x0c4c7c48(uVar1,0x1e0);
  }
  func_0x0c4c8998(uVar1,0);
  *(int *)(param_1 + 0x18) = param_2;
  return param_1;
}


