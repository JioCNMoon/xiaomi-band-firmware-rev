// FUN_0c38cc98 @ 0xc38cc98  (thumb)

uint FUN_0c38cc98(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = *param_1;
  if (*(code **)(iVar2 + 0x34) == (code *)0xc38cb41) {
    piVar6 = param_1 + 0xf;
    piVar4 = (int *)*piVar6;
    piVar1 = piVar6;
    if (piVar4 != (int *)0x0) {
      do {
        if (piVar4[4] < param_2) {
          piVar5 = (int *)piVar4[1];
        }
        else {
          piVar5 = (int *)*piVar4;
          piVar1 = piVar4;
        }
        piVar4 = piVar5;
      } while (piVar5 != (int *)0x0);
      if ((piVar6 != piVar1) && (piVar1[4] <= param_2)) {
        piVar6 = (int *)piVar1[5];
        goto LAB_0c38ccda;
      }
    }
    piVar6 = (int *)FUN_0c38c948(param_1,param_2);
    pcVar3 = *(code **)(*param_1 + 0x60);
    if (pcVar3 != (code *)0xc38beed) goto LAB_0c38cd16;
LAB_0c38cce2:
    iVar2 = param_1[9];
  }
  else {
    piVar6 = (int *)(**(code **)(iVar2 + 0x34))();
    iVar2 = *param_1;
LAB_0c38ccda:
    pcVar3 = *(code **)(iVar2 + 0x60);
    if (pcVar3 == (code *)0xc38beed) goto LAB_0c38cce2;
LAB_0c38cd16:
    iVar2 = (*pcVar3)(param_1);
  }
  FUN_0c37ed48(&uStack_38,iVar2,param_2);
  if ((int)(uStack_38 << 0x1f) < 0) {
    if (iStack_34 == 0) {
      uVar7 = 0x16;
      goto LAB_0c38cd60;
    }
    pcVar3 = *(code **)(*piVar6 + 0x38);
    iVar2 = iStack_30;
  }
  else {
    if ((byte)uStack_38 >> 1 == 0) {
      return 0x16;
    }
    iVar2 = (int)&uStack_38 + 1;
    pcVar3 = *(code **)(*piVar6 + 0x38);
  }
  (*pcVar3)(piVar6,iVar2);
  uStack_2c = *param_4;
  uStack_28 = param_4[1];
  uStack_24 = param_4[2];
  if (param_3 == 2) {
    (**(code **)(*piVar6 + 0x48))(piVar6,&uStack_2c);
  }
  else if (param_3 == 4) {
    (**(code **)(*piVar6 + 0x4c))(piVar6,&uStack_2c);
  }
  else if (param_3 == 1) {
    (**(code **)(*piVar6 + 0x44))(piVar6,&uStack_2c);
  }
  if ((uStack_38 & 1) == 0) {
    return uStack_38 & 1;
  }
  uVar7 = 0;
LAB_0c38cd60:
  FUN_0c9c1eac(iStack_30,uStack_38 & 0xfffffffe);
  return uVar7;
}


