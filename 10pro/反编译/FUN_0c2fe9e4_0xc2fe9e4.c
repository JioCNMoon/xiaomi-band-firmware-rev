// FUN_0c2fe9e4 @ 0xc2fe9e4  (thumb)

undefined4 FUN_0c2fe9e4(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  short asStack_22 [3];
  
  if (cRam201046dc == '\0') {
    return 2;
  }
  if (param_1 == 0) {
    return 7;
  }
  iVar1 = FUN_0c2e920c(uRam201046e4);
  while( true ) {
    if (iVar1 == 0) {
      return 7;
    }
    iVar2 = FUN_0c2e9250(iVar1);
    if (param_1 == iVar2) break;
    iVar1 = FUN_0c2e922c(uRam201046e4,iVar1);
  }
  if (param_2 == 0) {
    return 7;
  }
  asStack_22[0] = (short)param_2;
  iVar1 = FUN_0c2e935c(*(undefined4 *)(param_1 + 0x3c),&UNK_0c3bdec5,asStack_22);
  if (iVar1 == 0) {
    return 0x30;
  }
  psVar4 = *(short **)(iVar1 + 0xc);
  if (*(int *)(iVar1 + 8) < 1) {
    return 0x30;
  }
  iVar2 = 0;
  while (iVar2 = iVar2 + 1, *psVar4 != asStack_22[0]) {
    psVar4 = psVar4 + 0x1a;
    if (*(int *)(iVar1 + 8) == iVar2) {
      return 0x30;
    }
  }
  if ((param_3 & 1) == 0) {
    if ((param_3 & 2) == 0) {
      return 7;
    }
    if ((int)((uint)(ushort)psVar4[0xd] << 0x1a) < 0) {
      uVar3 = 0x20;
LAB_0c2fea68:
      uVar3 = FUN_0c2fc9e4(param_1 + 0x2c,param_2,uVar3,1);
      return uVar3;
    }
  }
  else if ((int)((uint)(ushort)psVar4[0xd] << 0x1b) < 0) {
    uVar3 = 0x10;
    goto LAB_0c2fea68;
  }
  return 6;
}


