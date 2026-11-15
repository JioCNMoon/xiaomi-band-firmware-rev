// bind_state_change_cb @ 0xc0ec534  (thumb)

int bind_state_change_cb(uint param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r9;
  
  func_0x0c06b56e(0x200a095c);
  iVar2 = *(int *)(unaff_r9 + 4);
  while( true ) {
    if (iVar2 == unaff_r9) {
      func_0x0c03cc28(0x200a095c);
      return 0;
    }
    if (((*(byte *)(iVar2 + 8) == param_1) && (*(int *)(iVar2 + 0x14) == param_3)) &&
       (iVar1 = func_0x0c06674e(*(undefined4 *)(iVar2 + 0x10),param_2,param_3), iVar1 == 0)) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  func_0x0c03cc28(0x200a095c);
  return iVar2 + 8;
}


