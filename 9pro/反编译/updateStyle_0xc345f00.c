// updateStyle @ 0xc345f00  (thumb)

void updateStyle(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c3413d0(7);
  if ((int)uVar4 != 0) {
    uVar1 = FUN_0c3451e0((int)((ulonglong)uVar4 >> 0x20));
    if (param_3 < 4) {
      uVar3 = *(undefined4 *)(param_3 * 4 + 0x2c7049a0);
    }
    else {
      uVar3 = 0x2c70110f;
    }
    func_0x0c06b0e8(7,0x2c701498,0x2c704aa5,uVar1,uVar3);
  }
  if (param_3 == 0) {
    FUN_0c345174(param_2);
    func_0x0c339a88();
  }
  else if (param_3 == 2) {
    iVar2 = FUN_0c345174(param_2);
    *(undefined1 *)(iVar2 + 0x14) = 2;
  }
  return;
}


