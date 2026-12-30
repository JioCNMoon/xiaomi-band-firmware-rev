// FUN_0c1a57e4 @ 0xc1a57e4  (thumb)

int FUN_0c1a57e4(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [52];
  
  iVar4 = *(int *)(param_1 + 0x3c);
  if (iVar4 == 0) {
    iVar4 = *(int *)(param_1 + 0x38);
  }
  uVar3 = 0x2cb342bc;
  if (param_3 == 0) {
    uVar3 = 0x2cb342ac;
  }
  FUN_0c1947f4(auStack_5c);
  uVar1 = FUN_0c1947d0(7);
  iVar2 = FUN_0c194908(auStack_5c,uVar1,0);
  if (((iVar2 == 0) &&
      (iVar2 = FUN_0c194888(auStack_5c,*(int *)(param_1 + 0x40) + 0x26c), iVar2 == 0)) &&
     (iVar2 = FUN_0c194ad8(auStack_5c,auStack_50), iVar2 == 0)) {
    (**(code **)(*(int *)(param_1 + 0x40) + 0x1c))
              (iVar4 + 0x38,0x30,uVar3,auStack_50,0x30,param_2,0xc);
    FUN_0c1996f0(auStack_50,0x30);
  }
  FUN_0c194808(auStack_5c);
  return iVar2;
}


