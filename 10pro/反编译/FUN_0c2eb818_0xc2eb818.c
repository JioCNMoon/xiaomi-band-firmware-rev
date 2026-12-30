// FUN_0c2eb818 @ 0xc2eb818  (thumb)

undefined4 FUN_0c2eb818(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,char param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  code *pcVar7;
  
  if (param_5 == '\0') {
    switch(*param_4 + -0x106) {
    case 0:
LAB_0c2ebe0c:
      iVar4 = *(int *)(param_3 + 0x78);
      break;
    case 1:
LAB_0c2ebe1c:
      iVar4 = *(int *)(param_3 + 0x78);
      goto LAB_0c2ebc7c;
    case 2:
LAB_0c2ebe34:
      iVar4 = *(int *)(param_3 + 0x78);
      goto LAB_0c2ebc26;
    case 3:
LAB_0c2ebe30:
      iVar4 = *(int *)(param_3 + 0x78);
      goto LAB_0c2ebbd0;
    case 4:
LAB_0c2ebe2c:
      iVar4 = *(int *)(param_3 + 0x78);
      goto LAB_0c2ebb7a;
    case 5:
LAB_0c2ebe28:
      iVar4 = *(int *)(param_3 + 0x78);
      goto LAB_0c2ebb24;
    case 6:
LAB_0c2ebe24:
      iVar4 = *(int *)(param_3 + 0x78);
      goto LAB_0c2ebaba;
    case 7:
LAB_0c2ebe20:
      iVar4 = *(int *)(param_3 + 0x78);
      goto LAB_0c2eba64;
    case 8:
LAB_0c2ebe08:
      iVar4 = *(int *)(param_3 + 0x78);
      goto LAB_0c2eba00;
    case 9:
LAB_0c2ebe04:
      iVar4 = *(int *)(param_3 + 0x78);
      goto LAB_0c2ebd38;
    case 10:
LAB_0c2ebe14:
      iVar4 = *(int *)(param_3 + 0x78);
      goto LAB_0c2ebcd2;
    case 0xb:
LAB_0c2ebe10:
      iVar4 = *(int *)(param_3 + 0x78);
      goto LAB_0c2ebda8;
    case 0xc:
LAB_0c2ebe00:
      iVar4 = *(int *)(param_3 + 0x78);
      goto LAB_0c2eb9a8;
    case 0xd:
LAB_0c2ebdfc:
      iVar4 = *(int *)(param_3 + 0x78);
      goto LAB_0c2eb94e;
    case 0xe:
LAB_0c2ebe18:
      iVar4 = *(int *)(param_3 + 0x78);
      goto LAB_0c2eb8e6;
    default:
      goto LAB_0c2eb8d6;
    }
  }
  else {
    iVar4 = *(int *)(param_3 + 0xd0);
    switch(*param_4 + -0x106) {
    case 0:
      if (iVar4 == 0) goto LAB_0c2ebe0c;
      iVar4 = *(int *)(iVar4 + 0x54);
      break;
    case 1:
      if (iVar4 == 0) goto LAB_0c2ebe1c;
      iVar4 = *(int *)(iVar4 + 0x54);
LAB_0c2ebc7c:
      if (iVar4 == 0) {
        return 0;
      }
      uVar6 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0c129b1c(iVar4);
      for (iVar1 = FUN_0c2e920c(uVar6); iVar1 != 0; iVar1 = FUN_0c2e922c(uVar6,iVar1)) {
        piVar2 = (int *)FUN_0c2e9250(iVar1);
        piVar3 = (int *)*piVar2;
        if ((int *)*piVar2 == (int *)0x0) {
          piVar3 = piVar2;
        }
        if ((piVar2[1] != 0) && (pcVar7 = *(code **)(piVar2[1] + 4), pcVar7 != (code *)0x0)) {
          (*pcVar7)(piVar3,(char)param_4[0xf]);
        }
      }
      goto LAB_0c2eb8ce;
    case 2:
      if (iVar4 == 0) goto LAB_0c2ebe34;
      iVar4 = *(int *)(iVar4 + 0x54);
LAB_0c2ebc26:
      if (iVar4 == 0) {
        return 0;
      }
      uVar6 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0c129b1c(iVar4);
      iVar1 = FUN_0c2e920c(uVar6);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c2e9250(iVar1);
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
            piVar3 = piVar2;
          }
          if ((piVar2[1] != 0) && (pcVar7 = *(code **)(piVar2[1] + 8), pcVar7 != (code *)0x0)) {
            (*pcVar7)(piVar3,param_4 + 0xf);
          }
          iVar1 = FUN_0c2e922c(uVar6,iVar1);
        } while (iVar1 != 0);
      }
      goto LAB_0c2eb8ce;
    case 3:
      if (iVar4 == 0) goto LAB_0c2ebe30;
      iVar4 = *(int *)(iVar4 + 0x54);
