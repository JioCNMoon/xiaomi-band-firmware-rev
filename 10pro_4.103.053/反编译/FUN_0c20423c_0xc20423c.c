// FUN_0c20423c @ 0xc20423c  (thumb)

int FUN_0c20423c(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  code *pcVar9;
  int iVar10;
  undefined4 uVar11;
  bool bVar12;
  int iStack_58;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined2 uStack_40;
  int iStack_38;
  int iStack_34;
  undefined1 uStack_30;
  
  bVar12 = false;
  iVar10 = 0;
  uVar2 = 0;
  iStack_58 = 0;
  bVar1 = false;
  iStack_4c = 0;
  uVar3 = 0x200;
  while (iVar4 = FUN_0ca543d4(param_2,param_3,0x2cbd96d8), iVar4 != -1) {
    switch(iVar4) {
    case 0x62:
      puVar8 = (undefined4 *)FUN_0ca54424();
      uVar3 = FUN_0ca4803c(*puVar8);
      break;
    default:
      (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,*param_3);
      bVar12 = true;
      break;
    case 100:
      puVar8 = (undefined4 *)FUN_0ca54424();
      iStack_4c = FUN_0c206ce8(param_1,*puVar8);
      bVar1 = true;
      break;
    case 0x6f:
      puVar8 = (undefined4 *)FUN_0ca54424();
      iVar10 = FUN_0ca4803c(*puVar8);
      iStack_58 = iVar10 >> 0x1f;
      break;
    case 0x72:
      uVar2 = 1;
    }
  }
  iVar4 = -1;
  iVar7 = iStack_4c;
  if (bVar12) goto joined_r0x0c2043e2;
  iVar7 = 0;
  if (!bVar1) {
    piVar5 = (int *)FUN_0ca54430();
    if (param_2 <= *piVar5 + 1) {
      (**(code **)(param_1 + 0x18))(param_1,0x2cd80764,*param_3);
      iVar7 = iStack_4c;
      goto joined_r0x0c2043e2;
    }
    piVar5 = (int *)FUN_0ca54430();
    iStack_4c = FUN_0c206ce8(param_1,param_3[*piVar5]);
    piVar5 = (int *)FUN_0ca54430();
    *piVar5 = *piVar5 + 1;
    piVar5 = (int *)FUN_0ca54430();
    iVar7 = FUN_0c206ce8(param_1,param_3[*piVar5]);
    piVar5 = (int *)FUN_0ca54430();
    *piVar5 = *piVar5 + 1;
  }
  piVar5 = (int *)FUN_0ca54430();
  if (*piVar5 < param_2) {
    (**(code **)(param_1 + 0x18))(param_1,0x2cd806b4,*param_3);
  }
  else {
    iVar6 = FUN_0ca284b8(0x2cbd96e0,1);
    if (iVar6 < 0) {
      uVar11 = *param_3;
      pcVar9 = *(code **)(param_1 + 0x18);
      puVar8 = (undefined4 *)FUN_0ca40254();
      (*pcVar9)(param_1,0x2cd8065c,uVar11,0x2cc40378,*puVar8);
    }
    else {
      if (bVar1) {
        iVar4 = FUN_0ca27b7c(iVar6,0x1f02,iStack_4c);
        if (-1 < iVar4) goto LAB_0c20432e;
LAB_0c2043aa:
        uVar11 = *param_3;
        pcVar9 = *(code **)(param_1 + 0x18);
        puVar8 = (undefined4 *)FUN_0ca40254();
        (*pcVar9)(param_1,0x2cd8065c,uVar11,0x2cbd96d0,*puVar8);
      }
      else {
        iStack_34 = iStack_58;
        iStack_48 = iStack_4c;
        iStack_44 = iVar7;
        uStack_40 = uVar3;
        iStack_38 = iVar10;
        uStack_30 = uVar2;
        iVar4 = FUN_0ca27b7c(iVar6,0x1f01,&iStack_48);
        if (iVar4 < 0) goto LAB_0c2043aa;
LAB_0c20432e:
        iVar4 = 0;
      }
      FUN_0ca2661c(iVar6);
    }
  }
  if (iStack_4c != 0) {
    FUN_0ca57f88(iStack_4c);
  }
joined_r0x0c2043e2:
  if (iVar7 != 0) {
    FUN_0ca57f88(iVar7);
  }
  return iVar4;
}


