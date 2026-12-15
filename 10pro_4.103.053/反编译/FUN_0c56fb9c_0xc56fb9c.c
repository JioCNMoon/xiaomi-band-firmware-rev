// FUN_0c56fb9c @ 0xc56fb9c  (thumb)

void FUN_0c56fb9c(int *param_1,uint *param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint auStack_30 [5];
  
  uVar3 = *param_2;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  if ((*(code **)(*param_1 + 0x44) != (code *)0xc56fa9d) &&
     (iVar2 = (**(code **)(*param_1 + 0x44))(param_1,uVar3), iVar2 != 0)) {
    *(short *)((int)param_2 + 0x12) = (short)iVar2;
    *(undefined2 *)(param_2 + 1) = 0x4955;
    if (*(code **)(*param_1 + 0x34) == (code *)0xc56fa65) {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x34))(param_1,uVar3 & 0xff);
    }
    *(undefined1 *)((int)param_2 + 6) = uVar1;
    *(undefined1 *)(param_2 + 5) = 0;
    *(undefined1 *)((int)param_2 + 0x15) = 0;
    *(undefined1 *)((int)param_2 + 0x16) = 0;
    *(undefined1 *)((int)param_2 + 0x17) = 0;
    *(undefined1 *)(param_2 + 4) = 0;
    *(undefined1 *)((int)param_2 + 0x11) = 0;
    *(char *)((int)param_2 + 7) = (char)uVar3;
    auStack_30[0] = 0;
    auStack_30[1] = 0;
    auStack_30[2] = 0;
    auStack_30[3] = 0;
    FUN_0ca61a5c(1,auStack_30);
    param_2[2] = auStack_30[0];
    auStack_30[2] = 0;
    auStack_30[3] = 0;
    auStack_30[1] = 0;
    auStack_30[0] = 0;
    FUN_0ca61a5c(1,auStack_30);
    param_2[3] = auStack_30[0];
    FUN_0ca4ef40(6,0,0x2cc32260,0x2cc32248,uVar3);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc3224c,0x2cc32248,uVar3);
  return;
}


