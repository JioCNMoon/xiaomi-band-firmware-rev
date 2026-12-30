// FUN_0c1d8520 @ 0xc1d8520  (thumb)

void FUN_0c1d8520(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  short sVar6;
  
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x2c) = 0x2c68387a;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0xffff0000;
  *(byte *)(param_2 + 0x3c) = *(byte *)(param_2 + 0x3c) & 0xc0 | 0x38;
  FUN_0c1bba44(param_2,0x400);
  *(undefined2 *)(param_2 + 0x34) = 0;
  pcVar4 = (char *)0x2c68387e;
  while( true ) {
    pcVar5 = pcVar4 + 1;
    cVar1 = *pcVar4;
    sVar6 = *(short *)(param_2 + 0x34) + 1;
    if (cVar1 == '\0') break;
    pcVar4 = pcVar5;
    if (cVar1 == '\n') {
      *(short *)(param_2 + 0x34) = sVar6;
    }
  }
  *(short *)(param_2 + 0x34) = sVar6;
  *(undefined2 *)(param_2 + 0x36) = 0;
  *(undefined2 *)(param_2 + 0x38) = 0;
  if ((-1 < (int)((uint)*(byte *)(param_2 + 0x3c) << 0x1b)) && (*(int *)(param_2 + 0x30) != 0)) {
    FUN_0c1d8498();
  }
  *(byte *)(param_2 + 0x3c) = *(byte *)(param_2 + 0x3c) | 0x10;
  *(undefined4 *)(param_2 + 0x30) = 0x2c68387e;
  FUN_0c1bb38a(param_2);
  if (*(int *)(param_2 + 0x24) != 0) {
    FUN_0c1bb38a();
  }
  uVar2 = FUN_0c1c06cc(param_2);
  iVar3 = FUN_0c1bef90(0x2c683450,uVar2);
  pag_main_anim_state_changed_cb();
  *(int *)(param_2 + 0x24) = iVar3;
  *(int *)(iVar3 + 0x24) = param_2;
  return;
}


