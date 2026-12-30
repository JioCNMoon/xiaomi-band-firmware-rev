// FUN_0c4300c0 @ 0xc4300c0  (thumb)

void FUN_0c4300c0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined1 auStack_58 [64];
  
  func_0x0c4c8980(auStack_58,0,0x40);
  if (param_2 == 0) {
    if (param_3 == 0) {
      if (param_4 == 0) {
        return;
      }
      uVar1 = *(undefined4 *)((param_4 + -1) * 4 + 0x2cd1a764);
    }
    else {
      uVar1 = *(undefined4 *)((param_3 + -1) * 4 + 0x2cd1a7c4);
    }
  }
  else {
    if (param_5 != 0) {
      func_0x0c4c9490(*(undefined4 *)(param_1 + 0x44),0x2cb3ccd4);
      goto LAB_0c4300f6;
    }
    uVar1 = *(undefined4 *)((param_2 + -1) * 4 + 0x2cd1a818);
  }
  uVar1 = FUN_0c125c38(uVar1);
  FUN_0c12a8bc(auStack_58,0x40,0x2cb417c4,uVar1);
LAB_0c4300f6:
  func_0x0c4c9490(*(undefined4 *)(param_1 + 0x44),auStack_58);
  return;
}


