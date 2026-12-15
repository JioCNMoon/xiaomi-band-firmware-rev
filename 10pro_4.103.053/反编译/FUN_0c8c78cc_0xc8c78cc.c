// FUN_0c8c78cc @ 0xc8c78cc  (thumb)

void FUN_0c8c78cc(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 != 3) {
    FUN_0ca4ef40(3,0,0x2ccca454,0x2cc66bd0,0x2cdfe98c);
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 0xc4);
  if (param_2 == 0) {
    func_0x0c597788(uVar1);
    func_0x0c595e08();
  }
  (*(code *)0x1c0737f9)(uVar1,param_2);
  return;
}


