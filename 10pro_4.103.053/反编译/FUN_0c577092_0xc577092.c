// FUN_0c577092 @ 0xc577092  (thumb)

void FUN_0c577092(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 uStack_28;
  undefined3 uStack_27;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  _uStack_28 = CONCAT31((int3)((uint)param_4 >> 8),param_3);
  uStack_24 = param_4;
  uStack_20 = param_4;
  uStack_1c = param_4;
  uStack_18 = param_4;
  uStack_14 = param_4;
  FUN_0ca61a5c(1,&uStack_20);
  uVar2 = (uint)uRam2ce0a79c;
  uStack_24 = uStack_20;
  uVar1 = FUN_0c287554(*(undefined4 *)(param_1 + 0x10),&uStack_28,uVar2);
  if (uVar1 == uVar2) {
    FUN_0ca4ef40(6,0,0x2cc331c0,0x2cc331a8,uStack_24);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc331c0,0x2cc331a8,uStack_24);
  FUN_0ca4ef40(3,0,0x2cc331d0,0x2cc331a8,0xffffffff);
  return;
}


