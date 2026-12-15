// FUN_0c208adc @ 0xc208adc  (thumb)

int FUN_0c208adc(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  code *pcVar11;
  bool bVar12;
  undefined4 uStack_2c;
  
  if (param_2 < 2) {
    uVar9 = *param_3;
    iVar8 = FUN_0ca284b8(0x2cbda04c,0x401);
    if (iVar8 < 0) {
      iVar8 = FUN_0ca4eea8(0x2cbda04c,0x2cbd9780,5);
      if (iVar8 == 0) {
        (**(code **)(param_1 + 0x18))(param_1,0x2cbd9ddc,uVar9,0x2cbda04c);
      }
      pcVar11 = *(code **)(param_1 + 0x18);
      puVar6 = (undefined4 *)FUN_0ca40254();
      uVar7 = 0x2cc40378;
    }
    else {
      iVar3 = FUN_0ca57fd4(0x400);
      if (iVar3 != 0) {
        while( true ) {
          iVar10 = FUN_0ca28e80(iVar8,iVar3,0x400);
          if (iVar10 < 0) break;
          if (iVar10 == 0) goto LAB_0c207d50;
          iVar5 = 0;
          do {
            iVar2 = (**(code **)(param_1 + 0xc))(param_1,iVar3 + iVar5,iVar10 - iVar5);
            iVar5 = iVar5 + iVar2;
            if (iVar2 < 0) {
              piVar4 = (int *)FUN_0ca40254();
              if (*piVar4 == 4) goto LAB_0c207d70;
              (**(code **)(param_1 + 0x18))(param_1,0x2cd8065c,uVar9,0x2cbd4b28,*piVar4);
              goto LAB_0c207d4c;
            }
          } while (iVar5 < iVar10);
        }
        piVar4 = (int *)FUN_0ca40254();
        if (*piVar4 == 4) {
LAB_0c207d70:
          (**(code **)(param_1 + 0x18))(param_1,0x2cd80608,uVar9);
        }
        else {
          (**(code **)(param_1 + 0x18))(param_1,0x2cd8065c,uVar9,0x2cbd4af0,*piVar4);
        }
LAB_0c207d4c:
        iVar10 = -1;
LAB_0c207d50:
        FUN_0ca2661c(iVar8);
        FUN_0ca57f88(iVar3);
        return iVar10;
      }
      FUN_0ca2661c(iVar8);
      pcVar11 = *(code **)(param_1 + 0x18);
      puVar6 = (undefined4 *)FUN_0ca40254();
      uVar7 = 0x2cbd9d68;
    }
    (*pcVar11)(param_1,0x2cd8065c,uVar9,uVar7,*puVar6);
    return -1;
  }
  bVar12 = false;
  iVar8 = 0;
  uStack_2c = 0;
LAB_0c208afe:
  iVar3 = FUN_0ca543d4(param_2,param_3,0x2cbda05c);
  bVar1 = bVar12;
  if (iVar3 != -1) {
    while (bVar12 = bVar1, iVar3 != 0x6f) {
      if (iVar3 == 0x74) {
        piVar4 = (int *)FUN_0ca54424();
        iVar8 = *piVar4;
        goto LAB_0c208afe;
      }
      if (iVar3 == 0x3a) {
        (**(code **)(param_1 + 0x18))(param_1,0x2cd80764,*param_3);
        bVar12 = true;
        goto LAB_0c208afe;
      }
      (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,*param_3);
      iVar3 = FUN_0ca543d4(param_2,param_3,0x2cbda05c);
      bVar12 = true;
      bVar1 = true;
      if (iVar3 == -1) goto LAB_0c208b36;
    }
    puVar6 = (undefined4 *)FUN_0ca54424();
    uStack_2c = *puVar6;
    goto LAB_0c208afe;
  }
LAB_0c208b36:
  if (bVar12) {
    return iVar3;
  }
  piVar4 = (int *)FUN_0ca54430();
  if (*piVar4 < param_2) {
    piVar4 = (int *)FUN_0ca54430();
    iVar10 = param_3[*piVar4];
    piVar4 = (int *)FUN_0ca54430();
    *piVar4 = *piVar4 + 1;
    piVar4 = (int *)FUN_0ca54430();
    if (*piVar4 < param_2) {
      piVar4 = (int *)FUN_0ca54430();
      uVar9 = param_3[*piVar4];
      piVar4 = (int *)FUN_0ca54430();
      *piVar4 = *piVar4 + 1;
      piVar4 = (int *)FUN_0ca54430();
      if (*piVar4 < param_2) {
        (**(code **)(param_1 + 0x18))(param_1,0x2cd806b4,*param_3);
        return iVar3;
      }
      if (iVar8 == 0) goto LAB_0c208c8e;
      if (iVar10 == 0) {
        iVar10 = FUN_0c206ce8(param_1,uVar9);
        goto joined_r0x0c208c88;
      }
      iVar5 = FUN_0c206ce8(param_1,iVar10);
      if (iVar5 == 0) {
        return iVar3;
      }
      iVar10 = FUN_0c206ce8(param_1,uVar9);
      if (iVar10 == 0) {
        FUN_0c206d5c(iVar5);
        return iVar3;
      }
      iVar3 = FUN_0ca1c840(iVar5,iVar10,iVar8,0,uStack_2c);
      if (iVar3 < 0) {
        uVar9 = *param_3;
        pcVar11 = *(code **)(param_1 + 0x18);
        puVar6 = (undefined4 *)FUN_0ca40254();
        (*pcVar11)(param_1,0x2cd8065c,uVar9,0x2cbd9294,*puVar6);
      }
      FUN_0c206d5c(iVar5);
    }
    else {
      if (iVar8 == 0) goto LAB_0c208c8e;
      iVar10 = FUN_0c206ce8(param_1,iVar10);
joined_r0x0c208c88:
      if (iVar10 == 0) {
        return iVar3;
      }
      iVar3 = FUN_0ca1c840(0,iVar10,iVar8,0,uStack_2c);
      if (iVar3 < 0) {
        uVar9 = *param_3;
        pcVar11 = *(code **)(param_1 + 0x18);
        puVar6 = (undefined4 *)FUN_0ca40254();
        (*pcVar11)(param_1,0x2cd8065c,uVar9,0x2cbd9294,*puVar6);
      }
    }
    FUN_0c206d5c(iVar10);
  }
  else {
LAB_0c208c8e:
    (**(code **)(param_1 + 0x18))(param_1,0x2cd80764,*param_3);
  }
  return iVar3;
}


