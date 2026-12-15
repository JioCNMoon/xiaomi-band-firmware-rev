// FUN_0c7acf3c @ 0xc7acf3c  (thumb)

void FUN_0c7acf3c(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((*(ushort *)(param_1 + 0x50) == param_2) && (*(char *)(param_1 + 0x52) != '\0')) {
    return;
  }
  *(short *)(param_1 + 0x50) = (short)param_2;
  *(undefined2 *)(param_1 + 0x52) = 0x101;
  if (*(int *)(param_1 + 0x3c) == 0) {
    uVar1 = func_0x0c596100(param_1,0,1);
    uVar2 = func_0x0c596100(param_1,0,2);
    uVar3 = func_0x0c5966b8(param_1);
    func_0x0c596248(uVar3,uVar1,uVar2);
    func_0x0c597410(uVar3,0x10e);
    func_0x0c596948(0,0x43b40000,uVar3);
    func_0x0c5969e0(uVar3,0,100);
    func_0x0c5964b8(uVar3,2);
    func_0x0c596888(uVar3,9,0);
    func_0x0c597468(uVar3,0x26,0);
    func_0x0c596068(uVar3,0xffe61b,0);
    func_0x0c596888(uVar3,9,0x20000);
    func_0x0c597468(uVar3,0xff,0x20000);
    func_0x0c596068(uVar3,0xffe61b,0x20000);
    func_0x0c596888(uVar3,0,0x30000);
    func_0x0c596f60(uVar3,0,0x30000);
    func_0x0c5961f0(uVar3,1,0);
    func_0x0c5961f0(uVar3,1,0x20000);
    func_0x0c597290(uVar3,9,0,0);
    *(undefined4 *)(param_1 + 0x3c) = uVar3;
    *(undefined4 *)(param_1 + 0x4c) = 9;
  }
  func_0x0c596678(param_1,0x1000);
  (*(code *)0x1c06ada9)(*(undefined4 *)(param_1 + 0x3c),*(undefined2 *)(param_1 + 0x50));
  return;
}


