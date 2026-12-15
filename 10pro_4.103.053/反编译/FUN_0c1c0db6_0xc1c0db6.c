// FUN_0c1c0db6 @ 0xc1c0db6  (thumb)

void FUN_0c1c0db6(int param_1)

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
joined_r0x0c1c0dce:
  do {
    pcVar5 = pcVar2;
    if (cVar1 == '\0') {
      return;
    }
    if (cVar1 == '%') {
      if (in_stack_00000000[1] != 'p') {
        if ((in_stack_00000000[1] != 'z') || (in_stack_00000000[2] != 'd')) goto LAB_0c1c0dd4;
        FUN_0ca4688c(0x2cbbecfc,*piStack_20);
        cVar1 = in_stack_00000000[3];
        piStack_20 = piStack_20 + 1;
        pcVar2 = in_stack_00000000 + 4;
        in_stack_00000000 = in_stack_00000000 + 3;
        goto joined_r0x0c1c0dce;
      }
      iVar4 = *piStack_20;
      piStack_20 = piStack_20 + 1;
      if (iVar4 == 0) {
        FUN_0ca4688c(0x2cbe70b8);
      }
      else {
        iVar4 = iVar4 - **(int **)(param_1 + 0xc);
        uVar3 = euv_pipe_listen_callback_2();
        FUN_0ca4688c(0x2cbbecec,uVar3,iVar4,iVar4 >> 0x1f,uVar3);
      }
      pcVar5 = in_stack_00000000 + 2;
    }
    else {
LAB_0c1c0dd4:
      uVar3 = FUN_0ca47eb0(1);
      FUN_0ca47a78(cVar1,uVar3);
    }
    cVar1 = *pcVar5;
    pcVar2 = pcVar5 + 1;
    in_stack_00000000 = pcVar5;
  } while( true );
}


