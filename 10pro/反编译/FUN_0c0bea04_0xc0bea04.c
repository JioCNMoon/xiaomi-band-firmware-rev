// FUN_0c0bea04 @ 0xc0bea04  (thumb)

void FUN_0c0bea04(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  
  iVar4 = 0;
  uVar1 = FUN_0c07c548(param_1,0);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  cVar2 = *param_2;
  pcVar8 = param_2;
  if (cVar2 == '\0') {
    iVar4 = 1;
  }
  else {
    do {
      while (cVar2 == '\n') {
        iVar4 = iVar4 + 1;
        *(int *)(param_1 + 0x34) = iVar4;
        cVar2 = pcVar8[1];
        pcVar8 = pcVar8 + 1;
        if (cVar2 == '\0') goto LAB_0c0bea38;
      }
      cVar2 = pcVar8[1];
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
LAB_0c0bea38:
    iVar4 = iVar4 + 1;
  }
  *(int *)(param_1 + 0x34) = iVar4;
  if (param_3 == 0) {
    *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) & 0xfe;
    FUN_0c0bc478(uVar1,param_2);
    iVar4 = *(int *)(param_1 + 0x38);
  }
  else {
    *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) | 1;
    iVar4 = func_0x0c0c7f18(param_1,0,0x5a);
    iVar5 = *(int *)(iVar4 + 0xc);
    iVar7 = *(int *)(param_1 + 0x34);
    iVar4 = func_0x0c0c7f18(param_1,0,0x5b);
    iVar4 = 1000 / (iVar7 * (iVar5 + iVar4));
    if (0xe < iVar4) {
      iVar4 = 0xf;
    }
    if (iVar4 < 3) {
      iVar4 = 3;
    }
    if (-1 < iVar4 << 0x1f) {
      iVar4 = iVar4 + 1;
    }
    *(int *)(param_1 + 0x40) = iVar4;
    iVar4 = FUN_0c0ada48(param_2);
    iVar5 = iVar4 * *(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x40);
    if (iVar5 == 0) {
      iVar5 = 1;
    }
    iVar7 = FUN_0c0adaa8(iVar5);
    if (*(int *)(param_1 + 0x40) != 0) {
      uVar3 = 0;
      iVar6 = iVar7;
      do {
        FUN_0c0ada60(iVar6,param_2);
        *(undefined1 *)(iVar6 + iVar4) = 10;
        uVar3 = uVar3 + 1;
        iVar6 = iVar6 + iVar4 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x40));
    }
    *(undefined1 *)(iVar5 + iVar7 + -1) = 0;
    FUN_0c0bc478(uVar1);
    FUN_0c0adae4(iVar7);
    iVar4 = *(int *)(param_1 + 0x34) * (*(uint *)(param_1 + 0x40) >> 1);
    *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) * *(uint *)(param_1 + 0x40);
    *(int *)(param_1 + 0x38) = iVar4;
    if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
      FUN_0c0be000(param_1);
      iVar4 = *(int *)(param_1 + 0x38);
    }
  }
  *(int *)(param_1 + 0x3c) = iVar4;
  FUN_0c0772fc(uVar1);
  return;
}


