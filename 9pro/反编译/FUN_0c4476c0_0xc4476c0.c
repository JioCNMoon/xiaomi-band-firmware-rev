// FUN_0c4476c0 @ 0xc4476c0  (thumb)

void FUN_0c4476c0(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 != (int *)0x0) {
    uVar1 = 0x40000000;
    uVar2 = 0x3feb3333;
    uVar3 = 0x10;
    city_list_create(2,0x2c75e2b1,0x2c770b1a,0x49,0x2c75e2b1);
    *(undefined1 *)(param_1 + 0xb7b) = 0;
    city_list_create(2,0x2c75e2ec,0x2c770b2d,0x49,0x2c75e2ec,4,uVar1,uVar2,uVar3);
    *param_1 = (int)(param_1 + 0x1a5);
    param_1[0x1a1] = 1;
    param_1[0x1a2] = 1;
    param_1[0x1a3] = 0x68;
    param_1[0x1a4] = 4;
    func_0x0c4349c0(param_1 + 1,0,0x680);
    param_1[0xb68] = 0;
    param_1[0xb69] = 0;
    param_1[0xb6a] = 0;
    param_1[0xb6b] = 0;
    param_1[0xb6c] = 0;
    param_1[0xb6d] = 0;
    param_1[0xb6e] = 0;
    param_1[0xb70] = 0;
    param_1[0xb79] = 0;
    param_1[0xb7a] = 0;
    func_0x0c4349c0(param_1 + 0xb71,0,0x10);
    param_1[0xb78] = 0x3f59999a;
    param_1[0xb76] = 0x10;
    *(undefined2 *)(param_1 + 0xb77) = 0;
  }
  return;
}


