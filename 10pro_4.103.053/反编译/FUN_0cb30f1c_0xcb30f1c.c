// FUN_0cb30f1c @ 0xcb30f1c  (thumb)

int FUN_0cb30f1c(int *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  
  puVar7 = (undefined4 *)*param_1;
  uVar9 = *puVar7;
  pcVar8 = (code *)puVar7[1];
  uVar5 = *param_2;
  iVar4 = *param_3;
  (*pcVar8)(uVar9,2,0x2ce98a84,0x2cd194dc,uVar5,iVar4);
  if ((param_2[1] == 0xe) && (iVar2 = FUN_0cb327c0(0x2ce98ab0,*param_2,0xe), iVar2 != 0)) {
    iVar2 = FUN_0cb309a8(param_3,param_1 + 0x24);
    if (iVar2 == 0) {
      (*pcVar8)(uVar9,4,0x2ce98a84,0x2cd19508,*param_3,iVar4);
      *(undefined1 *)(param_1 + 0x1e) = 4;
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
      *(undefined1 *)((int)param_1 + 0x99) = 1;
    }
  }
  else if ((param_2[1] == 0x11) && (iVar2 = FUN_0cb327c0(0x2ce98a9c,*param_2,0x11), iVar2 != 0)) {
    iVar2 = *param_3;
    if ((6 < (uint)param_3[1]) && (iVar3 = FUN_0cb327c0(0x2ce98a94,iVar2,7), iVar3 != 0)) {
      for (pcVar6 = (char *)(iVar2 + 7); pcVar6 < (char *)(iVar2 + param_3[1]); pcVar6 = pcVar6 + 1)
      {
        cVar1 = *pcVar6;
        if (cVar1 == ';') {
          iVar2 = 1;
          goto LAB_0cb31014;
        }
        if ((cVar1 != ' ') && (cVar1 != '\t')) {
          iVar2 = 0;
          goto LAB_0cb31014;
        }
      }
      iVar2 = 1;
LAB_0cb31014:
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 0x26) = 1;
        return iVar2;
      }
    }
    (*pcVar8)(uVar9,4,0x2ce98a84,0x2cd19528,*param_3,iVar4);
    *(undefined1 *)(param_1 + 0x1e) = 4;
    iVar4 = 0;
  }
  else {
    uStack_30 = *param_2;
    uStack_2c = param_2[1];
    iStack_28 = *param_3;
    iStack_24 = param_3[1];
    iVar2 = FUN_0cb30d7c(puVar7,param_1 + 0x1f,&uStack_30);
    if (iVar2 == 0) {
      (*pcVar8)(uVar9,4,0x2ce98a84,0x2cd19558,uVar5,iVar4);
      *(undefined1 *)(param_1 + 0x1e) = 1;
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
    }
  }
  return iVar4;
}


