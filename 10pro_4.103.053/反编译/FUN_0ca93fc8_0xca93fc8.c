// FUN_0ca93fc8 @ 0xca93fc8  (thumb)

int FUN_0ca93fc8(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [36];
  
  iVar4 = *(int *)(param_1 + 0x3c);
  if (iVar4 == 0) {
    iVar4 = *(int *)(param_1 + 0x38);
  }
  uVar3 = 0x2cd05390;
  if (param_3 == 0) {
    uVar3 = 0x2cd05380;
  }
  FUN_0ca82d14(auStack_4c);
  uVar1 = FUN_0ca82cf0(6);
  iVar2 = FUN_0ca82e30(auStack_4c,uVar1,0);
  if (((iVar2 == 0) &&
      (iVar2 = FUN_0ca82db0(auStack_4c,*(int *)(param_1 + 0x40) + 0x260), iVar2 == 0)) &&
     (iVar2 = FUN_0ca83014(auStack_4c,auStack_40), iVar2 == 0)) {
    (**(code **)(*(int *)(param_1 + 0x40) + 0x1c))
              (iVar4 + 0x38,0x30,uVar3,auStack_40,0x20,param_2,0xc);
    FUN_0ca87d4c(auStack_40,0x20);
  }
  FUN_0ca82d28(auStack_4c);
  return iVar2;
}


