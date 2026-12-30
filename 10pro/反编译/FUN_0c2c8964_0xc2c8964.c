// FUN_0c2c8964 @ 0xc2c8964  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c8964(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  bool bVar5;
  undefined4 uStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar2 = *(int *)(param_1 + 0x2b0);
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      FUN_0c2c6f60(param_1,param_3);
      return;
    }
    *(int *)(param_1 + 0x2b0) = iVar2 + -1;
    if (iVar2 + -1 == 1) {
      FUN_0c2c6f60(param_1,param_3);
      FUN_0c2be6bc(param_1,0x2cb4ffb4);
      return;
    }
  }
  uVar3 = *(uint *)(param_1 + 0xa0);
  if (-1 < (int)(uVar3 << 0x1f)) {
    long_page(param_1,0x2cb4fd60);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar5 = (int)(uVar3 << 0x1d) < 0;
  pcVar4 = *(char **)(param_1 + 0x2d0);
  if (bVar5) {
    uVar3 = uVar3 | 8;
  }
  if (bVar5) {
    *(uint *)(param_1 + 0xa0) = uVar3;
  }
  uVar3 = param_3 + 1;
  if (pcVar4 != (char *)0x0) {
    if (uVar3 <= *(uint *)(param_1 + 0x2d4)) goto LAB_0c2c89ae;
    *(undefined4 *)(param_1 + 0x2d0) = 0;
    *(undefined4 *)(param_1 + 0x2d4) = 0;
    FUN_0c2bea8c(param_1,pcVar4);
  }
  pcVar4 = (char *)FUN_0c2be940(param_1,uVar3);
  if (pcVar4 == (char *)0x0) {
    FUN_0c2be33c(param_1,0x2cb4ffcc);
    FUN_0c2be6bc(param_1,0x2cb4f760);
    return;
  }
  func_0x0c4c8980(pcVar4,0,uVar3);
  *(char **)(param_1 + 0x2d0) = pcVar4;
  *(uint *)(param_1 + 0x2d4) = uVar3;
LAB_0c2c89ae:
  FUN_0c2c215c(param_1,pcVar4,param_3);
  FUN_0c2bb694(param_1,pcVar4,param_3);
  iVar2 = FUN_0c2c6ae0(param_1);
  if (iVar2 == 0) {
    pcVar4[param_3] = '\0';
    cVar1 = *pcVar4;
    pcStack_38 = pcVar4;
    while (cVar1 != '\0') {
      pcStack_38 = pcStack_38 + 1;
      cVar1 = *pcStack_38;
    }
    if (pcVar4 + param_3 != pcStack_38) {
      pcStack_38 = pcStack_38 + 1;
    }
    uStack_2c = 0;
    uStack_40 = 0xffffffff;
    uStack_28 = 0;
    uStack_30 = 0;
    pcStack_3c = pcVar4;
    uStack_34 = func_0x0c4c85b0();
    iVar2 = FUN_0c2ca5e8(param_1,param_2,&uStack_40,1);
    if (iVar2 != 0) {
      FUN_0c2be274(param_1,0x2cb4fff0);
      return;
    }
  }
  return;
}


