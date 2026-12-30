// FUN_0c427e66 @ 0xc427e66  (thumb)

undefined4 FUN_0c427e66(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 in_stack_00000000;
  undefined4 auStack_1c [2];
  
  uVar3 = FUN_0c35cfb4();
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  if (iVar2 == 3) {
    uVar4 = 0x300000000;
    uVar1 = 0;
  }
  else {
    auStack_1c[0] = 0;
    uVar4 = FUN_0c35ca36(param_1,auStack_1c,(int)uVar3,iVar2,in_stack_00000000);
    uVar1 = auStack_1c[0];
    if ((int)uVar4 == 0) {
      uVar1 = 0;
    }
  }
  FUN_0c35baf8(param_1,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,iVar2);
  if ((int)uVar4 == 0) {
    uVar1 = 0;
  }
  return uVar1;
}


