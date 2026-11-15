// low_battery_reminder_confirm_level_set @ 0xc170cf8  (thumb)

undefined8 low_battery_reminder_confirm_level_set(undefined4 param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 *in_stack_00000004;
  int aiStack_24 [2];
  
  uVar4 = func_0x0c1567c8();
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  if (iVar3 != 6) {
    uVar4 = func_0x0c15273c(param_1,aiStack_24,*in_stack_00000004,in_stack_00000004[1]);
    if ((int)uVar4 == 0) {
      if ((aiStack_24[0] < 0) || ((int)(*(uint *)(iVar1 + 4) & 0x7fffffff) <= aiStack_24[0])) {
        uVar4 = func_0x0c14eba8(param_1,0x31);
      }
      else {
        if (*(char *)(iVar1 + 7) < '\0') {
          uVar2 = *(ushort *)(iVar1 + (aiStack_24[0] + 8) * 2);
        }
        else {
          uVar2 = (ushort)*(byte *)(aiStack_24[0] + iVar1 + 0x10);
        }
        uVar4 = func_0x0c14ebee(param_1,uVar2);
      }
      func_0x0c14c0d0(param_1,(int)((ulonglong)uVar4 >> 0x20),iVar1,iVar3);
    }
    else {
      func_0x0c14c0d0(param_1,(int)((ulonglong)uVar4 >> 0x20),iVar1,iVar3);
      uVar4 = 0x600000000;
    }
  }
  return uVar4;
}


