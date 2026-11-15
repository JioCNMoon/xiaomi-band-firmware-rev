//  @ 0xc1df26a  (thumb)

void FUN_0c1df26a(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (((uint)*(byte *)(param_1 + 0x60) << 0x1c) >> 0x1f != param_2) {
    uVar1 = 0x2064;
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x2064;
      uVar1 = 0x27d1;
    }
    *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) & 0xf7 | (byte)((param_2 & 1) << 3);
    func_0x0c1b913a(*(undefined4 *)(param_1 + 0x24),uVar1);
    func_0x0c1c2e8a(*(undefined4 *)(param_1 + 0x24),2,uVar2,0);
    if (param_2 == 0) {
      func_0x0c45d264(param_1,4);
    }
    else {
      func_0x0c1b916c(param_1,0x27d1);
    }
    func_0x0c1c2cd0(param_1,0,0);
  }
  return;
}


