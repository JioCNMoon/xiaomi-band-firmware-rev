// FUN_0c09b9c0 @ 0xc09b9c0  (thumb)

void FUN_0c09b9c0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = *(int *)(param_1 + -0xcc);
  iVar3 = *(int *)(iVar4 + 0x10);
  iVar1 = param_1 + -0xf0;
  if (iVar3 != 0) goto LAB_0c09b9da;
  uVar2 = 0x6b8;
  while( true ) {
    uVar5 = FUN_0c064b8a(0x2c626395,uVar2);
    param_2 = (int)((ulonglong)uVar5 >> 0x20);
    iVar1 = (int)uVar5;
LAB_0c09b9da:
    *(int *)(iVar4 + 0x10) = iVar3 + -1;
    if (param_2 != -0x7d) goto LAB_0c09b9f6;
    if (*(int *)(param_1 + -0xc4) == 0) break;
    iVar3 = 0;
    uVar2 = 0x6bb;
  }
  *(undefined4 *)(param_1 + -0xc4) = 0xffffff83;
LAB_0c09b9f6:
  (**(code **)(param_1 + -200))(iVar1);
  return;
}


