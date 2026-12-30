// FUN_0c923178 @ 0xc923178  (thumb)

void FUN_0c923178(int param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  
  if (*(char *)(param_1 + 0x260) == '\x01') {
    piVar2 = (int *)FUN_0c689664(0x34);
    if (piVar2 != (int *)0x0) {
      FUN_0c866248(piVar2,param_1);
    }
    bVar1 = *(byte *)(param_1 + 0x264);
    iVar4 = *piVar2;
    piVar2[4] = (int)&UNK_0c9e2e19;
    *(int **)(param_1 + 0x25c) = piVar2;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      iVar3 = *(int *)(param_1 + 0x26c);
    }
    else {
      iVar3 = param_1 + 0x265;
    }
    (**(code **)(iVar4 + 0xc))(piVar2,0,iVar3);
    (**(code **)(**(int **)(param_1 + 0x25c) + 0x10))
              (*(int **)(param_1 + 0x25c),1,*(undefined4 *)(param_1 + 0x270));
    if ((int)((uint)*(byte *)(param_1 + 0x280) << 0x1f) < 0) {
      if (*(int *)(param_1 + 0x284) == 0) goto LAB_0c9231dc;
      piVar2 = *(int **)(param_1 + 0x25c);
      iVar4 = *(int *)(param_1 + 0x288);
      pcVar5 = *(code **)(*piVar2 + 0xc);
    }
    else {
      if (*(byte *)(param_1 + 0x280) >> 1 == 0) goto LAB_0c9231dc;
      piVar2 = *(int **)(param_1 + 0x25c);
      iVar4 = param_1 + 0x281;
      pcVar5 = *(code **)(*piVar2 + 0xc);
    }
    (*pcVar5)(piVar2,4,iVar4);
  }
  else {
    if (*(char *)(param_1 + 0x260) != '\x02') {
      return;
    }
    piVar2 = (int *)FUN_0c689664(0x48);
    if (piVar2 != (int *)0x0) {
      FUN_0c865e90(piVar2,param_1);
    }
    bVar1 = *(byte *)(param_1 + 0x264);
    iVar4 = *piVar2;
    piVar2[4] = (int)&UNK_0c9e2e19;
    *(int **)(param_1 + 0x25c) = piVar2;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      iVar3 = *(int *)(param_1 + 0x26c);
    }
    else {
      iVar3 = param_1 + 0x265;
    }
    (**(code **)(iVar4 + 0xc))(piVar2,0,iVar3);
    if ((int)((uint)*(byte *)(param_1 + 0x274) << 0x1f) < 0) {
      iVar4 = *(int *)(param_1 + 0x27c);
    }
    else {
      iVar4 = param_1 + 0x275;
    }
    (**(code **)(**(int **)(param_1 + 0x25c) + 0xc))(*(int **)(param_1 + 0x25c),2,iVar4);
  }
LAB_0c9231dc:
  FUN_0c865960(*(undefined4 *)(*(int *)(param_1 + 4) + 0x26c),param_1);
  return;
}


