// FUN_0c3167dc @ 0xc3167dc  (thumb)

void FUN_0c3167dc(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  char acStack_34 [2];
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined1 auStack_2e [6];
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  char cStack_22;
  
  pcVar4 = param_2 + 6;
  if (*param_2 == '\0') {
    if (1 < (byte)param_2[5]) {
      uVar1 = FUN_0c315f9c(pcVar4,param_2[5],0x41);
      uStack_36 = 0x101;
      func_0x0c4349f0(auStack_3c,param_2 + 0x12,6);
      FUN_0c3155fa(uVar1,auStack_3c,0x81);
      param_2[5] = '\x01';
      func_0x0c4349f0(pcVar4,param_2 + 0x12,6);
    }
    iVar2 = FUN_0c42872c(param_2 + 0xc,6);
    if (iVar2 == 0) {
      uVar3 = *(uint *)(param_1 + 0x8c) | 0x2000000;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x8c) & 0xfdffffff;
    }
    *(uint *)(param_1 + 0x8c) = uVar3;
  }
  acStack_34[0] = *param_2;
  uStack_32 = *(undefined2 *)(param_2 + 2);
  uStack_30 = *(undefined2 *)(param_2 + 4);
  func_0x0c4349f0(auStack_2e,pcVar4,6);
  uStack_28 = *(undefined2 *)(param_2 + 0x18);
  uStack_26 = *(undefined2 *)(param_2 + 0x1a);
  uStack_24 = *(undefined2 *)(param_2 + 0x1c);
  cStack_22 = param_2[0x1e];
  FUN_0c3166b0(param_1,acStack_34);
  if ((*param_2 == '\0') && (*(int *)(param_1 + 0x8c) << 6 < 0)) {
    FUN_0c310952(param_1,*(undefined2 *)(param_2 + 2),param_2 + 0xc,1);
  }
  return;
}


