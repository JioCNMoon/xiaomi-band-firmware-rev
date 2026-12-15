// FUN_0c5467b8 @ 0xc5467b8  (thumb)

undefined4 FUN_0c5467b8(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  char acStack_58 [52];
  int iStack_24;
  int iStack_20;
  undefined1 uStack_19;
  
  if (1 < param_4) {
    return 0xfffffff9;
  }
  if ((param_1 == 0) || (param_2 == 0)) {
    acStack_58[0x30] = -0x12;
    acStack_58[0x31] = '\x01';
    acStack_58[0x32] = '\0';
    acStack_58[0x33] = '\0';
    iStack_24 = param_1;
    iStack_20 = param_2;
    FUN_0ca4ef40(3,0,0x2cc2c818,0x2cdbbac8);
    return 0xffffffea;
  }
  iVar2 = *(int *)(param_1 + 0x48);
  iVar3 = FUN_0c5497d8();
  if (iVar3 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  iVar3 = *(int *)(param_2 + 0x14);
  if (iVar3 == 0) {
    iVar3 = func_0x0c5975d8(param_2 + 0x20);
    iVar3 = param_2 + 0x20 + iVar3 + 1;
  }
  iVar4 = FUN_0ca4ea60(iVar3,0x2cc2eae4);
  while( true ) {
    if (iVar4 == 0) {
      return 0;
    }
    if ((iVar3 == iVar4) || (*(char *)(iVar4 + -1) == ',')) break;
    iVar4 = FUN_0ca4ea60(iVar4 + 1,0x2cc2eae4);
  }
  iVar3 = 0;
  pcVar7 = (char *)(iVar4 + 7);
  pcVar5 = acStack_58;
  while( true ) {
    pcVar7 = pcVar7 + 1;
    cVar1 = *pcVar7;
    if ((cVar1 == '\0') || (cVar1 == ',')) break;
    iVar3 = iVar3 + 1;
    *pcVar5 = cVar1;
    pcVar5 = pcVar5 + 1;
    if (iVar3 == 0x3f) {
      uStack_19 = 0;
LAB_0c54bb06:
      iVar3 = func_0x0c5975d8(acStack_58);
      puVar6 = (undefined4 *)FUN_0ca57fd4(iVar3 + 0x19);
      if (puVar6 != (undefined4 *)0x0) {
        uVar8 = *(undefined4 *)(param_2 + 0x10);
        *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(param_2 + 8);
        *puVar6 = uVar8;
        func_0x0c595e30(puVar6 + 5,acStack_58,iVar3 + 1);
        FUN_0ca4584c(iVar2);
        puVar6[4] = *(undefined4 *)(iVar2 + 0x18d4);
        *(undefined4 **)(iVar2 + 0x18d4) = puVar6;
        FUN_0ca45378(iVar2 + 0x38);
        FUN_0ca458a8(iVar2);
        return 0;
      }
      return 0xfffffff4;
    }
  }
  acStack_58[iVar3] = '\0';
  if (iVar3 == 0) {
    return 0;
  }
  goto LAB_0c54bb06;
}


