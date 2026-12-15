// FUN_0c54ba80 @ 0xc54ba80  (thumb)

undefined4 FUN_0c54ba80(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  char acStack_58 [63];
  undefined1 uStack_19;
  
  iVar2 = FUN_0c5497d8();
  if (iVar2 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_2 + 0x14);
  if (iVar2 == 0) {
    iVar2 = func_0x0c5975d8(param_2 + 0x20);
    iVar2 = param_2 + 0x20 + iVar2 + 1;
  }
  iVar3 = FUN_0ca4ea60(iVar2,0x2cc2eae4);
  while( true ) {
    if (iVar3 == 0) {
      return 0;
    }
    if ((iVar2 == iVar3) || (*(char *)(iVar3 + -1) == ',')) break;
    iVar3 = FUN_0ca4ea60(iVar3 + 1,0x2cc2eae4);
  }
  iVar2 = 0;
  pcVar6 = (char *)(iVar3 + 7);
  pcVar4 = acStack_58;
  while( true ) {
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar6;
    if ((cVar1 == '\0') || (cVar1 == ',')) break;
    iVar2 = iVar2 + 1;
    *pcVar4 = cVar1;
    pcVar4 = pcVar4 + 1;
    if (iVar2 == 0x3f) {
      uStack_19 = 0;
LAB_0c54bb06:
      iVar2 = func_0x0c5975d8(acStack_58);
      puVar5 = (undefined4 *)FUN_0ca57fd4(iVar2 + 0x19);
      if (puVar5 != (undefined4 *)0x0) {
        uVar7 = *(undefined4 *)(param_2 + 0x10);
        *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(param_2 + 8);
        *puVar5 = uVar7;
        func_0x0c595e30(puVar5 + 5,acStack_58,iVar2 + 1);
        FUN_0ca4584c(param_1);
        puVar5[4] = *(undefined4 *)(param_1 + 0x18d4);
        *(undefined4 **)(param_1 + 0x18d4) = puVar5;
        FUN_0ca45378(param_1 + 0x38);
        FUN_0ca458a8(param_1);
        return 0;
      }
      return 0xfffffff4;
    }
  }
  acStack_58[iVar2] = '\0';
  if (iVar2 == 0) {
    return 0;
  }
  goto LAB_0c54bb06;
}


