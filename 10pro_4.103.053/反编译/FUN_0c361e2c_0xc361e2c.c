// FUN_0c361e2c @ 0xc361e2c  (thumb)

int FUN_0c361e2c(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  undefined2 uVar4;
  short asStack_22 [3];
  
  if (cRam20102d48 == '\0') {
    return 2;
  }
  if (param_1 == 0) {
    return 7;
  }
  iVar1 = FUN_0c347f3c(uRam20102d50);
  while( true ) {
    if (iVar1 == 0) {
      return 7;
    }
    iVar2 = FUN_0c347f80(iVar1);
    if (param_1 == iVar2) break;
    iVar1 = FUN_0c347f5c(uRam20102d50,iVar1);
  }
  if (param_2 == 0) {
    return 7;
  }
  asStack_22[0] = (short)param_2;
  iVar1 = FUN_0c348094(*(undefined4 *)(param_1 + 0x20),0xc361249,asStack_22);
  if (iVar1 == 0) {
    return 0x30;
  }
  psVar3 = *(short **)(iVar1 + 0xc);
  if (*(int *)(iVar1 + 8) < 1) {
    return 0x30;
  }
  iVar2 = 0;
  while (iVar2 = iVar2 + 1, *psVar3 != asStack_22[0]) {
    psVar3 = psVar3 + 0x1a;
    if (iVar2 == *(int *)(iVar1 + 8)) {
      return 0x30;
    }
  }
  if ((param_3 & 1) == 0) {
    if ((param_3 & 2) == 0) {
      return 7;
    }
    if (-1 < (int)((uint)(ushort)psVar3[0xd] << 0x1a)) {
      return 6;
    }
    uVar4 = 0x20;
  }
  else {
    if (-1 < (int)((uint)(ushort)psVar3[0xd] << 0x1b)) {
      return 6;
    }
    uVar4 = 0x10;
  }
  if (*(char *)(param_1 + 0x30) == '\0') {
    iVar1 = FUN_0c35faec(0,param_1 + 0x10,param_2,uVar4,1);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x30) = 1;
      return 0;
    }
    return iVar1;
  }
  iVar1 = FUN_0c367338(7);
  if (iVar1 != 0) {
    FUN_0ca4ef40(7,0,0x2cbff520);
  }
  iVar1 = FUN_0c361234(5);
  if (iVar1 != 0) {
    *(short *)(iVar1 + 4) = (short)param_2;
    *(undefined2 *)(iVar1 + 6) = uVar4;
    *(undefined1 *)(iVar1 + 8) = 1;
    FUN_0c347f98(*(undefined4 *)(param_1 + 0x2c),iVar1);
    return 0;
  }
  return 3;
}


