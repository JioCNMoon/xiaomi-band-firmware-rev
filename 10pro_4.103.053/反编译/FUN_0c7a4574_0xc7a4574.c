// FUN_0c7a4574 @ 0xc7a4574  (thumb)

void FUN_0c7a4574(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x178;
  if (*(int *)(param_1 + 0x18c) == 0) {
    uVar1 = FUN_0c8f7330(0xf0016,&UNK_0c7a5791,iVar3,iVar3);
    iVar2 = *(int *)(param_1 + 400);
    *(undefined4 *)(param_1 + 0x18c) = uVar1;
  }
  else {
    iVar2 = *(int *)(param_1 + 400);
  }
  if (iVar2 == 0) {
    uVar1 = FUN_0c8f7330(0xf0017,&UNK_0c7a57c9,iVar3,iVar3);
    *(undefined4 *)(param_1 + 400) = uVar1;
  }
  (*(code *)0x1c0655f5)(param_1 + 0x2b0,param_2,param_3,param_4);
  return;
}


