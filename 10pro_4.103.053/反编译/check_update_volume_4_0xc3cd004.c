// check_update_volume_4 @ 0xc3cd004  (thumb)

void check_update_volume_4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  
  uVar1 = FUN_0c3a103c(param_2);
  iVar2 = FUN_0c3a094c(param_2);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = FUN_0ca57fd4(0x1c);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x10) = 0;
    pcVar3 = (char *)FUN_0c3a0a20(param_2);
    *(char **)(iVar2 + 0xc) = pcVar3;
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      FUN_0c3cbfe4(3,0x2cc13548,0x2cc134f0,0x89);
      *(undefined4 *)(iVar2 + 0xc) = 0x2cc13584;
    }
    *(int *)(iVar2 + 4) = iVar2 + 4;
    *(int *)(iVar2 + 8) = iVar2 + 4;
    uVar1 = FUN_0c3a0e60(uVar1);
    FUN_0c284468(uVar1,iVar2);
    piVar4 = (int *)FUN_0c9c1e5c(0xc);
    if (piVar4 == (int *)0x0) {
      *(undefined4 *)(iVar2 + 0x14) = 0;
      FUN_0c3cbfe4(3,0x2cc13594,0x2cc134f0,0x90);
    }
    else {
      piVar4[1] = 0;
      piVar4[2] = 0;
      *piVar4 = (int)(piVar4 + 1);
      *(int **)(iVar2 + 0x14) = piVar4;
    }
    *(undefined4 *)(iVar2 + 0x18) = 0;
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = iVar2;
      return;
    }
    FUN_0ca4ef74(3,0x2cc0aedc);
    return;
  }
  FUN_0ca4ef74(3,0x2cc13508);
  return;
}


