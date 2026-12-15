// FUN_0c5bcd68 @ 0xc5bcd68  (thumb)

undefined4 FUN_0c5bcd68(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  longlong lVar3;
  uint uVar4;
  
  (**(code **)*puRam201041a0)();
  FUN_0c56197c();
  lVar3 = FUN_0c561990();
  uVar1 = (uint)lVar3;
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar4 = uVar1;
  FUN_0ca4ef40(6,0,0x2cc39218,0x2cc37ff0,uVar2,uVar1);
  if ((-(int)((ulonglong)lVar3 >> 0x20) < (int)(uint)(*(uint *)(param_1 + 8) < uVar1)) ||
     ((int)((ulonglong)(lVar3 + 0x1517f) >> 0x20) <
      (int)(uint)((uint)(lVar3 + 0x1517f) < *(uint *)(param_1 + 8)))) {
    FUN_0ca4ef40(6,0,0x2cc391e8,0x2cc37ff0,uVar2,uVar4);
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    *(undefined4 *)(param_1 + 0x1a4) = 0;
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    *(undefined4 *)(param_1 + 0x1ac) = 0;
    FUN_0c5bc82c(param_1);
    func_0x0c596e18(param_1 + 0x3c,0,0x40);
    *(undefined1 *)(param_1 + 0x51) = 0xff;
    *(undefined1 *)(param_1 + 0x55) = 0xff;
    *(undefined1 *)(param_1 + 0x69) = 0xff;
  }
  return 0;
}


