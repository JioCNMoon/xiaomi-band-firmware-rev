// FUN_0c88fd44 @ 0xc88fd44  (thumb)

void FUN_0c88fd44(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar2 = func_0x0c597298();
  iVar3 = func_0x0c597550(param_2);
  iVar4 = func_0x0c597550(param_1);
  func_0x0c5973a8(param_1,iVar3);
  iVar5 = func_0x0c596fa0(param_1);
  iVar6 = func_0x0c596100(iVar2,0,0x14);
  iVar7 = func_0x0c596de8(param_1);
  iVar8 = func_0x0c596100(iVar2,0,0x15);
  cVar1 = func_0x0c596100(iVar2,0,0x27);
  if (*(char *)(iVar2 + 0x94) != '\0') {
    iVar7 = *(int *)(iVar2 + 8);
    iVar2 = *(int *)(iVar7 + 0x28);
    iVar5 = iVar5 + iVar6;
    if (iVar4 < iVar3) {
      iVar5 = iVar5 + iVar2;
    }
    else {
      iVar2 = iVar2 - iVar5;
    }
    if (iVar4 < iVar3) {
      *(int *)(iVar7 + 0x28) = iVar5;
    }
    if (iVar3 <= iVar4) {
      *(int *)(iVar7 + 0x28) = iVar2;
    }
    return;
  }
  iVar5 = *(int *)(iVar2 + 8);
  if (cVar1 == '\x01') {
    if (iVar4 < iVar3) goto LAB_0c88fdee;
  }
  else if (iVar3 <= iVar4) {
LAB_0c88fdee:
    *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) - (iVar7 + iVar8);
    return;
  }
  *(int *)(iVar5 + 0x24) = iVar7 + iVar8 + *(int *)(iVar5 + 0x24);
  return;
}


