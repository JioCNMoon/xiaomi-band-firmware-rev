// watch_wrist_off @ 0xc7288f9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void watch_wrist_off(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  uVar1 = _DAT_0c7289cc;
  func_0x0ca4ef40(6,0,_DAT_0c7289d4,_DAT_0c7289d0,_DAT_0c7289cc);
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 != 0) {
    iVar3 = func_0x0c596428(param_2);
    uVar2 = _DAT_0c7289dc;
    if (iVar3 == 0) {
      uStack_2c = 3;
      iStack_28 = iVar3;
      iStack_24 = iVar3;
      iStack_20 = iVar3;
      iStack_1c = iVar3;
      func_0x0c8fb0e8(&uStack_2c);
      uVar2 = _DAT_0c7289dc;
      *(undefined1 *)(iVar4 + 0x3c) = 1;
      func_0x0c5963e8(*(undefined4 *)(iVar4 + 0x1c),uVar2);
      uStack_30 = CONCAT13(uStack_30._3_1_,0x100000);
      uStack_30 = CONCAT22(uStack_30._2_2_,0xc550);
      func_0x0c5966a0(*(undefined4 *)(iVar4 + 0x20),uStack_30,0);
      *(undefined4 *)(iVar4 + 0x40) = 1;
      func_0x0c596470(*(undefined4 *)(iVar4 + 0x44));
      func_0x0c596148(*(undefined4 *)(iVar4 + 0x44));
    }
    else if (iVar3 == 1) {
      *(undefined1 *)(iVar4 + 0x3d) = 1;
      func_0x0c5963e8(*(undefined4 *)(iVar4 + 0x2c),uVar2);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x100000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0xc550);
      func_0x0c5966a0(*(undefined4 *)(iVar4 + 0x30),uStack_2c,0);
      *(undefined4 *)(iVar4 + 0x40) = 1;
      func_0x0c596470(*(undefined4 *)(iVar4 + 0x44));
      func_0x0c596148(*(undefined4 *)(iVar4 + 0x44));
    }
    func_0x0ca4ef40(6,0,_DAT_0c7289d8,_DAT_0c7289d0,uVar1);
  }
  return;
}


