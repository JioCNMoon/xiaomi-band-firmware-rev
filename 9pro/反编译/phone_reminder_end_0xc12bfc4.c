// phone_reminder_end @ 0xc12bfc4  (thumb)

int phone_reminder_end(undefined4 *param_1)

{
  int iVar1;
  
  if ((param_1 == (undefined4 *)0x0) || (iVar1 = (*pcRam200a19d0)(0x170), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    check_wrist_uid_remove(iVar1,*param_1);
    *(undefined4 **)(iVar1 + 4) = param_1;
    if (param_1[3] == 0) {
      param_1[2] = iVar1;
    }
    else {
      *(int *)(param_1[3] + 8) = iVar1;
    }
    param_1[3] = iVar1;
  }
  return iVar1;
}


