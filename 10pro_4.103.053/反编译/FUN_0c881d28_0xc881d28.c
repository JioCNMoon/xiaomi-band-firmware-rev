// FUN_0c881d28 @ 0xc881d28  (thumb)

void FUN_0c881d28(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  iVar4 = *(int *)(param_1 + 0x70);
  iVar6 = *(int *)(param_1 + 0x5c);
  iVar5 = *(int *)(param_1 + 0x60);
  if (iVar4 == -1) {
    cVar2 = *(char *)(param_1 + 0x8c);
  }
  else {
    iVar6 = iVar6 + -1;
    if (iVar5 == iVar4) {
      return;
    }
    cVar2 = *(char *)(param_1 + 0x8c);
    if (iVar4 < iVar5) {
      iVar5 = iVar5 + -1;
    }
  }
  if ((cVar2 != '\0') && ((*(byte *)(param_1 + 0x6c) & 0xfd) != 1)) {
    iVar5 = (iVar6 - iVar5) + -1;
  }
  if (iVar5 != -0x80000000) {
    fVar9 = *(float *)(param_1 + 0x88);
    if (*(char *)(param_1 + 0x91) == '\x01') {
      uVar7 = 7;
    }
    else {
      uVar7 = 8;
    }
    fVar8 = *(float *)(param_1 + 0x54) * 2.5;
    iStack_40 = 0;
    iStack_3c = 0;
    iStack_38 = 0;
    iStack_34 = 0;
    iVar4 = *(int *)(param_1 + 0x48);
    if (iVar5 != 0) {
      if (*(char *)(param_1 + 0x6c) == '\x02') {
        FUN_0c8811d0(fVar9 - fVar8,param_1,&iStack_40,iVar4,iVar4,0);
      }
      else {
        FUN_0c880d28(&iStack_48,param_1,1,uVar7);
        iVar1 = iVar4 / 2;
        iStack_3c = iStack_44 - iVar1;
        iStack_40 = iStack_48 - iVar1;
        iStack_38 = iStack_48 + iVar1 + -1;
        iStack_34 = iStack_44 + iVar1 + -1;
      }
      if ((iStack_38 != iStack_40) && (iStack_3c != iStack_34)) {
        FUN_0c881574(param_1,param_2,&iStack_40,param_3);
      }
    }
    if (iVar6 + -1 != iVar5) {
      if (*(char *)(param_1 + 0x6c) == '\x02') {
        FUN_0c8811d0(fVar9 + fVar8,param_1,&iStack_40,iVar4,iVar4,0);
      }
      else {
        if (*(char *)(param_1 + 0x91) == '\x01') {
          uVar3 = 5;
        }
        else {
          uVar3 = 6;
        }
        FUN_0c880d28(&iStack_48,param_1,uVar3,uVar7);
        iVar4 = iVar4 / 2;
        iStack_40 = iStack_48 - iVar4;
        iStack_38 = iStack_48 + iVar4 + -1;
        iStack_3c = iStack_44 - iVar4;
        iStack_34 = iStack_44 + iVar4 + -1;
      }
      if ((iStack_38 != iStack_40) && (iStack_3c != iStack_34)) {
        FUN_0c881574(param_1,param_2,&iStack_40,param_3);
      }
    }
  }
  return;
}


