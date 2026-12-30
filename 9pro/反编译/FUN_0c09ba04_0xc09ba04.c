// FUN_0c09ba04 @ 0xc09ba04  (thumb)

void FUN_0c09ba04(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar1 = *(int *)(param_1 + -0x20);
  iVar3 = param_1 + -0x20;
  iVar2 = *(int *)(iVar1 + 0x30);
  if (iVar2 == iVar3) {
    iVar2 = *(int *)(param_1 + 0x200);
    *(int *)(iVar1 + 0x30) = iVar2;
    if ((iVar2 == 0) && ((*(uint *)(iVar1 + 0x2c) & 3) != 0)) {
      FUN_0c0927d0(iVar1);
    }
  }
  else {
    iVar1 = *(int *)(iVar2 + 0x220);
    while (uVar4 = CONCAT44(iVar1,param_1), iVar1 != iVar3) {
      if (*(int *)(iVar2 + 0x220) == 0) {
        uVar4 = FUN_0c064b8a(0x2c624f45,0xfa,0,iVar2,param_4);
      }
      iVar2 = (int)((ulonglong)uVar4 >> 0x20);
      param_1 = (int)uVar4;
      iVar1 = *(int *)(iVar2 + 0x220);
    }
    *(undefined4 *)(iVar2 + 0x220) = *(undefined4 *)(param_1 + 0x200);
  }
  FUN_0c091e2c(iVar3);
  return;
}


