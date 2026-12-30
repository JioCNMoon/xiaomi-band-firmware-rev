// FUN_0c3346cc @ 0xc3346cc  (thumb)

void FUN_0c3346cc(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,byte param_5)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  char cVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  char acStack_70 [16];
  undefined1 auStack_60 [16];
  char acStack_50 [16];
  char acStack_40 [16];
  char acStack_30 [20];
  
  func_0x0c4349f0(auStack_90,param_1,0x10);
  FUN_0c330dc6(auStack_90,0x10);
  iVar1 = FUN_0c071170(param_3);
  iVar10 = 0;
  func_0x0c4349f0(iVar1,param_2,param_3);
  FUN_0c330dc6(iVar1,param_3);
  puVar6 = auStack_80;
  do {
    iVar10 = iVar10 + 1;
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  } while (iVar10 != 0x10);
  FUN_0c331318(auStack_90,auStack_80,acStack_70);
  if (acStack_70[0] < '\0') {
    FUN_0c330dfa(acStack_70,auStack_80);
    FUN_0c330de4(auStack_80,0x2c6f8175,acStack_40,0x10);
  }
  else {
    FUN_0c330dfa(acStack_70,acStack_40);
  }
  if (acStack_40[0] < '\0') {
    FUN_0c330dfa(acStack_40,auStack_80);
    FUN_0c330de4(auStack_80,0x2c6f8175,acStack_30,0x10);
  }
  else {
    FUN_0c330dfa(acStack_40,acStack_30);
  }
  iVar10 = param_3 + 0xf;
  if (iVar10 < 0) {
    iVar10 = param_3 + 0x1e;
  }
  iVar10 = iVar10 >> 4;
  uVar7 = param_3 & 0xf;
  if (iVar10 == 0) {
    iVar10 = 1;
  }
  else if (uVar7 == 0) {
    pcVar5 = acStack_40;
    pcVar2 = (char *)(iVar1 + (iVar10 + -1) * 0x10);
    goto LAB_0c334772;
  }
  if ((int)param_3 < 1) {
    uVar7 = -(-param_3 & 0xf);
  }
  pcVar2 = acStack_50;
  uVar9 = 0;
  pcVar5 = pcVar2;
  do {
    if ((int)uVar9 < (int)uVar7) {
      cVar4 = *(char *)(iVar1 + (iVar10 + -1) * 0x10 + uVar9);
    }
    else {
      cVar4 = (uVar7 == uVar9) << 7;
    }
    uVar9 = uVar9 + 1;
    *pcVar5 = cVar4;
    pcVar5 = pcVar5 + 1;
  } while (uVar9 != 0x10);
  pcVar5 = acStack_30;
LAB_0c334772:
  FUN_0c330de4(pcVar2,pcVar5,auStack_60,0x10);
  iVar8 = 0;
  puVar6 = auStack_80;
  do {
    iVar8 = iVar8 + 1;
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  } while (iVar8 != 0x10);
  for (iVar8 = 0; iVar8 < iVar10 + -1; iVar8 = iVar8 + 1) {
    uVar3 = FUN_0c330de4(auStack_80,iVar1 + iVar8 * 0x10,acStack_70);
    FUN_0c331318(auStack_90,acStack_70,uVar3);
  }
  FUN_0c330de4(auStack_80,auStack_60,acStack_70);
  FUN_0c331318(auStack_90,acStack_70,auStack_80);
  puVar6 = auStack_80;
  for (iVar10 = 0; iVar10 < (int)(0x10 - (uint)param_5); iVar10 = iVar10 + 1) {
    *(undefined1 *)(param_4 + iVar10) = *puVar6;
    puVar6 = puVar6 + 1;
  }
  FUN_0c070790(iVar1);
  FUN_0c330dc6(param_4,0x10 - (uint)param_5);
  return;
}


