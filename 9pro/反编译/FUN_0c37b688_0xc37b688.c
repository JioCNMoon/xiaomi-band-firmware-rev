// FUN_0c37b688 @ 0xc37b688  (thumb)

char * FUN_0c37b688(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  pcVar1 = (char *)FUN_0c37b1b0();
  if (param_2 == pcVar1) {
    lvx_tileview_update(param_1);
  }
  while ((pcVar1 != param_3 && (*pcVar1 == '|'))) {
    pcVar2 = pcVar1 + 1;
    uVar4 = *(undefined4 *)(param_1 + 0x24);
    pcVar1 = (char *)FUN_0c37b1b0(param_1,pcVar2,param_3);
    if (pcVar2 == pcVar1) {
      lvx_tileview_update(param_1);
    }
    FUN_0c3754e0(param_1,uVar3,uVar4);
  }
  return pcVar1;
}


