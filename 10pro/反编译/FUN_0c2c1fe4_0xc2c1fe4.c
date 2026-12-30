// FUN_0c2c1fe4 @ 0xc2c1fe4  (thumb)

int FUN_0c2c1fe4(int *param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piStack_44;
  int iStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_1[1] != 1) {
    iVar1 = FUN_0c2bde3c(param_1,0x2cb4f92c);
    return iVar1;
  }
  uVar3 = param_1[4];
  uVar4 = 0x7fffffff;
  uStack_30 = uVar3 & 8;
  uVar2 = 1;
  if (uStack_30 == 0) {
    uVar2 = (uVar3 & 3) + 1;
    uVar4 = 0x7fffffff / uVar2;
  }
  if (uVar4 < (uint)param_1[2]) {
    iVar1 = FUN_0c2bde3c(param_1,0x2cb4f900);
    return iVar1;
  }
  uVar2 = uVar2 * param_1[2];
  uStack_3c = param_4;
  if (param_4 == 0) {
    uStack_3c = uVar2;
  }
  uVar4 = (uStack_3c ^ (int)uStack_3c >> 0x1f) - ((int)uStack_3c >> 0x1f);
  if (((*param_1 == 0) || (param_3 == 0)) || (uVar4 < uVar2)) {
    iVar1 = FUN_0c2bde3c(param_1,0x2cb4f8d8);
    return iVar1;
  }
  piStack_44 = param_1;
  iStack_40 = param_3;
  uStack_34 = param_2;
  if (uStack_30 == 0) {
    if ((uint)((0xffffffff / (ulonglong)(1 - ((int)(uVar3 << 0x1d) >> 0x1f))) / (ulonglong)uVar4) <
        (uint)param_1[3]) {
LAB_0c2c2108:
      iVar1 = FUN_0c2bde3c(param_1,0x2cb4f8b0);
      return iVar1;
    }
    iStack_38 = param_5;
    uStack_2c = uStack_30;
    uStack_28 = uStack_30;
    uStack_24 = uStack_30;
    uStack_20 = uStack_30;
    uStack_1c = uStack_30;
    iVar1 = FUN_0c2be81c(param_1,&UNK_0c380545,&piStack_44);
  }
  else {
    uStack_30 = (uint)((ulonglong)uVar4 * (ulonglong)(uint)param_1[3] >> 0x20);
    if (uStack_30 != 0) goto LAB_0c2c2108;
    if ((param_1[6] == 0) || (param_5 == 0)) {
      iVar1 = FUN_0c2bde3c(param_1,0x2cb4f880);
      return iVar1;
    }
    iStack_38 = param_5;
    uStack_2c = uStack_30;
    uStack_28 = uStack_30;
    uStack_24 = uStack_30;
    uStack_20 = uStack_30;
    uStack_1c = uStack_30;
    iVar1 = FUN_0c2be81c(param_1,&UNK_0c381011,&piStack_44);
    if ((iVar1 != 0) && (iVar1 = FUN_0c2be81c(param_1,&UNK_0c3803bd,&piStack_44), iVar1 != 0)) {
      iVar1 = 1;
    }
  }
  FUN_0c2bddc8(param_1);
  return iVar1;
}


