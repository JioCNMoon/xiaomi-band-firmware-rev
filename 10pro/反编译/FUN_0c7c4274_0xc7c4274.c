// FUN_0c7c4274 @ 0xc7c4274  (thumb)

void FUN_0c7c4274(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 *in_stack_00000000;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  charger_chg_proc();
  iVar1 = charger_abnormal_publish();
  if (iVar1 == 0) {
    FUN_0c7c3440(3,0x2cc91854,0x2cc91828,0x17e,0x2cc916b4,0x2cc91828);
  }
  else {
    pcVar3 = *(char **)(in_stack_00000000 + 4);
    iVar2 = func_0x0c4c9518(pcVar3,0x2ccb08c8);
    if (iVar2 == 0) {
      uVar4 = 20000;
    }
    else if (((*pcVar3 != 'u') || (pcVar3[1] != 'i')) || (uVar4 = 50000, pcVar3[2] != '\0')) {
      iVar2 = func_0x0c4c9518(pcVar3,0x2ccb08a0);
      if (iVar2 != 0) {
        FUN_0c7c3440(3,0x2cc91888,0x2cc91828,0x18a,0x2cc916b4,0x2cc91828,pcVar3);
        return;
      }
      uVar4 = 200000;
    }
    uStack_2c = *(undefined4 *)(in_stack_00000000 + 0xc);
    uStack_34 = *in_stack_00000000;
    uStack_30 = *(undefined4 *)(in_stack_00000000 + 8);
    uStack_38 = param_1;
    iVar2 = FUN_0c7c39f8(param_1,iVar1,2,&uStack_38);
    if (iVar2 == 0) {
      FUN_0c7c3440(3,0x2cc918f8,0x2cc91828,0x19b,0x2cc916b4,0x2cc91828);
      return;
    }
    iVar1 = FUN_0c226750(*(undefined4 *)(iVar1 + 8),uVar4);
    if (iVar1 < 0) {
      FUN_0c7c3440(3,0x2cc918c4,0x2cc91828,0x198,0x2cc916b4,0x2cc91828,iVar1);
      return;
    }
  }
  return;
}


