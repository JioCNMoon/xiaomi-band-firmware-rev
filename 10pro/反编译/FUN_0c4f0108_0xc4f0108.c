// FUN_0c4f0108 @ 0xc4f0108  (thumb)

void FUN_0c4f0108(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_1c;
  
  uVar3 = FUN_0c4ba58c(10);
  uVar1 = FUN_0c4ba58c(2);
  uVar5 = FUN_0c4ba58c(3);
  iVar4 = CURLOPT_NOBODY(uVar3);
  if (iVar4 == 0) {
    uVar2 = FUN_0c4ba58c(1);
    FUN_0c4bb1a8(5,uVar3,uVar1,uStack_1c,uVar5,uVar2);
  }
  else {
    FUN_0c31ae44(0x2cbbaaa8,1);
    FUN_0c4bbee0();
  }
  iVar4 = *(int *)(param_1 + 0xc);
  FUN_0c4b9f3c(1,*(undefined4 *)(iVar4 + 0x14c),*(undefined4 *)(iVar4 + 0x140),
               *(undefined4 *)(iVar4 + 0x144),*(undefined4 *)(iVar4 + 0x148),
               *(undefined4 *)(iVar4 + 0x14c),0);
  FUN_0c9d9860(0xfffff);
  return;
}


