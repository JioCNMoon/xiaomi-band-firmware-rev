// FUN_0c375e9c @ 0xc375e9c  (thumb)

char * FUN_0c375e9c(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  pcVar1 = (char *)FUN_0c375e70();
  if (param_2 != pcVar1) goto LAB_0c375edc;
  do {
    FUN_0c064b80();
    while( true ) {
      pcVar2 = pcVar1 + 1;
      uVar4 = *(undefined4 *)(param_1 + 0x24);
      pcVar1 = (char *)FUN_0c375e70(param_1,pcVar2,param_3);
      if (pcVar2 == pcVar1) break;
      FUN_0c3754e0(param_1,uVar3,uVar4);
LAB_0c375edc:
      if ((pcVar1 == param_3) || (*pcVar1 != '|')) {
        return pcVar1;
      }
    }
  } while( true );
}


