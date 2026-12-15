// FUN_0c18bf48 @ 0xc18bf48  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13e86c) */

void FUN_0c18bf48(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  
  iVar4 = 0;
  iVar1 = FUN_0c143f28(param_1,0);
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
      while (cVar2 != '\n') {
        cVar2 = pcVar8[1];
        pcVar8 = pcVar8 + 1;
        if (cVar2 == '\0') goto LAB_0c18bf7c;
      }
      iVar4 = iVar4 + 1;
      *(int *)(param_1 + 0x34) = iVar4;
      cVar2 = pcVar8[1];
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
LAB_0c18bf7c:
    iVar4 = iVar4 + 1;
  }
  *(int *)(param_1 + 0x34) = iVar4;
  if (param_3 == 0) {
    *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) & 0xfe;
    FUN_0c1898d0(iVar1,param_2);
    iVar4 = *(int *)(param_1 + 0x38);
  }
  else {
    *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) | 1;
    iVar4 = func_0x0c195d2c(param_1,0,0x5a);
    iVar5 = *(int *)(iVar4 + 0xc);
    iVar7 = *(int *)(param_1 + 0x34);
    iVar4 = func_0x0c195d2c(param_1,0,0x5b);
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
    iVar4 = FUN_0c17a228(param_2);
    iVar5 = iVar4 * *(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x40);
    if (iVar5 == 0) {
      iVar5 = 1;
    }
    iVar7 = FUN_0c17a2c4(iVar5);
    if (*(int *)(param_1 + 0x40) != 0) {
      uVar3 = 0;
      iVar6 = iVar7;
      do {
        FUN_0c17a270(iVar6,param_2);
        *(undefined1 *)(iVar6 + iVar4) = 10;
        uVar3 = uVar3 + 1;
        iVar6 = iVar6 + iVar4 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x40));
    }
    *(undefined1 *)(iVar5 + iVar7 + -1) = 0;
    FUN_0c1898d0(iVar1);
    FUN_0c17a334(iVar7);
    iVar4 = *(int *)(param_1 + 0x34) * (*(uint *)(param_1 + 0x40) >> 1);
    *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) * *(uint *)(param_1 + 0x40);
    *(int *)(param_1 + 0x38) = iVar4;
    if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
      FUN_0c18b4f4(param_1);
      iVar4 = *(int *)(param_1 + 0x38);
    }
  }
  *(int *)(param_1 + 0x3c) = iVar4;
  iVar4 = *(int *)(iVar1 + 8);
  if (iVar4 != 0) {
    iVar4 = *(int *)(iVar4 + 0x30);
  }
  func_0x0c196174(iVar1,0x19,&stack0xffffffec);
  if (*(int *)(iVar1 + 8) != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x30) = 0;
  }
  if (iVar4 != 0) {
    FUN_0c13fc14(iVar1);
  }
  return;
}


