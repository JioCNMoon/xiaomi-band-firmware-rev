// FUN_0c3335da @ 0xc3335da  (thumb)

void FUN_0c3335da(int param_1,undefined4 param_2,undefined4 param_3,short *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iStack_1c;
  
  FUN_0c33103c((uint)(param_1 << 0x10) >> 0x18,&iStack_1c,0);
  if ((iStack_1c != 0) && (*(int *)*puRam200d5140 != 0)) {
    uVar3 = iStack_1c + 0x28;
    uVar2 = uVar3 + (uint)*(ushort *)(iStack_1c + 0x26) * 8;
    while (uVar3 < uVar2) {
      if ((*(short *)(iStack_1c + 0x2a) == *param_4) || (*(short *)(iStack_1c + 0x2c) == *param_4))
      goto LAB_0c333624;
    }
    if (uVar3 == uVar2) {
      uVar3 = 0;
    }
LAB_0c333624:
    FUN_0c3335b4(iStack_1c + 0x68,&UNK_0c3b35d9);
    if (uVar3 != 0) {
      uVar1 = FUN_0c331016((char)param_4[1]);
      *(undefined1 *)(param_4 + 1) = uVar1;
      (**(code **)*puRam200d5140)(*(undefined4 *)(iStack_1c + 8),8,param_4 + 1);
    }
  }
  FUN_0c070790(param_4);
  return;
}


