// watch_wrist_off_2 @ 0xc7288f8  (thumb)

void watch_wrist_off_2(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  FUN_0ca4ef40(6,0,0x2cc81d00,0x2cc805e4,0x2cdd7df8);
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    iVar1 = func_0x0c596428(param_2);
    if (iVar1 == 0) {
      uStack_2c = 3;
      iStack_28 = iVar1;
      iStack_24 = iVar1;
      iStack_20 = iVar1;
      iStack_1c = iVar1;
      FUN_0c8fb0e8(&uStack_2c);
      *(undefined1 *)(iVar2 + 0x3c) = 1;
      func_0x0c5963e8(*(undefined4 *)(iVar2 + 0x1c),0x2cc81d20);
      uStack_30 = CONCAT13(uStack_30._3_1_,0x100000);
      uStack_30 = CONCAT22(uStack_30._2_2_,0xc550);
      func_0x0c5966a0(*(undefined4 *)(iVar2 + 0x20),uStack_30,0);
      *(undefined4 *)(iVar2 + 0x40) = 1;
      func_0x0c596470(*(undefined4 *)(iVar2 + 0x44));
      func_0x0c596148(*(undefined4 *)(iVar2 + 0x44));
    }
    else if (iVar1 == 1) {
      *(undefined1 *)(iVar2 + 0x3d) = 1;
      func_0x0c5963e8(*(undefined4 *)(iVar2 + 0x2c),0x2cc81d20);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x100000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0xc550);
      func_0x0c5966a0(*(undefined4 *)(iVar2 + 0x30),uStack_2c,0);
      *(undefined4 *)(iVar2 + 0x40) = 1;
      func_0x0c596470(*(undefined4 *)(iVar2 + 0x44));
      func_0x0c596148(*(undefined4 *)(iVar2 + 0x44));
    }
    FUN_0ca4ef40(6,0,0x2cc81d40,0x2cc805e4,0x2cdd7df8);
  }
  return;
}


