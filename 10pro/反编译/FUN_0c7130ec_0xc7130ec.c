// FUN_0c7130ec @ 0xc7130ec  (thumb)

int * FUN_0c7130ec(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  
  uVar3 = FUN_0c714708(0x2cc210fc);
  if (3 < uVar3) {
    FUN_0c6427d0(0x2cc21bc8);
  }
  if (*(int *)(param_1 + 0x168) == 0) {
    piVar4 = (int *)hidd_receive_report_cb(0x18);
    if (piVar4 != (int *)0x0) {
      func_0x0c4c8980(piVar4,0,0x18);
      *(int **)(param_1 + 0x168) = piVar4;
      *piVar4 = param_1;
      *(undefined1 *)(piVar4 + 3) = 0;
      iVar5 = FUN_0c642800();
      piVar4[1] = iVar5;
      iVar5 = hidd_receive_report_cb(8);
      piVar4[4] = iVar5;
      if (iVar5 == 0) {
        FUN_0c642878(piVar4[1]);
        piVar4 = (int *)aod_alarm_cb(piVar4);
        return piVar4;
      }
      *(int *)iVar5 = iVar5;
      *(int *)(iVar5 + 4) = iVar5;
      if (piVar4[2] == 0) {
        FUN_0c641d6c(piVar4 + 2,&UNK_0c7d2c35);
      }
      FUN_0c711d34();
      iVar2 = *(int *)(iRam200e16bc + 4);
      iVar5 = iRam200e16bc;
      while( true ) {
        iVar1 = iVar2;
        if (iVar5 == 0x200e16b8) {
          return (int *)0xffffffff;
        }
        if (*(short *)(*(int *)(iVar5 + 0xc) + 6) == *(short *)(param_1 + 0xe)) break;
        iVar2 = *(int *)(iVar1 + 4);
        iVar5 = iVar1;
      }
      *(undefined **)(*(int *)(iVar5 + 0xc) + 0x10) = &UNK_0c7d295d;
      return (int *)0x0;
    }
  }
  else {
    piVar4 = (int *)FUN_0c714708(0x2cc210fc);
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)FUN_0c130cf8(6,0x2cc21bec);
      return piVar4;
    }
  }
  return piVar4;
}