LAB_0c2ebbd0:
      if (iVar4 == 0) {
        return 0;
      }
      uVar6 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0c129b1c(iVar4);
      for (iVar1 = FUN_0c2e920c(uVar6); iVar1 != 0; iVar1 = FUN_0c2e922c(uVar6,iVar1)) {
        piVar2 = (int *)FUN_0c2e9250(iVar1);
        piVar3 = (int *)*piVar2;
        if ((int *)*piVar2 == (int *)0x0) {
          piVar3 = piVar2;
        }
        if ((piVar2[1] != 0) && (pcVar7 = *(code **)(piVar2[1] + 0xc), pcVar7 != (code *)0x0)) {
          (*pcVar7)(piVar3,(char)param_4[0xf]);
        }
      }
      goto LAB_0c2eb8ce;
    case 4:
      if (iVar4 == 0) goto LAB_0c2ebe2c;
      iVar4 = *(int *)(iVar4 + 0x54);
LAB_0c2ebb7a:
      if (iVar4 == 0) {
        return 0;
      }
      uVar6 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0c129b1c(iVar4);
      iVar1 = FUN_0c2e920c(uVar6);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c2e9250(iVar1);
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
            piVar3 = piVar2;
          }
          if ((piVar2[1] != 0) && (pcVar7 = *(code **)(piVar2[1] + 0x10), pcVar7 != (code *)0x0)) {
            (*pcVar7)(piVar3,param_4 + 0xf);
          }
          iVar1 = FUN_0c2e922c(uVar6,iVar1);
        } while (iVar1 != 0);
      }
      goto LAB_0c2eb8ce;
    case 5:
      if (iVar4 == 0) goto LAB_0c2ebe28;
      iVar4 = *(int *)(iVar4 + 0x54);
LAB_0c2ebb24:
      if (iVar4 == 0) {
        return 0;
      }
      uVar6 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0c129b1c(iVar4);
      iVar1 = FUN_0c2e920c(uVar6);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c2e9250(iVar1);
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
            piVar3 = piVar2;
          }
          if ((piVar2[1] != 0) && (pcVar7 = *(code **)(piVar2[1] + 0x14), pcVar7 != (code *)0x0)) {
            (*pcVar7)(piVar3,param_4 + 0xf);
          }
          iVar1 = FUN_0c2e922c(uVar6,iVar1);
        } while (iVar1 != 0);
      }
      goto LAB_0c2eb8ce;
    case 6:
      if (iVar4 == 0) goto LAB_0c2ebe24;
      iVar4 = *(int *)(iVar4 + 0x54);
LAB_0c2ebaba:
      if (iVar4 == 0) {
        return 0;
      }
      uVar6 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0c129b1c(iVar4);
      iVar1 = FUN_0c2e920c(uVar6);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c2e9250(iVar1);
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
            piVar3 = piVar2;
          }
          if ((piVar2[1] != 0) && (pcVar7 = *(code **)(piVar2[1] + 0x18), pcVar7 != (code *)0x0)) {
            (*pcVar7)(piVar3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),
                      *(undefined1 *)((int)param_4 + 0x43),param_4[0x11]);
          }
          iVar1 = FUN_0c2e922c(uVar6,iVar1);
        } while (iVar1 != 0);
      }
