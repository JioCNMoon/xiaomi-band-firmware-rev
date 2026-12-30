// FUN_0c62cb1e @ 0xc62cb1e  (thumb)

void FUN_0c62cb1e(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *in_stack_00000000;
  int *piStack_20;
  
  cVar1 = *in_stack_00000000;
  piStack_20 = (int *)&stack0x00000004;
  pcVar2 = in_stack_00000000 + 1;
joined_r0x0c62cb36:
  do {
    pcVar5 = pcVar2;
    if (cVar1 == '\0') {
      return;
    }
    if (cVar1 == '%') {
      if (in_stack_00000000[1] != 'p') {
        if ((in_stack_00000000[1] != 'z') || (in_stack_00000000[2] != 'd')) goto LAB_0c62cb3c;
        FUN_0c12a810(0x2cb7d2a4,*piStack_20);
        cVar1 = in_stack_00000000[3];
        piStack_20 = piStack_20 + 1;
        pcVar2 = in_stack_00000000 + 4;
        in_stack_00000000 = in_stack_00000000 + 3;
        goto joined_r0x0c62cb36;
      }
      iVar4 = *piStack_20;
      piStack_20 = piStack_20 + 1;
      if (iVar4 == 0) {
        FUN_0c12a810(0x2cb88ea8);
      }
      else {
        iVar4 = iVar4 - **(int **)(param_1 + 0xc);
        uVar3 = async_apply_screen_state_change();
        FUN_0c12a810(0x2cc06808,uVar3,iVar4,iVar4 >> 0x1f,uVar3);
      }
      pcVar5 = in_stack_00000000 + 2;
    }
    else {
LAB_0c62cb3c:
      uVar3 = FUN_0c12bc8c(1);
      FUN_0c12b898(cVar1,uVar3);
    }
    cVar1 = *pcVar5;
    pcVar2 = pcVar5 + 1;
    in_stack_00000000 = pcVar5;
  } while( true );
}


