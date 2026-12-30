// FUN_0c3cb754 @ 0xc3cb754  (thumb)

void FUN_0c3cb754(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 in_stack_ffffffc8;
  undefined4 uVar4;
  undefined1 uStack_21;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb7d274,0x2cb7ce68);
    return;
  }
  iVar3 = 0;
  iVar2 = param_2;
  do {
    iVar2 = *(int *)(iVar2 + 0x38);
    iVar3 = iVar3 + 1;
  } while (iVar2 != 0);
  FUN_0c130d20(7,0x2cb7d214,0x2cb7ce68,iVar3);
  uStack_21 = (undefined1)iVar3;
  iVar2 = FUN_0c112640(param_1,&uStack_21,1);
  if (iVar2 != 1) {
    puVar1 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb7d284,0x2cb7ce68,*puVar1);
    return;
  }
  iVar2 = 0;
  do {
    uVar4 = (undefined4)((ulonglong)in_stack_ffffffc8 >> 0x20);
    iVar3 = FUN_0c112640(param_1,param_2,0x40);
    iVar2 = iVar2 + 1;
    if (iVar3 != 0x40) {
      puVar1 = (undefined4 *)FUN_0c1245bc();
      in_stack_ffffffc8 = CONCAT44(uVar4,iVar3);
      FUN_0c130d20(3,0x2cb7d294,0x2cb7ce68,*puVar1,iVar3);
      break;
    }
    in_stack_ffffffc8 = *(undefined8 *)(param_2 + 0x18);
    FUN_0c130d20(6,0x2cb7d2a8,0x2cb7ce68,iVar2,in_stack_ffffffc8,*(undefined4 *)(param_2 + 0x20),
                 *(undefined4 *)(param_2 + 0x24));
    param_2 = *(int *)(param_2 + 0x38);
  } while (param_2 != 0);
  iVar2 = FUN_0c112a7c(param_1);
  if (-1 < iVar2) {
    return;
  }
  puVar1 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cb7d2c8,0x2cb7ce68,*puVar1,in_stack_ffffffc8);
  return;
}