LAB_0c2eb998:
      FUN_0c144f08(iVar4);
      return 0;
    case 7:
      if (iVar4 == 0) goto LAB_0c2ebe20;
      iVar4 = *(int *)(iVar4 + 0x54);
LAB_0c2eba64:
      if (iVar4 == 0) {
        return 0;
      }
      uVar6 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0c129b1c(iVar4);
      iVar1 = FUN_0c2e920c(uVar6);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c2e9250(iVar1);
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
            piVar3 = piVar2;
          }
          if ((piVar2[1] != 0) && (pcVar7 = *(code **)(piVar2[1] + 0x1c), pcVar7 != (code *)0x0)) {
            (*pcVar7)(piVar3,param_4 + 0xf);
          }
          iVar1 = FUN_0c2e922c(uVar6,iVar1);
        } while (iVar1 != 0);
      }
      goto LAB_0c2eb8ce;
    case 8:
      if (iVar4 == 0) goto LAB_0c2ebe08;
      iVar4 = *(int *)(iVar4 + 0x54);
LAB_0c2eba00:
      if (iVar4 == 0) {
        return 0;
      }
      uVar6 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0c129b1c(iVar4);
      iVar1 = FUN_0c2e920c(uVar6);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c2e9250(iVar1);
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
            piVar3 = piVar2;
          }
          if ((piVar2[1] != 0) && (pcVar7 = *(code **)(piVar2[1] + 0x20), pcVar7 != (code *)0x0)) {
            (*pcVar7)(piVar3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),
                      *(undefined1 *)((int)param_4 + 0x43));
          }
          iVar1 = FUN_0c2e922c(uVar6,iVar1);
        } while (iVar1 != 0);
      }
      goto LAB_0c2eb998;
    case 9:
      if (iVar4 == 0) goto LAB_0c2ebe04;
      iVar4 = *(int *)(iVar4 + 0x54);
LAB_0c2ebd38:
      if (iVar4 == 0) {
        return 0;
      }
      uVar6 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0c129b1c(iVar4);
      iVar1 = FUN_0c2e920c(uVar6);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c2e9250(iVar1);
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
            piVar3 = piVar2;
          }
          if ((piVar2[1] != 0) && (pcVar7 = *(code **)(piVar2[1] + 0x24), pcVar7 != (code *)0x0)) {
            cVar5 = (char)param_4[0x11];
            if (cVar5 != '\0') {
              cVar5 = '\x01';
            }
            (*pcVar7)(piVar3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),
                      *(undefined1 *)((int)param_4 + 0x43),cVar5);
          }
          iVar1 = FUN_0c2e922c(uVar6,iVar1);
        } while (iVar1 != 0);
      }
      goto LAB_0c2eb998;
    case 10:
      if (iVar4 == 0) goto LAB_0c2ebe14;
      iVar4 = *(int *)(iVar4 + 0x54);
LAB_0c2ebcd2:
      if (iVar4 == 0) {
        return 0;
      }
      uVar6 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0c129b1c(iVar4);
      iVar1 = FUN_0c2e920c(uVar6);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c2e9250(iVar1);
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
            piVar3 = piVar2;
          }
          if ((piVar2[1] != 0) && (pcVar7 = *(code **)(piVar2[1] + 0x28), pcVar7 != (code *)0x0)) {
            (*pcVar7)(piVar3,param_4 + 0xf,(int)param_4 + 0x42,(int)param_4 + 0x52);
          }
          iVar1 = FUN_0c2e922c(uVar6,iVar1);
        } while (iVar1 != 0);
      }
LAB_0c2eb93e:
      FUN_0c144f08(iVar4);
      return 0;
    case 0xb:
      if (iVar4 == 0) goto LAB_0c2ebe10;
      iVar4 = *(int *)(iVar4 + 0x54);
