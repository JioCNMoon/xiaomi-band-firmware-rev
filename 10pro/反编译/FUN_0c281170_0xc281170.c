// FUN_0c281170 @ 0xc281170  (thumb)

int FUN_0c281170(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int aiStack_2c [2];
  
  if (((param_1 == (int *)0x0) || (param_3 == (int *)0x0)) || (iVar5 = *param_3, iVar5 == 0)) {
    return 6;
  }
  iVar4 = *param_1;
  iVar6 = *(int *)(iVar5 + 100);
  if (iVar4 < 1) {
    if (iVar4 == 0) {
      iRam00000000 = *param_3;
      iRam00000004 = param_3[1];
      iRam00000008 = param_3[2];
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc281252);
      (*pcVar1)();
    }
    iVar5 = 6;
    piVar2 = (int *)0x0;
    goto LAB_0c281206;
  }
  piVar2 = (int *)(**(code **)(iVar6 + 4))(iVar6,iVar4);
  if (piVar2 == (int *)0x0) {
    iVar5 = 0x40;
    goto LAB_0c281206;
  }
  func_0x0c4c8980(piVar2,0,iVar4);
  iVar4 = param_3[1];
  iVar3 = param_3[2];
  *piVar2 = *param_3;
  piVar2[1] = iVar4;
  piVar2[2] = iVar3;
  piVar2[3] = (int)param_1;
  aiStack_2c[0] = 0;
  if ((code *)param_1[1] == (code *)0x0) {
LAB_0c2811d6:
    iVar4 = FUN_0c280dfc(iVar6,4,*(int *)(iVar5 + 0x24),*(int *)(iVar5 + 0x24) + 1,
                         *(undefined4 *)(iVar5 + 0x28),aiStack_2c);
    *(int *)(iVar5 + 0x28) = iVar4;
    if (aiStack_2c[0] == 0) {
      iVar6 = *(int *)(iVar5 + 0x24);
      *(int *)(iVar5 + 0x24) = iVar6 + 1;
      *(int **)(iVar4 + iVar6 * 4) = piVar2;
      iVar5 = aiStack_2c[0];
      goto LAB_0c281206;
    }
  }
  else {
    aiStack_2c[0] = (*(code *)param_1[1])(piVar2,param_2);
    if (aiStack_2c[0] == 0) goto LAB_0c2811d6;
  }
  iVar5 = aiStack_2c[0];
  iVar4 = *(int *)(*piVar2 + 100);
  if (*(code **)(piVar2[3] + 8) != (code *)0x0) {
    (**(code **)(piVar2[3] + 8))(piVar2);
  }
  (**(code **)(iVar4 + 8))(iVar4,piVar2);
  piVar2 = (int *)0x0;
LAB_0c281206:
  if (param_4 != (int *)0x0) {
    *param_4 = (int)piVar2;
  }
  return iVar5;
}


