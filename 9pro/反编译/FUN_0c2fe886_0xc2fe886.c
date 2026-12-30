// FUN_0c2fe886 @ 0xc2fe886  (thumb)

undefined4 FUN_0c2fe886(uint param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined8 uVar2;
  
  func_0x0c4349c0(param_4,0,0x60);
  if ((param_1 & 7) == 1) {
    uVar1 = 0x416d;
  }
  else {
    if ((param_1 & 6) != 2) {
      return 0xfffffffe;
    }
    if ((param_1 & 7) == 2) {
      uVar1 = 0x8000;
    }
    else {
      uVar1 = 0xa000;
    }
    if ((int)(param_1 << 0x1c) < 0) {
      uVar1 = uVar1 | 0x16d;
    }
    else {
      uVar1 = uVar1 | 0x124;
    }
  }
  *(uint *)(param_4 + 0x18) = param_2;
  *(undefined4 *)(param_4 + 0x1c) = 0;
  *(uint *)(param_4 + 8) = uVar1;
  *(short *)(param_4 + 0x50) = (short)param_3;
  uVar2 = FUN_0c486984(param_2 + param_3 + -1,
                       (uint)CARRY4(param_2,param_3) - (uint)(param_2 + param_3 == 0),param_3,0);
  *(undefined8 *)(param_4 + 0x58) = uVar2;
  return 0;
}


