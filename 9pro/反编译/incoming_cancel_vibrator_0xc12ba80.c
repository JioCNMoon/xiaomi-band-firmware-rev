// incoming_cancel_vibrator @ 0xc12ba80  (thumb)

undefined4 incoming_cancel_vibrator(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar3 = *(uint *)(param_2 + 0xc);
  uVar2 = *(uint *)(param_2 + 0x14);
  uVar5 = uVar3;
  if (uVar2 <= uVar3) {
    uVar5 = uVar2;
  }
  iVar4 = uVar3 - uVar5;
  *(int *)(param_2 + 0xc) = iVar4;
  *(uint *)(param_2 + 0x14) = uVar2 - uVar5;
  *(uint *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + uVar5;
  if (uVar2 - uVar5 == 0) {
    if (iVar4 != 0) {
      *(undefined1 *)(param_2 + 8) = 3;
      return 0;
    }
  }
  else {
    iVar4 = 0x17;
  }
  uVar1 = on_reminder_destroy(param_1,param_2 + 0x10,param_2 + 8,iVar4);
  return uVar1;
}


