// FUN_0c302924 @ 0xc302924  (thumb)

void FUN_0c302924(undefined1 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  FUN_0c129b1c(0x2010477c);
  iVar3 = iRam20104798;
  if (cRam20104770 == '\0') {
    iVar3 = FUN_0c3042a4(4);
    if (iVar3 != 0) {
      FUN_0c130d20(4,0x2cb571f0,0x2cd00154,*param_1);
    }
    goto LAB_0c3029f0;
  }
  switch(*param_1) {
  case 0:
    if (param_1[2] == '\0') {
      uRam20104771 = 0;
    }
    if (iRam20104798 != 0) {
      uVar5 = *(undefined4 *)(iRam20104798 + 4);
      iVar7 = iRam20104798 + 8;
      FUN_0c129b1c(iVar7);
      for (iVar3 = FUN_0c2e920c(uVar5); iVar3 != 0; iVar3 = FUN_0c2e922c(uVar5,iVar3)) {
        piVar2 = (int *)FUN_0c2e9250(iVar3);
        piVar1 = (int *)*piVar2;
        if ((int *)*piVar2 == (int *)0x0) {
          piVar1 = piVar2;
        }
        if ((piVar2[1] != 0) && (pcVar4 = *(code **)(piVar2[1] + 4), pcVar4 != (code *)0x0)) {
          (*pcVar4)(piVar1,param_1[2]);
        }
      }
      FUN_0c144f08(iVar7);
    }
    goto LAB_0c3029f0;
  case 1:
    puVar6 = param_1 + 2;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    FUN_0c2e8f68(puVar6,&uStack_3c);
    iVar3 = FUN_0c3042a4(6);
    if (iVar3 != 0) {
      FUN_0c130d20(6,0x2cb57224,&uStack_3c,param_1[9]);
    }
    cRam20104778 = param_1[9];
    if (cRam20104778 == '\x01') {
      uRam20104772 = *(undefined4 *)(param_1 + 2);
      uRam20104776 = *(undefined2 *)(param_1 + 6);
    }
    else if (cRam20104778 == '\x02') {
      FUN_0c2f89f0(7,puVar6);
    }
    else if (cRam20104778 == '\0') {
      FUN_0c2f8a0c(7,puVar6);
      FUN_0c2e8f40(0x20104772);
    }
    if (iRam20104798 == 0) goto LAB_0c3029f0;
    uVar5 = *(undefined4 *)(iRam20104798 + 4);
    iVar7 = iRam20104798 + 8;
    FUN_0c129b1c(iVar7);
    for (iVar3 = FUN_0c2e920c(uVar5); iVar3 != 0; iVar3 = FUN_0c2e922c(uVar5,iVar3)) {
      piVar2 = (int *)FUN_0c2e9250(iVar3);
      piVar1 = (int *)*piVar2;
      if ((int *)*piVar2 == (int *)0x0) {
        piVar1 = piVar2;
      }
      if ((piVar2[1] != 0) && (pcVar4 = *(code **)(piVar2[1] + 8), pcVar4 != (code *)0x0)) {
        (*pcVar4)(piVar1,puVar6,param_1[8],param_1[9]);
      }
    }
    break;
  case 2:
    if (iRam20104798 == 0) goto LAB_0c3029f0;
    uVar5 = *(undefined4 *)(iRam20104798 + 4);
    iVar7 = iRam20104798 + 8;
    FUN_0c129b1c(iVar7);
    iVar3 = FUN_0c2e920c(uVar5);
    if (iVar3 != 0) {
      do {
        piVar2 = (int *)FUN_0c2e9250(iVar3);
        piVar1 = (int *)*piVar2;
        if ((int *)*piVar2 == (int *)0x0) {
          piVar1 = piVar2;
        }
        if ((piVar2[1] != 0) && (pcVar4 = *(code **)(piVar2[1] + 0xc), pcVar4 != (code *)0x0)) {
          (*pcVar4)(piVar1,param_1 + 2,param_1[8],param_1[9],*(undefined2 *)(param_1 + 10));
        }
        iVar3 = FUN_0c2e922c(uVar5,iVar3);
      } while (iVar3 != 0);
    }
    break;
  case 3:
    if (iRam20104798 == 0) goto LAB_0c3029f0;
    uVar5 = *(undefined4 *)(iRam20104798 + 4);
    FUN_0c129b1c(iRam20104798 + 8);
    iVar7 = FUN_0c2e920c(uVar5);
    if (iVar7 != 0) {
      do {
        piVar2 = (int *)FUN_0c2e9250(iVar7);
        piVar1 = (int *)*piVar2;
        if ((int *)*piVar2 == (int *)0x0) {
          piVar1 = piVar2;
        }
        if ((piVar2[1] != 0) && (pcVar4 = *(code **)(piVar2[1] + 0x10), pcVar4 != (code *)0x0)) {
          (*pcVar4)(piVar1,param_1 + 2,param_1[8],*(undefined2 *)(param_1 + 10),param_1 + 0xc);
        }
        iVar7 = FUN_0c2e922c(uVar5,iVar7);
      } while (iVar7 != 0);
    }
    goto code_r0x0c302b0a;
  case 4:
    if (iRam20104798 == 0) goto LAB_0c3029f0;
    uVar5 = *(undefined4 *)(iRam20104798 + 4);
    FUN_0c129b1c(iRam20104798 + 8);
    iVar7 = FUN_0c2e920c(uVar5);
    if (iVar7 != 0) {
      do {
        piVar2 = (int *)FUN_0c2e9250(iVar7);
        piVar1 = (int *)*piVar2;
        if ((int *)*piVar2 == (int *)0x0) {
          piVar1 = piVar2;
        }
        if ((piVar2[1] != 0) && (pcVar4 = *(code **)(piVar2[1] + 0x14), pcVar4 != (code *)0x0)) {
          (*pcVar4)(piVar1,param_1 + 2,param_1[8],*(undefined2 *)(param_1 + 10),param_1 + 0xc);
        }
        iVar7 = FUN_0c2e922c(uVar5,iVar7);
      } while (iVar7 != 0);
    }
code_r0x0c302b0a:
    FUN_0c144f08(iVar3 + 8);
    goto LAB_0c3029f0;
  case 5:
    if (iRam20104798 == 0) goto LAB_0c3029f0;
    uVar5 = *(undefined4 *)(iRam20104798 + 4);
    iVar7 = iRam20104798 + 8;
    FUN_0c129b1c(iVar7);
    iVar3 = FUN_0c2e920c(uVar5);
    if (iVar3 != 0) {
      do {
        piVar2 = (int *)FUN_0c2e9250(iVar3);
        piVar1 = (int *)*piVar2;
        if ((int *)*piVar2 == (int *)0x0) {
          piVar1 = piVar2;
        }
        if ((piVar2[1] != 0) && (pcVar4 = *(code **)(piVar2[1] + 0x18), pcVar4 != (code *)0x0)) {
          (*pcVar4)(piVar1,param_1 + 2);
        }
        iVar3 = FUN_0c2e922c(uVar5,iVar3);
      } while (iVar3 != 0);
    }
    break;
  default:
    goto LAB_0c3029f0;
  }
  FUN_0c144f08(iVar7);
LAB_0c3029f0:
  FUN_0c144f08(0x2010477c);
  aod_alarm_cb(param_1);
  return;
}


