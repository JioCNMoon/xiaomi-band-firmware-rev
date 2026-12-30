// FUN_0c14add0 @ 0xc14add0  (thumb)

void FUN_0c14add0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xec);
  iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 4);
  do {
    if (iVar1 == param_1 + 0xe8) {
      return;
    }
    if (param_2 == 0) {
LAB_0c14adfc:
      check_course_and_send_report(param_1,iVar1 + -8);
    }
    else {
      if (param_2 == 1) {
        param_3 = (int)*(char *)(iVar1 + 0x4c);
      }
      if (param_2 != 1) {
        param_3 = (int)*(char *)(iVar1 + 0x4f);
      }
      if (param_3 == 0) goto LAB_0c14adfc;
    }
    iVar1 = iVar2;
    iVar2 = *(int *)(iVar2 + 4);
  } while( true );
}


