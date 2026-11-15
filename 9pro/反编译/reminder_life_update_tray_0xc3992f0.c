// reminder_life_update_tray @ 0xc3992f0  (thumb)

void reminder_life_update_tray(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  piVar7 = *(int **)(param_2 + 4);
  iVar2 = func_0x0c434c78(piVar7[2],0x2c67cf2a);
  if (*piVar7 < 0) {
    iVar4 = func_0x0c1c076c(*(undefined4 *)(param_1 + 0x14));
    iVar5 = func_0x0c38e5d0(param_1,*piVar7);
    iVar3 = -iVar4;
    if (iVar5 != iVar3 && iVar5 + iVar4 < 0 == SBORROW4(iVar5,iVar3)) goto LAB_0c39932c;
    iVar3 = (int)(short)iVar3;
  }
  else {
    iVar3 = func_0x0c1c0824();
    iVar4 = func_0x0c38e5d0(param_1,*piVar7);
    if (iVar4 < iVar3) {
LAB_0c39932c:
      sVar1 = func_0x0c38e5d0(param_1,*piVar7);
      iVar3 = (int)sVar1;
    }
  }
  iVar4 = piVar7[1];
  if (iVar4 < 0) {
    iVar5 = func_0x0c1bbd02(*(undefined4 *)(param_1 + 0x14));
    iVar6 = func_0x0c38e5d0(param_1,iVar4);
    iVar4 = -iVar5;
    if (iVar6 == iVar4 || iVar6 + iVar5 < 0 != SBORROW4(iVar6,iVar4)) {
      iVar4 = (int)(short)iVar4;
      goto LAB_0c399364;
    }
  }
  else {
    iVar4 = func_0x0c1c1d68();
    iVar5 = func_0x0c38e5d0(param_1,piVar7[1]);
    if (iVar4 <= iVar5) goto LAB_0c399364;
  }
  sVar1 = func_0x0c38e5d0(param_1,piVar7[1]);
  iVar4 = (int)sVar1;
LAB_0c399364:
  func_0x0c1c24bc(*(undefined4 *)(param_1 + 0x14),(int)(short)-(short)iVar3,
                  (int)(short)-(short)iVar4,iVar2 == 0);
  return;
}


