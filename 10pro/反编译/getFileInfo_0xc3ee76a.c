// getFileInfo @ 0xc3ee76a  (FUN_0c3a2658)

int getFileInfo(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar5 = param_1 + 6;
  if (*(code **)(*param_1 + 0x24) == (code *)&UNK_0c4ae6f1) {
    iVar3 = 0;
    do {
      iVar2 = iVar3 * 8;
      iVar1 = iVar3 * 8;
      iVar3 = iVar3 + 1;
      if (*(char *)(iVar2 + 0x200ce8e8) == (char)param_1[0x27]) {
        uVar4 = *(undefined4 *)(iVar1 + 0x200ce8ec);
        goto LAB_0c3ee7a4;
      }
    } while (iVar3 != 0x37);
    uVar4 = 0x2cb289f8;
  }
  else {
    uVar4 = (**(code **)(*param_1 + 0x24))();
  }
LAB_0c3ee7a4:
  iVar3 = func_0x0c12a8bc(piVar5,0x7f,0x2cb81f68,param_4 + 0x20,uVar4,param_1[4],param_1[1]);
  if (iVar3 < 1) {
    func_0x0c130d20(3,0x2cb81fdc,0x2cb81f90,0x2cb81f7c,iVar3,piVar5);
    iVar3 = -1;
  }
  else {
    iVar3 = func_0x0c12adcc(piVar5,0x2ccba568);
    param_1[2] = iVar3;
    iVar3 = -(uint)(iVar3 == 0);
  }
  return iVar3;
}


