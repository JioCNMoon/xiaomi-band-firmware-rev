// FUN_0c495618 @ 0xc495618  (thumb)

void FUN_0c495618(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  cVar3 = *(char *)(param_1 + 0x120);
  uVar1 = *(undefined1 *)(param_1 + 0xe5);
  iStack_38 = 0;
  iStack_34 = 0;
  *(undefined1 *)(param_1 + 0xe5) = 1;
  if (cVar3 == '\0') {
    iStack_2c = *(int *)(param_1 + 0x144);
    iStack_30 = *(int *)(param_1 + 0x150);
  }
  else {
    iStack_30 = *(int *)(param_1 + 0x140);
    iStack_2c = *(int *)(param_1 + 0x154);
  }
  iVar7 = *(int *)(param_1 + 0xcc);
  if (param_1 + 200 == iVar7) {
LAB_0c495700:
    *(undefined1 *)(param_1 + 0xe5) = uVar1;
    return;
  }
  iVar9 = 0;
  iVar8 = 0;
  iVar6 = 0;
  do {
    piVar5 = *(int **)(*(int *)(param_1 + 0xbc) + *(int *)(iVar7 + 8) * 4);
    if (cVar3 == '\0') {
      iVar6 = iStack_30 * iVar9;
      func_0x0c595e38(piVar5[2],iVar6,iVar8);
      if (*(char *)(param_1 + 0xdc) != '\0') goto LAB_0c4956b2;
LAB_0c49567a:
      piVar5[0x16] = iVar6;
      piVar5[0x17] = iVar8;
      iVar7 = *(int *)(iVar7 + 4);
    }
    else {
      iVar8 = iStack_2c * iVar9;
      func_0x0c595e38(piVar5[2],iVar6,iVar8);
      if (*(char *)(param_1 + 0xdc) == '\0') goto LAB_0c49567a;
LAB_0c4956b2:
      piVar4 = piVar5 + 0x20;
      iStack_38 = iVar6;
      iStack_34 = iVar8;
      FUN_0c452db8(piVar5,piVar4,&iStack_38);
      iVar2 = (**(code **)(*piVar5 + 0xe8))(piVar5);
      if (iVar2 != 0) {
        FUN_0c4526d4(piVar4,1);
      }
      FUN_0c45372c(piVar5);
      FUN_0c452a18(piVar4,&iStack_38);
      FUN_0c452ad0(piVar5);
      FUN_0c4533d0(piVar5);
      iVar7 = *(int *)(iVar7 + 4);
    }
    if (param_1 + 200 == iVar7) goto LAB_0c495700;
    iVar9 = iVar9 + 1;
    cVar3 = *(char *)(param_1 + 0x120);
  } while( true );
}


