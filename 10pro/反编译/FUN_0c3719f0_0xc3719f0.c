// FUN_0c3719f0 @ 0xc3719f0  (thumb)

void FUN_0c3719f0(int *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar3 = *param_2;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  if ((*(code **)(*param_1 + 0x40) != (code *)&UNK_0c4318f1) &&
     (iVar2 = (**(code **)(*param_1 + 0x40))(param_1,uVar3), iVar2 != 0)) {
    *(short *)((int)param_2 + 0x12) = (short)iVar2;
    *(undefined2 *)(param_2 + 1) = 0x4955;
    if (*(code **)(*param_1 + 0x30) == (code *)&UNK_0c4318b9) {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x30))(param_1);
    }
    *(undefined1 *)((int)param_2 + 6) = uVar1;
    *(undefined1 *)(param_2 + 5) = 0;
    *(undefined1 *)((int)param_2 + 0x15) = 0;
    *(undefined1 *)((int)param_2 + 0x16) = 0;
    *(undefined1 *)((int)param_2 + 0x17) = 0;
    *(undefined1 *)(param_2 + 4) = 0;
    *(undefined1 *)((int)param_2 + 0x11) = 0;
    *(char *)((int)param_2 + 7) = (char)uVar3;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0c141fe0(0,&uStack_28);
    param_2[2] = uStack_28;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0c141fe0(0,&uStack_28);
    param_2[3] = uStack_28;
    FUN_0c130d20(6,0x2cb720fc,0x2cb720e4,uVar3);
    return;
  }
  FUN_0c130d20(3,0x2cb720e8,0x2cb720e4,uVar3);
  return;
}


