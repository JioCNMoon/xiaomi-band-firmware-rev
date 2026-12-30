// FUN_0c430514 @ 0xc430514  (thumb)

void FUN_0c430514(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x3c),0x14,7,0);
  iVar1 = FUN_0c42fd5c(param_2,param_3,param_4);
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c12a83c(&uStack_34,0x2cb94268,param_2,param_3,param_4);
  iVar2 = FUN_0c42d80c(&uStack_34,iVar1);
  if (iVar2 == -1) {
    FUN_0c130d20(6,0x2cb94274,0x2cb93db8,0x2cd1e0c4);
    uVar4 = *(undefined4 *)(param_1 + 0x48);
    if ((iVar1 != 0) && (iVar1 != 6)) goto LAB_0c430572;
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x48);
    if ((iVar1 == 0) || (iVar1 == 6)) {
      if (iVar2 == 2) goto LAB_0c430572;
    }
    else if (iVar2 != 1) {
LAB_0c430572:
      func_0x0c4c9490(uVar4,0x2cc124d0);
      return;
    }
  }
  uVar3 = FUN_0c125c38(uRam2cd1a760);
  func_0x0c4c9490(uVar4,uVar3);
  return;
}


