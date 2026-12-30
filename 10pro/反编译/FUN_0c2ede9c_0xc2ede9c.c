// FUN_0c2ede9c @ 0xc2ede9c  (thumb)

undefined4 FUN_0c2ede9c(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,char param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  code *pcVar6;
  undefined4 uVar7;
  
  if (param_5 == '\0') {
    switch(*param_4 + -0x155) {
    case 0:
LAB_0c2ee13e:
      iVar4 = *(int *)(param_3 + 0xa8);
      break;
    case 1:
LAB_0c2ee14a:
      iVar4 = *(int *)(param_3 + 0xa8);
      goto LAB_0c2edf44;
    case 2:
LAB_0c2ee144:
      iVar4 = *(int *)(param_3 + 0xa8);
      goto LAB_0c2edfb2;
    case 3:
LAB_0c2ee15c:
      iVar4 = *(int *)(param_3 + 0xa8);
      goto LAB_0c2ee01a;
    case 4:
LAB_0c2ee156:
      iVar4 = *(int *)(param_3 + 0xa8);
      goto LAB_0c2ee08c;
    case 5:
LAB_0c2ee150:
      iVar4 = *(int *)(param_3 + 0xa8);
      goto LAB_0c2ee0f2;
    default:
      goto LAB_0c2ee07e;
    }
  }
  else {
    iVar4 = *(int *)(param_3 + 0xd0);
    switch(*param_4 + -0x155) {
    case 0:
      if (iVar4 == 0) goto LAB_0c2ee13e;
      iVar4 = *(int *)(iVar4 + 0x78);
      break;
    case 1:
      if (iVar4 == 0) goto LAB_0c2ee14a;
      iVar4 = *(int *)(iVar4 + 0x78);
LAB_0c2edf44:
      if (iVar4 == 0) {
        return 0;
      }
      uVar7 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0c129b1c(iVar4);
      iVar1 = FUN_0c2e920c(uVar7);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c2e9250(iVar1);
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
            piVar3 = piVar2;
          }
          if ((piVar2[1] != 0) && (pcVar6 = *(code **)(piVar2[1] + 8), pcVar6 != (code *)0x0)) {
            cVar5 = *(char *)((int)param_4 + 0x42);
            if (cVar5 != '\0') {
              cVar5 = '\x01';
            }
            (*pcVar6)(piVar3,param_4 + 0xf,cVar5,*(undefined1 *)((int)param_4 + 0x43));
          }
          iVar1 = FUN_0c2e922c(uVar7,iVar1);
        } while (iVar1 != 0);
      }
LAB_0c2edfa2:
      FUN_0c144f08(iVar4);
      return 0;
    case 2:
      if (iVar4 == 0) goto LAB_0c2ee144;
      iVar4 = *(int *)(iVar4 + 0x78);
LAB_0c2edfb2:
      if (iVar4 == 0) {
        return 0;
      }
      uVar7 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0c129b1c(iVar4);
      iVar1 = FUN_0c2e920c(uVar7);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c2e9250(iVar1);
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
            piVar3 = piVar2;
          }
          if ((piVar2[1] != 0) && (pcVar6 = *(code **)(piVar2[1] + 0xc), pcVar6 != (code *)0x0)) {
            (*pcVar6)(piVar3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),
                      *(undefined1 *)((int)param_4 + 0x43),(short)param_4[0x11]);
          }
          iVar1 = FUN_0c2e922c(uVar7,iVar1);
        } while (iVar1 != 0);
      }
      goto LAB_0c2edfa2;
    case 3:
      if (iVar4 == 0) goto LAB_0c2ee15c;
      iVar4 = *(int *)(iVar4 + 0x78);
LAB_0c2ee01a:
      if (iVar4 == 0) {
        return 0;
      }
      uVar7 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0c129b1c(iVar4);
      iVar1 = FUN_0c2e920c(uVar7);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c2e9250(iVar1);
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
            piVar3 = piVar2;
          }
          if ((piVar2[1] != 0) && (pcVar6 = *(code **)(piVar2[1] + 0x10), pcVar6 != (code *)0x0)) {
            (*pcVar6)(piVar3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),(short)param_4[0x11]
                      ,(int)param_4 + 0x46);
          }
          iVar1 = FUN_0c2e922c(uVar7,iVar1);
        } while (iVar1 != 0);
      }
LAB_0c2ee076:
      FUN_0c144f08(iVar4);
      return 0;
    case 4:
      if (iVar4 == 0) goto LAB_0c2ee156;
      iVar4 = *(int *)(iVar4 + 0x78);
LAB_0c2ee08c:
      if (iVar4 == 0) {
        return 0;
      }
      uVar7 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0c129b1c(iVar4);
      iVar1 = FUN_0c2e920c(uVar7);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c2e9250(iVar1);
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
            piVar3 = piVar2;
          }
          if ((piVar2[1] != 0) && (pcVar6 = *(code **)(piVar2[1] + 0x14), pcVar6 != (code *)0x0)) {
            (*pcVar6)(piVar3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),(short)param_4[0x11]
                      ,(int)param_4 + 0x46);
          }
          iVar1 = FUN_0c2e922c(uVar7,iVar1);
        } while (iVar1 != 0);
      }
      goto LAB_0c2ee076;
    case 5:
      if (iVar4 == 0) goto LAB_0c2ee150;
      iVar4 = *(int *)(iVar4 + 0x78);
LAB_0c2ee0f2:
      if (iVar4 == 0) {
        return 0;
      }
      uVar7 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0c129b1c(iVar4);
      iVar1 = FUN_0c2e920c(uVar7);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c2e9250(iVar1);
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
            piVar3 = piVar2;
          }
          if ((piVar2[1] != 0) && (pcVar6 = *(code **)(piVar2[1] + 0x18), pcVar6 != (code *)0x0)) {
            (*pcVar6)(piVar3,param_4 + 0xf);
          }
          iVar1 = FUN_0c2e922c(uVar7,iVar1);
        } while (iVar1 != 0);
      }
      goto LAB_0c2edf34;
    default:
LAB_0c2ee07e:
      return 7;
    }
  }
  if (iVar4 == 0) {
    return 0;
  }
  uVar7 = *(undefined4 *)(iVar4 + 4);
  iVar4 = iVar4 + 8;
  FUN_0c129b1c(iVar4);
  for (iVar1 = FUN_0c2e920c(uVar7); iVar1 != 0; iVar1 = FUN_0c2e922c(uVar7,iVar1)) {
    piVar2 = (int *)FUN_0c2e9250(iVar1);
    piVar3 = (int *)*piVar2;
    if ((int *)*piVar2 == (int *)0x0) {
      piVar3 = piVar2;
    }
    if ((piVar2[1] != 0) && (pcVar6 = *(code **)(piVar2[1] + 4), pcVar6 != (code *)0x0)) {
      (*pcVar6)(piVar3,(char)param_4[0xf]);
    }
  }
LAB_0c2edf34:
  FUN_0c144f08(iVar4);
  return 0;
}


