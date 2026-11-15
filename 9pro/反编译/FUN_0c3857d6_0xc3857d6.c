//  @ 0xc3857d6  (thumb)

undefined4 FUN_0c3857d6(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iStack_20;
  undefined4 uStack_1c;
  
  iStack_20 = param_3;
  uStack_1c = param_4;
  iVar1 = apply_touchpad_gesture(param_1 + 0x4c,&iStack_20);
  if (iVar1 != 0) {
    func_0x0c38ea40(param_1 + 0x4c,iVar1);
  }
  if (param_3 << 0x19 < 0) {
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x14),0x8000);
  }
  return 0;
}


