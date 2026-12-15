// FUN_0c34e470 @ 0xc34e470  (thumb)

undefined4 FUN_0c34e470(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,char param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  code *pcVar6;
  undefined4 uVar7;
  
  if (param_5 == '\0') {
    switch(*param_4 + -0x164) {
    case 0:
LAB_0c34e710:
      iVar4 = *(int *)(param_3 + 0xa8);
      break;
    case 1:
LAB_0c34e71c:
      iVar4 = *(int *)(param_3 + 0xa8);
      goto LAB_0c34e516;
    case 2:
LAB_0c34e716:
      iVar4 = *(int *)(param_3 + 0xa8);
      goto LAB_0c34e584;
    case 3:
LAB_0c34e72e:
      iVar4 = *(int *)(param_3 + 0xa8);
      goto LAB_0c34e5ec;
    case 4:
LAB_0c34e728:
      iVar4 = *(int *)(param_3 + 0xa8);
      goto LAB_0c34e65e;
    case 5:
LAB_0c34e722:
      iVar4 = *(int *)(param_3 + 0xa8);
      goto LAB_0c34e6c4;
    default:
      goto LAB_0c34e650;
    }
  }
  else {
    iVar4 = *(int *)(param_3 + 0xbc);
    switch(*param_4 + -0x164) {
    case 0:
      if (iVar4 == 0) goto LAB_0c34e710;
      iVar4 = *(int *)(iVar4 + 0x78);
      break;
    case 1:
      if (iVar4 == 0) goto LAB_0c34e71c;
      iVar4 = *(int *)(iVar4 + 0x78);
LAB_0c34e516:
      if (iVar4 == 0) {
        return 0;
      }
      uVar7 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0ca4584c(iVar4);
      iVar1 = FUN_0c347f3c(uVar7);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c347f80(iVar1);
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
          iVar1 = FUN_0c347f5c(uVar7,iVar1);
        } while (iVar1 != 0);
      }
LAB_0c34e574:
      FUN_0ca458a8(iVar4);
      return 0;
    case 2:
      if (iVar4 == 0) goto LAB_0c34e716;
      iVar4 = *(int *)(iVar4 + 0x78);
LAB_0c34e584:
      if (iVar4 == 0) {
        return 0;
      }
      uVar7 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0ca4584c(iVar4);
      iVar1 = FUN_0c347f3c(uVar7);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c347f80(iVar1);
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
            piVar3 = piVar2;
          }
          if ((piVar2[1] != 0) && (pcVar6 = *(code **)(piVar2[1] + 0xc), pcVar6 != (code *)0x0)) {
            (*pcVar6)(piVar3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),
                      *(undefined1 *)((int)param_4 + 0x43),(short)param_4[0x11]);
          }
          iVar1 = FUN_0c347f5c(uVar7,iVar1);
        } while (iVar1 != 0);
      }
      goto LAB_0c34e574;
    case 3:
      if (iVar4 == 0) goto LAB_0c34e72e;
      iVar4 = *(int *)(iVar4 + 0x78);
LAB_0c34e5ec:
      if (iVar4 == 0) {
        return 0;
      }
      uVar7 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0ca4584c(iVar4);
      iVar1 = FUN_0c347f3c(uVar7);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c347f80(iVar1);
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
            piVar3 = piVar2;
          }
          if ((piVar2[1] != 0) && (pcVar6 = *(code **)(piVar2[1] + 0x10), pcVar6 != (code *)0x0)) {
            (*pcVar6)(piVar3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),(short)param_4[0x11]
                      ,(int)param_4 + 0x46);
          }
          iVar1 = FUN_0c347f5c(uVar7,iVar1);
        } while (iVar1 != 0);
      }
LAB_0c34e648:
      FUN_0ca458a8(iVar4);
      return 0;
    case 4:
      if (iVar4 == 0) goto LAB_0c34e728;
      iVar4 = *(int *)(iVar4 + 0x78);
LAB_0c34e65e:
      if (iVar4 == 0) {
        return 0;
      }
      uVar7 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0ca4584c(iVar4);
      iVar1 = FUN_0c347f3c(uVar7);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c347f80(iVar1);
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
            piVar3 = piVar2;
          }
          if ((piVar2[1] != 0) && (pcVar6 = *(code **)(piVar2[1] + 0x14), pcVar6 != (code *)0x0)) {
            (*pcVar6)(piVar3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),(short)param_4[0x11]
                      ,(int)param_4 + 0x46);
          }
          iVar1 = FUN_0c347f5c(uVar7,iVar1);
        } while (iVar1 != 0);
      }
      goto LAB_0c34e648;
    case 5:
      if (iVar4 == 0) goto LAB_0c34e722;
      iVar4 = *(int *)(iVar4 + 0x78);
LAB_0c34e6c4:
      if (iVar4 == 0) {
        return 0;
      }
      uVar7 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0ca4584c(iVar4);
      iVar1 = FUN_0c347f3c(uVar7);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c347f80(iVar1);
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
            piVar3 = piVar2;
          }
          if ((piVar2[1] != 0) && (pcVar6 = *(code **)(piVar2[1] + 0x18), pcVar6 != (code *)0x0)) {
            (*pcVar6)(piVar3,param_4 + 0xf);
          }
          iVar1 = FUN_0c347f5c(uVar7,iVar1);
        } while (iVar1 != 0);
      }
      goto LAB_0c34e506;
    default:
LAB_0c34e650:
      return 7;
    }
  }
  if (iVar4 == 0) {
    return 0;
  }
  uVar7 = *(undefined4 *)(iVar4 + 4);
  iVar4 = iVar4 + 8;
  FUN_0ca4584c(iVar4);
  for (iVar1 = FUN_0c347f3c(uVar7); iVar1 != 0; iVar1 = FUN_0c347f5c(uVar7,iVar1)) {
    piVar2 = (int *)FUN_0c347f80(iVar1);
    piVar3 = (int *)*piVar2;
    if ((int *)*piVar2 == (int *)0x0) {
      piVar3 = piVar2;
    }
    if ((piVar2[1] != 0) && (pcVar6 = *(code **)(piVar2[1] + 4), pcVar6 != (code *)0x0)) {
      (*pcVar6)(piVar3,(char)param_4[0xf]);
    }
  }
LAB_0c34e506:
  FUN_0ca458a8(iVar4);
  return 0;
}