LAB_0c2ebda8:
      if (iVar4 == 0) {
        return 0;
      }
      uVar6 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0c129b1c(iVar4);
      iVar1 = FUN_0c2e920c(uVar6);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c2e9250(iVar1);
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
            piVar3 = piVar2;
          }
          if ((piVar2[1] != 0) && (pcVar7 = *(code **)(piVar2[1] + 0x2c), pcVar7 != (code *)0x0)) {
            (*pcVar7)(piVar3,param_4 + 0x1f,param_4 + 0xf);
          }
          iVar1 = FUN_0c2e922c(uVar6,iVar1);
        } while (iVar1 != 0);
      }
      goto LAB_0c2eb998;
    case 0xc:
      if (iVar4 == 0) goto LAB_0c2ebe00;
      iVar4 = *(int *)(iVar4 + 0x54);
LAB_0c2eb9a8:
      if (iVar4 == 0) {
        return 0;
      }
      uVar6 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0c129b1c(iVar4);
      iVar1 = FUN_0c2e920c(uVar6);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c2e9250(iVar1);
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
            piVar3 = piVar2;
          }
          if ((piVar2[1] != 0) && (pcVar7 = *(code **)(piVar2[1] + 0x30), pcVar7 != (code *)0x0)) {
            (*pcVar7)(piVar3,param_4 + 0x1f,param_4 + 0xf);
          }
          iVar1 = FUN_0c2e922c(uVar6,iVar1);
        } while (iVar1 != 0);
      }
      goto LAB_0c2eb998;
    case 0xd:
      if (iVar4 == 0) goto LAB_0c2ebdfc;
      iVar4 = *(int *)(iVar4 + 0x54);
LAB_0c2eb94e:
      if (iVar4 == 0) {
        return 0;
      }
      uVar6 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0c129b1c(iVar4);
      iVar1 = FUN_0c2e920c(uVar6);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c2e9250(iVar1);
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
            piVar3 = piVar2;
          }
          if ((piVar2[1] != 0) && (pcVar7 = *(code **)(piVar2[1] + 0x34), pcVar7 != (code *)0x0)) {
            (*pcVar7)(piVar3,param_4 + 0x10,param_4[0xf]);
          }
          iVar1 = FUN_0c2e922c(uVar6,iVar1);
        } while (iVar1 != 0);
      }
      goto LAB_0c2eb998;
    case 0xe:
      if (iVar4 == 0) goto LAB_0c2ebe18;
      iVar4 = *(int *)(iVar4 + 0x54);
LAB_0c2eb8e6:
      if (iVar4 == 0) {
        return 0;
      }
      uVar6 = *(undefined4 *)(iVar4 + 4);
      iVar4 = iVar4 + 8;
      FUN_0c129b1c(iVar4);
      iVar1 = FUN_0c2e920c(uVar6);
      if (iVar1 != 0) {
        do {
          piVar2 = (int *)FUN_0c2e9250(iVar1);
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar2 == (int *)0x0) {
            piVar3 = piVar2;
          }
          if ((piVar2[1] != 0) && (pcVar7 = *(code **)(piVar2[1] + 0x38), pcVar7 != (code *)0x0)) {
            (*pcVar7)(piVar3,param_4 + 0xf,param_4 + 0x11,*(undefined2 *)((int)param_4 + 0x42));
          }
          iVar1 = FUN_0c2e922c(uVar6,iVar1);
        } while (iVar1 != 0);
      }
      goto LAB_0c2eb93e;
    default:
LAB_0c2eb8d6:
      return 7;
    }
  }
  if (iVar4 == 0) {
    return 0;
  }
  uVar6 = *(undefined4 *)(iVar4 + 4);
  iVar4 = iVar4 + 8;
  FUN_0c129b1c(iVar4);
  for (iVar1 = FUN_0c2e920c(uVar6); iVar1 != 0; iVar1 = FUN_0c2e922c(uVar6,iVar1)) {
    piVar2 = (int *)FUN_0c2e9250(iVar1);
    piVar3 = (int *)*piVar2;
    if ((int *)*piVar2 == (int *)0x0) {
      piVar3 = piVar2;
    }
    if (((undefined4 *)piVar2[1] != (undefined4 *)0x0) &&
       (pcVar7 = *(code **)piVar2[1], pcVar7 != (code *)0x0)) {
      (*pcVar7)(piVar3,(char)param_4[0xf]);
    }
  }
LAB_0c2eb8ce:
  FUN_0c144f08(iVar4);
  return 0;
}


