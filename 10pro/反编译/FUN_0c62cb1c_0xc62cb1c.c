// FUN_0c62cb1c @ 0xc62cb1c  (thumb)

void FUN_0c62cb1c(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int *piStack_2c;
  int iStack_8;
  undefined4 uStack_4;
  
  cVar1 = *param_2;
  piStack_2c = &iStack_8;
  pcVar2 = param_2 + 1;
  uStack_4 = param_4;
  iStack_8 = param_3;
joined_r0x0c62cb36:
  do {
    pcVar5 = pcVar2;
    if (cVar1 == '\0') {
      return;
    }
    if (cVar1 == '%') {
      if (param_2[1] != 'p') {
        if ((param_2[1] != 'z') || (param_2[2] != 'd')) goto LAB_0c62cb3c;
        FUN_0c12a810(0x2cb7d2a4,*piStack_2c);
        cVar1 = param_2[3];
        piStack_2c = piStack_2c + 1;
        pcVar2 = param_2 + 4;
        param_2 = param_2 + 3;
        goto joined_r0x0c62cb36;
      }
      iVar4 = *piStack_2c;
      piStack_2c = piStack_2c + 1;
      if (iVar4 == 0) {
        FUN_0c12a810(0x2cb88ea8);
      }
      else {
        iVar4 = iVar4 - **(int **)(param_1 + 0xc);
        uVar3 = async_apply_screen_state_change();
        FUN_0c12a810(0x2cc06808,uVar3,iVar4,iVar4 >> 0x1f,uVar3);
      }
      pcVar5 = param_2 + 2;
    }
    else {
LAB_0c62cb3c:
      uVar3 = FUN_0c12bc8c(1);
      FUN_0c12b898(cVar1,uVar3);
    }
    cVar1 = *pcVar5;
    pcVar2 = pcVar5 + 1;
    param_2 = pcVar5;
  } while( true );
}


