// async_apply_screen_state_change @ 0xc37bb68  (thumb)

char * async_apply_screen_state_change(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 unaff_r10;
  
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  pcVar1 = (char *)FUN_0c37bb3c();
  if (param_2 != pcVar1) goto LAB_0c37bb90;
  do {
    func_0x0c064b80();
    do {
      FUN_0c3754e0(param_1,uVar3,unaff_r10);
LAB_0c37bb90:
      if ((pcVar1 == param_3) || (*pcVar1 != '|')) {
        return pcVar1;
      }
      pcVar2 = pcVar1 + 1;
      unaff_r10 = *(undefined4 *)(param_1 + 0x24);
      pcVar1 = (char *)FUN_0c37bb3c(param_1,pcVar2,param_3);
    } while (pcVar2 != pcVar1);
  } while( true );
}


