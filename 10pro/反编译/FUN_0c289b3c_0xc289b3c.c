// FUN_0c289b3c @ 0xc289b3c  (thumb)

int FUN_0c289b3c(undefined4 *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uStack_1cc;
  undefined4 uStack_1c8;
  undefined2 uStack_1c4;
  undefined2 uStack_1c2;
  undefined4 uStack_1c0;
  int iStack_1bc;
  uint uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 auStack_1a8 [12];
  undefined1 auStack_19c [376];
  
  uStack_1c8 = *param_2;
  uStack_1c0 = param_2[2];
  iStack_1bc = param_2[3];
  uStack_1b8 = param_2[4];
  uStack_1b4 = param_2[5];
  uStack_1b0 = param_2[6];
  uStack_1ac = param_2[7];
  uStack_1c2 = (undefined2)((uint)param_2[1] >> 0x10);
  uStack_1c4._0_1_ = (undefined1)param_2[1];
  uStack_1c4 = CONCAT11(2,(undefined1)uStack_1c4);
  if ((*(char *)((int)param_2 + 5) == '\n') || (*(char *)((int)param_2 + 5) == '\a')) {
    uStack_1c4 = CONCAT11(3,(undefined1)uStack_1c4);
  }
  FUN_0c289554(param_1,auStack_1a8,0x20,&uStack_1cc);
  if ((int)uStack_1cc < 0) {
    return 0xa2;
  }
  if ((uint)param_2[5] < uStack_1cc) {
    uStack_1cc = param_2[5];
  }
  uVar3 = *param_1;
  uVar5 = param_1[2];
  if ((*(char *)((int)param_2 + 5) != '\a') && (param_2[6] != 0)) {
    *(char *)(*param_3 + param_2[6]) = (char)uStack_1cc;
  }
  if (uStack_1cc != 0) {
    puVar4 = auStack_19c;
    do {
      uVar1 = uStack_1cc;
      *param_1 = *(undefined4 *)(puVar4 + -0xc);
      param_1[2] = *(undefined4 *)(puVar4 + -8);
      iVar2 = FUN_0c28962c(param_1,&uStack_1c8,param_3,param_4,0);
      uStack_1cc = uVar1 - 1;
      if (iVar2 != 0) goto LAB_0c289bec;
      iStack_1bc = iStack_1bc + (uStack_1b8 & 0xff);
      puVar4 = puVar4 + 0xc;
    } while (uStack_1cc != 0);
  }
  iVar2 = 0;
LAB_0c289bec:
  *param_1 = uVar3;
  param_1[2] = uVar5;
  return iVar2;
}


