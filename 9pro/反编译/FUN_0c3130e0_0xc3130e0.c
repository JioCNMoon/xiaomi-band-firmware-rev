// FUN_0c3130e0 @ 0xc3130e0  (thumb)

void FUN_0c3130e0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 3) == '\x01') {
    uVar1 = FUN_0c071170(6);
    func_0x0c4349f0(uVar1,param_1[1] + 0x38,6);
    uVar2 = 0x30a7c408;
  }
  else {
    uVar1 = 0;
    uVar2 = 0x882200e;
  }
  uVar3 = *param_1;
  if (param_2 << 0x1e < 0) {
    FUN_0c311208(uVar3,uVar1);
  }
  else {
    uVar1 = FUN_0c310e10(uVar1,param_1,uVar2);
    FUN_0c312aa4(uVar3,uVar1);
    *(undefined2 *)(param_1 + 10) = 0x6500;
  }
  return;
}


