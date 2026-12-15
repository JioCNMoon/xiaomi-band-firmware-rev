// FUN_0c2040b0 @ 0xc2040b0  (thumb)

int FUN_0c2040b0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  code *pcVar10;
  
  if ((1 < param_2) && (iVar1 = FUN_0ca543d4(param_2,param_3,0x2cbd96cc), iVar1 != -1)) {
    if (iVar1 != 0x43) {
      if (iVar1 != 99) {
        return -1;
      }
      FUN_0c207cdc(param_1,*param_3,0x2cbd630c,0x441);
    }
    iVar1 = FUN_0ca284b8(0x2cbd630c,1);
    if (iVar1 < 0) {
      pcVar10 = *(code **)(param_1 + 0x18);
      uVar8 = *param_3;
      puVar3 = (undefined4 *)FUN_0ca40254();
      (*pcVar10)(param_1,0x2cd8065c,uVar8,0x2cc40378,*puVar3);
    }
    else {
      iVar2 = FUN_0ca27b7c(iVar1,0x50d,0);
      if (iVar2 < 0) {
        uVar8 = *param_3;
        pcVar10 = *(code **)(param_1 + 0x18);
        puVar3 = (undefined4 *)FUN_0ca40254();
        (*pcVar10)(param_1,0x2cd8065c,uVar8,0x2cbd96d0,*puVar3);
      }
      FUN_0ca2661c(iVar1);
      iVar1 = iVar2;
    }
    return iVar1;
  }
  uVar8 = *param_3;
  iVar1 = FUN_0ca284b8(0x2cbd630c,0x441);
  if (iVar1 < 0) {
    iVar1 = FUN_0ca4eea8(0x2cbd630c,0x2cbd9780,5);
    if (iVar1 == 0) {
      (**(code **)(param_1 + 0x18))(param_1,0x2cbd9ddc,uVar8,0x2cbd630c);
    }
    pcVar10 = *(code **)(param_1 + 0x18);
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar7 = 0x2cc40378;
  }
  else {
    iVar2 = FUN_0ca57fd4(0x400);
    if (iVar2 != 0) {
      while( true ) {
        iVar4 = FUN_0ca28e80(iVar1,iVar2,0x400);
        if (iVar4 < 0) break;
        if (iVar4 == 0) goto LAB_0c207d50;
        iVar9 = 0;
        do {
          iVar5 = (**(code **)(param_1 + 0xc))(param_1,iVar2 + iVar9,iVar4 - iVar9);
          iVar9 = iVar9 + iVar5;
          if (iVar5 < 0) {
            piVar6 = (int *)FUN_0ca40254();
            if (*piVar6 == 4) goto LAB_0c207d70;
            (**(code **)(param_1 + 0x18))(param_1,0x2cd8065c,uVar8,0x2cbd4b28,*piVar6);
            goto LAB_0c207d4c;
          }
        } while (iVar9 < iVar4);
      }
      piVar6 = (int *)FUN_0ca40254();
      if (*piVar6 == 4) {
LAB_0c207d70:
        (**(code **)(param_1 + 0x18))(param_1,0x2cd80608,uVar8);
      }
      else {
        (**(code **)(param_1 + 0x18))(param_1,0x2cd8065c,uVar8,0x2cbd4af0,*piVar6);
      }
LAB_0c207d4c:
      iVar4 = -1;
LAB_0c207d50:
      FUN_0ca2661c(iVar1);
      FUN_0ca57f88(iVar2);
      return iVar4;
    }
    FUN_0ca2661c(iVar1);
    pcVar10 = *(code **)(param_1 + 0x18);
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar7 = 0x2cbd9d68;
  }
  (*pcVar10)(param_1,0x2cd8065c,uVar8,uVar7,*puVar3);
  return -1;
}


