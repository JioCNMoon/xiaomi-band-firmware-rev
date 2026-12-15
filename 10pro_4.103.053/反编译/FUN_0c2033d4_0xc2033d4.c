// FUN_0c2033d4 @ 0xc2033d4  (thumb)

int FUN_0c2033d4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  int iStack_94;
  undefined1 auStack_90 [8];
  uint uStack_88;
  
  iVar1 = FUN_0ca284b8(param_2,1);
  if (iVar1 < 0) {
    pcVar8 = *(code **)(param_1 + 0x18);
    puVar6 = (undefined4 *)FUN_0ca40254();
    (*pcVar8)(param_1,0x2cd8065c,0x2cbd8e58,0x2cbd95e0,*puVar6);
    return -1;
  }
  iVar2 = FUN_0ca29b30(param_3,auStack_90);
  if (iVar2 == 0) {
    if ((uStack_88 & 0xf000) == 0x4000) {
      FUN_0c20801c(param_3);
      uVar7 = FUN_0ca40f68(param_2);
      param_3 = FUN_0c208090(param_1,param_3,uVar7);
      iStack_94 = param_3;
      if (param_3 == 0) {
        (**(code **)(param_1 + 0x18))(param_1,0x2cd80644,0x2cbd8e58);
        iVar3 = -1;
        goto LAB_0c20347c;
      }
      goto LAB_0c203404;
    }
    if ((uStack_88 & 0xf000) == 0x8000) {
      uVar7 = 0x26;
    }
    else {
      uVar7 = 2;
    }
    iVar2 = FUN_0ca284b8(param_3,uVar7,0x1b6);
    iStack_94 = 0;
  }
  else {
    iStack_94 = 0;
LAB_0c203404:
    iVar2 = FUN_0ca284b8(param_3,0x26,0x1b6);
  }
  if (iVar2 < 0) {
    pcVar8 = *(code **)(param_1 + 0x18);
    puVar6 = (undefined4 *)FUN_0ca40254();
    (*pcVar8)(param_1,0x2cd8065c,0x2cbd8e58,0x2cbd95ec,*puVar6);
    iVar3 = -1;
  }
  else {
    while( true ) {
      iVar3 = FUN_0ca28e80(iVar1,param_1 + 0x30,0x400);
      if (iVar3 == 0) break;
      iVar9 = param_1 + 0x30;
      if (iVar3 < 0) {
        piVar5 = (int *)FUN_0ca40254();
        if (*piVar5 == 4) {
LAB_0c2034da:
          (**(code **)(param_1 + 0x18))(param_1,0x2cd80608,0x2cbd8e58);
        }
        else {
          pcVar8 = *(code **)(param_1 + 0x18);
          puVar6 = (undefined4 *)FUN_0ca40254();
          uVar7 = 0x2cbd4af0;
LAB_0c20345e:
          (*pcVar8)(param_1,0x2cd8065c,0x2cbd8e58,uVar7,*puVar6);
        }
        iVar3 = -1;
        break;
      }
      do {
        iVar4 = FUN_0ca2a76c(iVar2,iVar9,iVar3);
        iVar3 = iVar3 - iVar4;
        iVar9 = iVar9 + iVar4;
        if (iVar4 < 0) {
          piVar5 = (int *)FUN_0ca40254();
          if (*piVar5 == 4) goto LAB_0c2034da;
          pcVar8 = *(code **)(param_1 + 0x18);
          puVar6 = (undefined4 *)FUN_0ca40254();
          uVar7 = 0x2cbd4b28;
          goto LAB_0c20345e;
        }
      } while (0 < iVar3);
    }
    FUN_0ca2661c(iVar2);
  }
  FUN_0ca57f88(iStack_94);
LAB_0c20347c:
  FUN_0ca2661c(iVar1);
  return iVar3;
}


