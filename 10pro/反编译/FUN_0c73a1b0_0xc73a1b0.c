// FUN_0c73a1b0 @ 0xc73a1b0  (thumb)

void FUN_0c73a1b0(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  char acStack_2c [2];
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined4 uStack_26;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  char cStack_1a;
  
  acStack_2c[0] = *param_2;
  if (acStack_2c[0] == '\0') {
    if (1 < (byte)param_2[5]) {
      uVar2 = FUN_0c736144(param_2 + 6,param_2[5],0x41);
      uStack_34 = *(undefined4 *)(param_2 + 0x12);
      uStack_2e = 0x101;
      uStack_30 = *(undefined2 *)(param_2 + 0x16);
      FUN_0c735fb0(uVar2,&uStack_34,0x81);
      param_2[5] = '\x01';
      *(undefined4 *)(param_2 + 6) = *(undefined4 *)(param_2 + 0x12);
      *(undefined2 *)(param_2 + 10) = *(undefined2 *)(param_2 + 0x16);
    }
    iVar1 = FUN_0c73f5c4(param_2 + 0xc,0,6);
    if (iVar1 == 0) {
      *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) | 0x2000000;
      acStack_2c[0] = *param_2;
    }
    else {
      *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xfdffffff;
      acStack_2c[0] = *param_2;
    }
  }
  uStack_2a = *(undefined2 *)(param_2 + 2);
  uStack_28 = *(undefined2 *)(param_2 + 4);
  uStack_26 = *(undefined4 *)(param_2 + 6);
  uStack_22 = *(undefined2 *)(param_2 + 10);
  uStack_20 = *(undefined4 *)(param_2 + 0x18);
  uStack_1c = *(undefined2 *)(param_2 + 0x1c);
  cStack_1a = param_2[0x1e];
  FUN_0c73a018(param_1,acStack_2c);
  if ((*param_2 == '\0') && (*(int *)(param_1 + 0x8c) << 6 < 0)) {
    FUN_0c736e4c(param_1,*(undefined2 *)(param_2 + 2),param_2 + 0xc,1);
    return;
  }
  return;
}


