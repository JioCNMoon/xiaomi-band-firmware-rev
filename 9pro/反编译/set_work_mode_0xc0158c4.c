// set_work_mode @ 0xc0158c4  (thumb)

void set_work_mode(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                  uint param_7,int param_8,undefined4 param_9,undefined4 param_10)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_3c;
  int iStack_38;
  int iStack_30;
  
  iVar6 = *(int *)(param_1 + 4);
  iStack_30 = *(int *)(param_1 + 0x24);
  if (param_2 == 0) {
    iStack_3c = iStack_30 << (param_7 & 0xff);
    param_2 = 1;
    iVar7 = *(int *)(param_1 + 0x1c) - param_7;
    iStack_30 = iStack_3c;
  }
  else {
    iStack_3c = iStack_30 * param_2;
    iVar7 = *(int *)(param_1 + 0x1c);
    if (param_2 < 1) goto LAB_0c01595a;
  }
  iStack_38 = iStack_3c + iVar6;
  iStack_48 = 0;
  iStack_44 = 0;
  iStack_4c = 0;
  do {
    iVar5 = 0;
    iVar4 = param_3 + iStack_48 * 4;
    iVar3 = param_4 + iStack_4c * 4;
    do {
      iVar5 = iVar5 + 1;
      hynitron_plug_cb(param_1 + 0x38,iVar4,iVar3,*(undefined4 *)(param_1 + 0x34),iVar6,iVar7,
                       param_2,param_9,param_10);
      iVar3 = iVar3 + 4;
      iVar4 = iVar4 + iStack_30 * 4;
    } while (iVar5 != param_2);
    iStack_48 = iStack_48 + iStack_38;
    iStack_44 = iStack_44 + 1;
    iStack_4c = iStack_4c + iStack_3c;
  } while (iStack_44 < param_6);
LAB_0c01595a:
  if (((param_6 == 2) && (param_5 == 1)) && (0 < iStack_3c)) {
    iVar6 = 0;
    piVar1 = (int *)(param_4 + (iStack_3c + 0x3fffffff) * 4);
    piVar2 = (int *)(param_4 + -4);
    do {
      piVar1 = piVar1 + 1;
      piVar2 = piVar2 + 1;
      iVar6 = iVar6 + 1;
      *piVar2 = (*piVar1 >> 1) + (*piVar2 >> 1);
    } while (iVar6 != iStack_3c);
  }
  if (param_8 != 1) {
    iVar6 = 0;
    iVar7 = 0;
    iStack_3c = iStack_3c / param_8;
    do {
      if (0 < iStack_3c) {
        iVar3 = 0;
        piVar1 = (int *)(param_4 + -4 + iVar6 * 4);
        do {
          piVar1 = piVar1 + 1;
          iVar3 = iVar3 + 1;
          *piVar1 = param_8 * *piVar1;
        } while (iStack_3c != iVar3);
      }
      iVar7 = iVar7 + 1;
      func_0x0c034bd4(param_4 + (iStack_3c + iVar6) * 4,0);
      iVar6 = iVar6 + iStack_30 * param_2;
    } while (iVar7 < param_5);
  }
  return;
}


